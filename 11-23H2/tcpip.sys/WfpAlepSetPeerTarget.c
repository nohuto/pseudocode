/*
 * XREFs of WfpAlepSetPeerTarget
 * Callers:
 *     WfpAleProcessSocketOption
 * Callees:
 *     __security_check_cookie
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     memset
 *     WfpAleCopyPeerTargetName
 *     WfpAleFreePeerTargetName
 *     WfpAleInsertPeerInformation
 *     WfpAlepFreePeerInformation
 *     WfpAleReleasePeerInformation
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 *     WfpUINT32Add
 *     WfpUINT32Multiply
 */

__int64 __fastcall WfpAlepSetPeerTarget(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  int v3; // eax
  PVOID v7; // r14
  __int64 v8; // rcx
  int v9; // r8d
  unsigned int v10; // r15d
  __int64 v11; // rcx
  __int64 inserted; // rdi
  int v13; // edx
  char v14; // al
  volatile signed __int32 *v15; // rbx
  PVOID v16; // rcx
  __int16 v17; // ax
  __int16 v18; // r15
  void *v19; // rdi
  bool v20; // zf
  _QWORD *v21; // rbx
  PVOID *v22; // rcx
  PVOID Entry; // [rsp+30h] [rbp-69h] BYREF
  unsigned int v25; // [rsp+38h] [rbp-61h] BYREF
  unsigned int v26; // [rsp+3Ch] [rbp-5Dh] BYREF
  PVOID *v27; // [rsp+40h] [rbp-59h] BYREF
  __int128 v28; // [rsp+50h] [rbp-49h] BYREF
  _KLOCK_QUEUE_HANDLE v29; // [rsp+60h] [rbp-39h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-21h] BYREF
  __int128 v31; // [rsp+90h] [rbp-9h] BYREF
  __int128 v32; // [rsp+A0h] [rbp+7h]

  v3 = *(_DWORD *)(a1 + 48);
  Entry = 0LL;
  v25 = 0;
  v26 = 0;
  DWORD1(v28) = 0;
  v7 = 0LL;
  v27 = 0LL;
  v8 = (__int64)"WfpAlepSetPeerTarget";
  if ( (v3 & 0x20) != 0 )
  {
    v9 = -1073741253;
LABEL_34:
    inserted = WfpReportSysErrorAsNtStatus(v8, "WfpAlepSetPeerTarget", v9);
    goto LABEL_35;
  }
  if ( *(_DWORD *)(a1 + 40) == 6 && (v3 & 0x10) == 0 && *(_WORD *)(a3 + 8) )
  {
    goto LABEL_33;
  }
  v10 = *(_DWORD *)(a3 + 136);
  if ( !v10 )
  {
    goto LABEL_33;
  }
  v11 = v10;
  if ( *(_DWORD *)a3 == 2 )
  {
    v25 = *(_DWORD *)(a3 + 136);
    v13 = 140;
  }
  else
  {
    inserted = WfpUINT32Multiply(v10, 2u, &v25);
    if ( inserted )
    {
LABEL_49:
      WfpReportError(inserted, "WfpAlepSetPeerTarget");
      return inserted;
    }
    v10 = v25;
    v13 = 144;
    v11 = v25;
  }
  inserted = WfpUINT32Add(v11, v13, &v26);
  if ( inserted )
  {
    goto LABEL_49;
  }
  if ( a2 < v26 || *(_DWORD *)(a3 + 136) > 0x1000u )
  {
    v9 = -2147483643;
    goto LABEL_34;
  }
  LODWORD(v28) = v10;
  *((_QWORD *)&v28 + 1) = a3 + 140;
  v14 = (*(_DWORD *)(a1 + 52) & 2) != 0;
  v31 = v28;
  inserted = WfpAleCopyPeerTargetName(
               (__int64 (__fastcall *)(__int64, __int64, __int64))WfpAlepPeerInformationAllocateWithQuota2,
               (const void **)&v28,
               (const void **)&v31,
               1,
               v14,
               &v27);
  if ( inserted )
  {
    goto LABEL_47;
  }
  if ( *(_DWORD *)(a1 + 40) == 6 && (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &LockHandle, (__int64)"WfpAlepSetPeerTarget");
    if ( !*(_QWORD *)(a1 + 256) )
    {
      inserted = WfpAllocateFromPerProcessorLookasideList((__int64)peerInfoPPLookasideList, &Entry);
      if ( !inserted )
      {
        v15 = (volatile signed __int32 *)Entry;
        memset(Entry, 0, 0x70uLL);
        _InterlockedIncrement(v15 + 6);
        v16 = Entry;
        *((_QWORD *)Entry + 8) = v27;
        *(_QWORD *)(a1 + 256) = v16;
        _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x10000u);
      }
      v7 = Entry;
    }
    AleReleaseEndpointLock(a1, &LockHandle);
LABEL_35:
    if ( inserted )
    {
LABEL_39:
      if ( v7 )
      {
        if ( *((_BYTE *)v7 + 72) )
        {
          WfpAleReleasePeerInformation((char *)v7);
        }
        else if ( _InterlockedExchangeAdd((volatile signed __int32 *)v7 + 6, 0xFFFFFFFF) == 1 )
        {
          WfpAlepFreePeerInformation(Entry);
        }
        goto LABEL_49;
      }
LABEL_47:
      if ( v27 )
      {
        WfpAleFreePeerTargetName(v27);
      }
      goto LABEL_49;
    }
    return inserted;
  }
  v8 = 2LL;
  v17 = *(_WORD *)(a3 + 8);
  memset(&v29, 0, sizeof(v29));
  if ( v17 == 2 )
  {
    v18 = *(_WORD *)(a3 + 10);
    if ( v18 )
    {
      v19 = (void *)(a3 + 12);
      v20 = *(_DWORD *)(a3 + 12) == 0;
      goto LABEL_32;
    }
LABEL_33:
    v9 = -1073741811;
    goto LABEL_34;
  }
  if ( v17 != 23 )
  {
    goto LABEL_33;
  }
  v18 = *(_WORD *)(a3 + 10);
  v32 = 0LL;
  if ( !v18 )
  {
    goto LABEL_33;
  }
  v19 = (void *)(a3 + 16);
  if ( *(_QWORD *)(a3 + 16) != (_QWORD)v32 )
  {
    goto LABEL_37;
  }
  v20 = *(_QWORD *)(a3 + 24) == *((_QWORD *)&v32 + 1);
LABEL_32:
  if ( v20 )
  {
    goto LABEL_33;
  }
LABEL_37:
  AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &v29, (__int64)"WfpAlepSetPeerTarget");
  inserted = WfpAleInsertPeerInformation((_LIST_ENTRY *)a1, *(_WORD *)(a3 + 8), v19, v18, &Entry);
  if ( inserted )
  {
    AleReleaseEndpointLock(a1, &v29);
    v7 = Entry;
    goto LABEL_39;
  }
  v21 = Entry;
  v22 = (PVOID *)*((_QWORD *)Entry + 8);
  if ( v22 )
  {
    WfpAleFreePeerTargetName(v22);
  }
  v21[8] = v27;
  *(_BYTE *)v21 = 0;
  AleReleaseEndpointLock(a1, &v29);
  return inserted;
}
