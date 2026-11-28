/*
 * XREFs of WfpAlepSetPeerTarget @ 0x1C0088900
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C0088374 (WfpAleProcessSocketOption.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00625E4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     AleAcquireEndpointLockEx @ 0x1C006A7A8 (AleAcquireEndpointLockEx.c)
 *     WfpAlepFreePeerInformation @ 0x1C007E298 (WfpAlepFreePeerInformation.c)
 *     WfpAleFreePeerTargetName @ 0x1C007E330 (WfpAleFreePeerTargetName.c)
 *     AleReleaseEndpointLock @ 0x1C0088FDC (AleReleaseEndpointLock.c)
 *     WfpAleCopyPeerTargetName @ 0x1C0089028 (WfpAleCopyPeerTargetName.c)
 *     WfpUINT32Add @ 0x1C008922C (WfpUINT32Add.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpAleInsertPeerInformation @ 0x1C01621F4 (WfpAleInsertPeerInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C01625B0 (WfpAleReleasePeerInformation.c)
 *     WfpUINT32Multiply @ 0x1C016EA10 (WfpUINT32Multiply.c)
 */

__int64 __fastcall WfpAlepSetPeerTarget(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  int v3; // eax
  PSLIST_ENTRY v7; // r14
  __int64 v8; // rcx
  int v9; // r8d
  unsigned int v10; // r15d
  __int64 v11; // rcx
  __int64 inserted; // rdi
  __int64 v13; // rdx
  int v14; // r9d
  char v15; // al
  PSLIST_ENTRY v16; // rbx
  PSLIST_ENTRY v17; // rcx
  __int16 v18; // ax
  unsigned __int16 v19; // r15
  int v20; // edi
  bool v21; // zf
  PSLIST_ENTRY v22; // rbx
  _SLIST_ENTRY *Next; // rcx
  PSLIST_ENTRY ListEntry; // [rsp+30h] [rbp-69h] BYREF
  unsigned int v26; // [rsp+38h] [rbp-61h] BYREF
  unsigned int v27; // [rsp+3Ch] [rbp-5Dh] BYREF
  _SLIST_ENTRY *v28; // [rsp+40h] [rbp-59h] BYREF
  __int128 v29; // [rsp+50h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE v30; // [rsp+60h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-21h] BYREF
  __int128 v32; // [rsp+90h] [rbp-9h] BYREF
  __int128 v33; // [rsp+A0h] [rbp+7h]

  v3 = *(_DWORD *)(a1 + 48);
  ListEntry = 0LL;
  v26 = 0;
  v27 = 0;
  DWORD1(v29) = 0;
  v7 = 0LL;
  v28 = 0LL;
  v8 = (__int64)"WfpAlepSetPeerTarget";
  if ( (v3 & 0x20) != 0 )
  {
    v9 = -1073741253;
LABEL_33:
    inserted = WfpReportSysErrorAsNtStatus(v8, (int)"WfpAlepSetPeerTarget", v9);
    goto LABEL_34;
  }
  if ( *(_DWORD *)(a1 + 40) == 6 && (v3 & 0x10) == 0 && *(_WORD *)(a3 + 8) )
    goto LABEL_32;
  v10 = *(_DWORD *)(a3 + 136);
  if ( !v10 )
    goto LABEL_32;
  v11 = v10;
  if ( *(_DWORD *)a3 == 2 )
  {
    v26 = *(_DWORD *)(a3 + 136);
    v13 = 140LL;
  }
  else
  {
    inserted = WfpUINT32Multiply(v10, 2LL, &v26);
    if ( inserted )
    {
LABEL_48:
      WfpReportError(inserted, (int)"WfpAlepSetPeerTarget");
      return inserted;
    }
    v10 = v26;
    v13 = 144LL;
    v11 = v26;
  }
  inserted = WfpUINT32Add(v11, v13, &v27);
  if ( inserted )
    goto LABEL_48;
  if ( a2 < v27 || *(_DWORD *)(a3 + 136) > 0x1000u )
  {
    v9 = -2147483643;
    goto LABEL_33;
  }
  LODWORD(v29) = v10;
  *((_QWORD *)&v29 + 1) = a3 + 140;
  LOBYTE(v14) = 1;
  v15 = (*(_DWORD *)(a1 + 52) & 2) != 0;
  v32 = v29;
  inserted = WfpAleCopyPeerTargetName(
               (unsigned int)WfpAlepPeerInformationAllocateWithQuota,
               (unsigned int)&v29,
               (unsigned int)&v32,
               v14,
               v15,
               (__int64)&v28);
  if ( inserted )
    goto LABEL_46;
  if ( *(_DWORD *)(a1 + 40) == 6 && (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &LockHandle, (__int64)"WfpAlepSetPeerTarget");
    if ( !*(_QWORD *)(a1 + 256) )
    {
      inserted = WfpAllocateFromPerProcessorLookasideList((__int64)peerInfoPPLookasideList, &ListEntry);
      if ( !inserted )
      {
        v16 = ListEntry;
        memset(ListEntry, 0, 0x70uLL);
        _InterlockedIncrement((volatile signed __int32 *)&v16[1].Next + 2);
        v17 = ListEntry;
        ListEntry[4].Next = v28;
        *(_QWORD *)(a1 + 256) = v17;
        _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x10000u);
      }
      v7 = ListEntry;
    }
    AleReleaseEndpointLock(a1, &LockHandle);
LABEL_34:
    if ( inserted )
    {
LABEL_38:
      if ( v7 )
      {
        if ( *((_BYTE *)&v7[4].Next + 8) )
        {
          WfpAleReleasePeerInformation(v7);
        }
        else if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v7[1].Next + 2, 0xFFFFFFFF) == 1 )
        {
          WfpAlepFreePeerInformation(ListEntry);
        }
        goto LABEL_48;
      }
LABEL_46:
      if ( v28 )
        WfpAleFreePeerTargetName((__int64)v28);
      goto LABEL_48;
    }
    return inserted;
  }
  v8 = 2LL;
  v18 = *(_WORD *)(a3 + 8);
  memset(&v30, 0, sizeof(v30));
  if ( v18 == 2 )
  {
    v19 = *(_WORD *)(a3 + 10);
    if ( v19 )
    {
      v20 = a3 + 12;
      v21 = *(_DWORD *)(a3 + 12) == 0;
      goto LABEL_31;
    }
LABEL_32:
    v9 = -1073741811;
    goto LABEL_33;
  }
  if ( v18 != 23 )
    goto LABEL_32;
  v19 = *(_WORD *)(a3 + 10);
  v33 = 0LL;
  if ( !v19 )
    goto LABEL_32;
  v20 = a3 + 16;
  if ( *(_QWORD *)(a3 + 16) != (_QWORD)v33 )
    goto LABEL_36;
  v21 = *(_QWORD *)(a3 + 24) == *((_QWORD *)&v33 + 1);
LABEL_31:
  if ( v21 )
    goto LABEL_32;
LABEL_36:
  AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &v30, (__int64)"WfpAlepSetPeerTarget");
  inserted = WfpAleInsertPeerInformation(a1, *(unsigned __int16 *)(a3 + 8), v20, v19, (size_t)&ListEntry);
  if ( inserted )
  {
    AleReleaseEndpointLock(a1, &v30);
    v7 = ListEntry;
    goto LABEL_38;
  }
  v22 = ListEntry;
  Next = ListEntry[4].Next;
  if ( Next )
    WfpAleFreePeerTargetName((__int64)Next);
  v22[4].Next = v28;
  LOBYTE(v22->Next) = 0;
  AleReleaseEndpointLock(a1, &v30);
  return inserted;
}
