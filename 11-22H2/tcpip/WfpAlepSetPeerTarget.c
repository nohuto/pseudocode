/*
 * XREFs of WfpAlepSetPeerTarget @ 0x1C00BAA50
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C00BA5A4 (WfpAleProcessSocketOption.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0054DC8 (WfpAllocateFromPerProcessorLookasideList.c)
 *     AleReleaseEndpointLock @ 0x1C0059EEC (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLockEx @ 0x1C0059F38 (AleAcquireEndpointLockEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleCopyPeerTargetName @ 0x1C00BADB0 (WfpAleCopyPeerTargetName.c)
 *     WfpUINT32Add @ 0x1C00BAF98 (WfpUINT32Add.c)
 *     WfpAlepFreePeerInformation @ 0x1C00BEFC4 (WfpAlepFreePeerInformation.c)
 *     WfpAleFreePeerTargetName @ 0x1C00BF034 (WfpAleFreePeerTargetName.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     WfpAleInsertPeerInformation @ 0x1C01705B4 (WfpAleInsertPeerInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C0170910 (WfpAleReleasePeerInformation.c)
 *     WfpUINT32Multiply @ 0x1C017C124 (WfpUINT32Multiply.c)
 */

__int64 __fastcall WfpAlepSetPeerTarget(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  int v3; // eax
  volatile signed __int32 *v7; // r14
  __int64 v8; // rcx
  int v9; // r8d
  unsigned int v10; // r15d
  __int64 v11; // rcx
  __int64 inserted; // rdi
  __int64 v13; // rdx
  int v14; // r9d
  char v15; // al
  volatile signed __int32 *v16; // rbx
  PVOID v17; // rcx
  __int16 v18; // ax
  unsigned __int16 v19; // r15
  int v20; // edi
  bool v21; // zf
  _QWORD *v22; // rbx
  PVOID Entry; // [rsp+30h] [rbp-69h] BYREF
  unsigned int v25; // [rsp+38h] [rbp-61h] BYREF
  unsigned int v26; // [rsp+3Ch] [rbp-5Dh] BYREF
  __int64 v27; // [rsp+40h] [rbp-59h] BYREF
  __int128 v28; // [rsp+50h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE v29; // [rsp+60h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-21h] BYREF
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
    inserted = WfpReportSysErrorAsNtStatus(v8, (int)"WfpAlepSetPeerTarget", v9);
    goto LABEL_35;
  }
  if ( *(_DWORD *)(a1 + 40) == 6 && (v3 & 0x10) == 0 && *(_WORD *)(a3 + 8) )
    goto LABEL_33;
  v10 = *(_DWORD *)(a3 + 136);
  if ( !v10 )
    goto LABEL_33;
  v11 = v10;
  if ( *(_DWORD *)a3 == 2 )
  {
    v25 = *(_DWORD *)(a3 + 136);
    v13 = 140LL;
  }
  else
  {
    inserted = WfpUINT32Multiply(v10, 2LL, &v25);
    if ( inserted )
    {
LABEL_49:
      WfpReportError(inserted, "WfpAlepSetPeerTarget");
      return inserted;
    }
    v10 = v25;
    v13 = 144LL;
    v11 = v25;
  }
  inserted = WfpUINT32Add(v11, v13, &v26);
  if ( inserted )
    goto LABEL_49;
  if ( a2 < v26 || *(_DWORD *)(a3 + 136) > 0x1000u )
  {
    v9 = -2147483643;
    goto LABEL_34;
  }
  LODWORD(v28) = v10;
  *((_QWORD *)&v28 + 1) = a3 + 140;
  LOBYTE(v14) = 1;
  v15 = (*(_DWORD *)(a1 + 52) & 2) != 0;
  v31 = v28;
  inserted = WfpAleCopyPeerTargetName(
               (unsigned int)WfpAlepPeerInformationAllocateWithQuota2,
               (unsigned int)&v28,
               (unsigned int)&v31,
               v14,
               v15,
               (__int64)&v27);
  if ( inserted )
    goto LABEL_47;
  if ( *(_DWORD *)(a1 + 40) == 6 && (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &LockHandle, (__int64)"WfpAlepSetPeerTarget");
    if ( !*(_QWORD *)(a1 + 256) )
    {
      inserted = WfpAllocateFromPerProcessorLookasideList((__int64)peerInfoPPLookasideList, &Entry);
      if ( !inserted )
      {
        v16 = (volatile signed __int32 *)Entry;
        memset(Entry, 0, 0x70uLL);
        _InterlockedIncrement(v16 + 6);
        v17 = Entry;
        *((_QWORD *)Entry + 8) = v27;
        *(_QWORD *)(a1 + 256) = v17;
        _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x10000u);
      }
      v7 = (volatile signed __int32 *)Entry;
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
          WfpAleReleasePeerInformation((PVOID)v7);
        }
        else if ( _InterlockedExchangeAdd(v7 + 6, 0xFFFFFFFF) == 1 )
        {
          WfpAlepFreePeerInformation(Entry);
        }
        goto LABEL_49;
      }
LABEL_47:
      if ( v27 )
        WfpAleFreePeerTargetName();
      goto LABEL_49;
    }
    return inserted;
  }
  v8 = 2LL;
  v18 = *(_WORD *)(a3 + 8);
  memset(&v29, 0, sizeof(v29));
  if ( v18 == 2 )
  {
    v19 = *(_WORD *)(a3 + 10);
    if ( v19 )
    {
      v20 = a3 + 12;
      v21 = *(_DWORD *)(a3 + 12) == 0;
      goto LABEL_32;
    }
LABEL_33:
    v9 = -1073741811;
    goto LABEL_34;
  }
  if ( v18 != 23 )
    goto LABEL_33;
  v19 = *(_WORD *)(a3 + 10);
  v32 = 0LL;
  if ( !v19 )
    goto LABEL_33;
  v20 = a3 + 16;
  if ( *(_QWORD *)(a3 + 16) != (_QWORD)v32 )
    goto LABEL_37;
  v21 = *(_QWORD *)(a3 + 24) == *((_QWORD *)&v32 + 1);
LABEL_32:
  if ( v21 )
    goto LABEL_33;
LABEL_37:
  AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &v29, (__int64)"WfpAlepSetPeerTarget");
  inserted = WfpAleInsertPeerInformation(a1, *(unsigned __int16 *)(a3 + 8), v20, v19, (size_t)&Entry);
  if ( inserted )
  {
    AleReleaseEndpointLock(a1, &v29);
    v7 = (volatile signed __int32 *)Entry;
    goto LABEL_39;
  }
  v22 = Entry;
  if ( *((_QWORD *)Entry + 8) )
    WfpAleFreePeerTargetName();
  v22[8] = v27;
  *(_BYTE *)v22 = 0;
  AleReleaseEndpointLock(a1, &v29);
  return inserted;
}
