/*
 * XREFs of MmAdjustWorkingSetSizeEx
 * Callers:
 *     CmSiAcquireProcessLockedPagesCharge
 *     CmSiReleaseProcessLockedPagesCharge
 *     CmSiSetProcessWorkingSetMaximum
 *     KiUpdateProcessConcurrencyCount
 *     MmAdjustWorkingSetSize
 *     NtSetSystemInformation
 *     PspSetQuotaLimits
 *     SmKmVirtualLockContextIncreaseWsMin
 *     SmKmVirtualLockCtxMemoryUnlocked
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KxReleaseQueuedSpinLock
 *     MiChargeResident
 *     MiCheckWsLimits
 *     MiEmptyWorkingSetInitiate
 *     MiGetAnyMultiplexedVm
 *     MiGetCurrentMultiplexedVm
 *     MiGetSharedVm
 *     MiUnlockWorkingSetExclusive
 *     PsChargeProcessQuota
 *     PsReturnProcessQuota
 */

__int64 MmAdjustWorkingSetSizeEx(unsigned __int64 a1, unsigned __int64 a2, int a3, char a4, int a5, _BYTE *a6, ...)
{
  ULONG_PTR Process; // r14
  struct _KTHREAD *CurrentThread; // rdx
  __int64 CurrentMultiplexedVm; // rdi
  volatile signed __int64 *v12; // r13
  LONG *SharedVm; // rbx
  KIRQL v14; // al
  LONG *v15; // rax
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // r15
  int v18; // esi
  unsigned __int64 v19; // rbx
  __int64 v20; // rdx
  unsigned __int64 v21; // rbx
  unsigned __int64 v22; // rcx
  struct _KPRCB *v23; // r9
  __int64 v24; // rdx
  bool v25; // zf
  signed __int32 v26; // eax
  LONG *v27; // rax
  __int64 v29; // rdx
  int v30; // ebx
  int v31; // eax
  char v32; // al
  int v33; // ecx
  struct _KPRCB *CurrentPrcb; // r9
  __int64 CachedResidentAvailable; // rdx
  signed __int32 v36; // eax
  __int64 v37; // [rsp+30h] [rbp-30h]
  __int16 v38; // [rsp+30h] [rbp-30h]
  unsigned __int64 v39; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v40; // [rsp+40h] [rbp-20h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int8 v42; // [rsp+B0h] [rbp+50h]

  Process = 0LL;
  *a6 = 0;
  CurrentThread = KeGetCurrentThread();
  if ( !a3 )
  {
    Process = (ULONG_PTR)CurrentThread->ApcState.Process;
    CurrentMultiplexedVm = Process + 1664;
    goto LABEL_3;
  }
  if ( a3 == 2 )
  {
    CurrentMultiplexedVm = MiGetCurrentMultiplexedVm();
    if ( CurrentMultiplexedVm )
    {
LABEL_3:
      if ( a1 == -1LL && a2 == -1LL )
      {
        return MiEmptyWorkingSetInitiate(CurrentMultiplexedVm, 0, 0LL, -1LL);
      }
      v12 = *(volatile signed __int64 **)(qword_140C67488 + 8LL * *(unsigned __int16 *)(CurrentMultiplexedVm + 174));
      SharedVm = (LONG *)MiGetSharedVm((_MMSUPPORT_FULL *)CurrentMultiplexedVm);
      v14 = ExAcquireSpinLockExclusive(SharedVm);
      SharedVm[1] = 0;
      v42 = v14;
      v15 = (LONG *)MiGetSharedVm((_MMSUPPORT_FULL *)CurrentMultiplexedVm);
      ExAcquireSpinLockExclusiveAtDpcLevel(v15 + 16);
      if ( !a3 && (*(_DWORD *)(Process + 1124) & 0x20) != 0 )
      {
        v18 = -1073741558;
        goto LABEL_25;
      }
      if ( a1 )
      {
        v16 = a1 >> 12;
      }
      else
      {
        v16 = *(_QWORD *)(CurrentMultiplexedVm + 112);
      }
      v40 = v16;
      if ( a2 )
      {
        v17 = a2 >> 12;
      }
      else
      {
        v17 = *(_QWORD *)(CurrentMultiplexedVm + 120);
      }
      v39 = v17;
      v18 = MiCheckWsLimits(CurrentMultiplexedVm, (__int64 *)&v40, &v39, a5, 0);
      if ( (v18 & 0xC0000000) == 0xC0000000 )
      {
        goto LABEL_25;
      }
      v19 = *(_QWORD *)(CurrentMultiplexedVm + 112);
      v20 = *(_QWORD *)(CurrentMultiplexedVm + 16);
      v37 = v20;
      if ( v40 > v19 )
      {
        v21 = v40 - v19;
        *a6 = 1;
        if ( !a4 )
        {
          v18 = -1073741727;
          goto LABEL_25;
        }
        if ( !a3 )
        {
          v18 = PsChargeProcessQuota((struct _KPROCESS *)Process, v20, v21);
          if ( v18 < 0 )
          {
            goto LABEL_25;
          }
        }
        if ( !(unsigned int)MiChargeResident((void *)v12, v21, 512LL) )
        {
          if ( !a3 )
          {
            PsReturnProcessQuota(Process, v29, v21);
          }
          v18 = -1073741670;
          goto LABEL_25;
        }
        v20 = v37;
      }
      else
      {
        v21 = v19 - v40;
        if ( v40 < *(_QWORD *)(v20 + 32) )
        {
          v18 = -1073741748;
          goto LABEL_25;
        }
      }
      v22 = v39;
      if ( v39 < *(_QWORD *)(CurrentMultiplexedVm + 128) )
      {
        if ( *(_QWORD *)(v20 + 32) + 6LL >= v39 )
        {
          v18 = -1073741748;
          if ( *a6 )
          {
            if ( !a3 )
            {
              PsReturnProcessQuota(Process, v20, v21);
            }
            if ( v12 == (volatile signed __int64 *)MiSystemPartition )
            {
              CurrentPrcb = KeGetCurrentPrcb();
              CachedResidentAvailable = (int)CurrentPrcb->CachedResidentAvailable;
              if ( (_DWORD)CachedResidentAvailable != -1 )
              {
                if ( v21 + CachedResidentAvailable <= 0x100 && v21 < 0x80000 )
                {
                  do
                  {
                    v36 = _InterlockedCompareExchange(
                            (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                            v21 + CachedResidentAvailable,
                            CachedResidentAvailable);
                    v25 = (_DWORD)CachedResidentAvailable == v36;
                    LODWORD(CachedResidentAvailable) = v36;
                    if ( v25 )
                    {
                      goto LABEL_25;
                    }
                  }
                  while ( v36 != -1 && v21 + v36 <= 0x100 );
                }
                if ( (int)CachedResidentAvailable > 192
                  && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                                          (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                                          192,
                                                          CachedResidentAvailable) )
                {
                  v21 += (int)CachedResidentAvailable - 192;
                }
              }
            }
            if ( v21 )
            {
              _InterlockedExchangeAdd64(v12 + 2160, v21);
            }
          }
LABEL_25:
          v27 = (LONG *)MiGetSharedVm((_MMSUPPORT_FULL *)CurrentMultiplexedVm);
          ExReleaseSpinLockExclusiveFromDpcLevel(v27 + 16);
          MiUnlockWorkingSetExclusive((_MMSUPPORT_FULL *)CurrentMultiplexedVm, v42);
          return (unsigned int)v18;
        }
        *(_BYTE *)(CurrentMultiplexedVm + 187) = HIBYTE(*(_DWORD *)(CurrentMultiplexedVm + 184)) | 0x10;
      }
      if ( *a6 || !v21 )
      {
LABEL_24:
        *(_QWORD *)(CurrentMultiplexedVm + 112) = v40;
        *(_QWORD *)(CurrentMultiplexedVm + 120) = v22;
        if ( !a5 )
        {
          goto LABEL_25;
        }
        memset(&LockHandle, 0, sizeof(LockHandle));
        v30 = 0;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_140C69880, &LockHandle);
        v31 = *(_DWORD *)(CurrentMultiplexedVm + 184);
        v38 = v31;
        if ( (a5 & 4) != 0 )
        {
          LOBYTE(v31) = v31 | 0x80;
        }
        else
        {
          if ( (a5 & 8) == 0 )
          {
            goto LABEL_40;
          }
          LOBYTE(v31) = v31 & 0x7F;
        }
        v30 = 1;
        LOBYTE(v38) = v31;
LABEL_40:
        if ( (a5 & 1) != 0 )
        {
          v32 = v31 | 0x40;
        }
        else
        {
          if ( (a5 & 2) == 0 )
          {
            if ( !v30 )
            {
              goto LABEL_44;
            }
            goto LABEL_43;
          }
          v32 = v31 & 0xBF;
        }
        LOBYTE(v38) = v32;
LABEL_43:
        *(_WORD *)(CurrentMultiplexedVm + 184) = v38;
LABEL_44:
        KxReleaseQueuedSpinLock(&LockHandle);
        goto LABEL_25;
      }
      if ( !a3 )
      {
        PsReturnProcessQuota(Process, v20, v21);
      }
      if ( v12 != (volatile signed __int64 *)MiSystemPartition )
      {
        goto LABEL_28;
      }
      v23 = KeGetCurrentPrcb();
      v24 = (int)v23->CachedResidentAvailable;
      if ( (_DWORD)v24 == -1 )
      {
        goto LABEL_28;
      }
      if ( v21 + v24 <= 0x100 && v21 < 0x80000 )
      {
        do
        {
          v26 = _InterlockedCompareExchange((volatile signed __int32 *)&v23->CachedResidentAvailable, v21 + v24, v24);
          v25 = (_DWORD)v24 == v26;
          LODWORD(v24) = v26;
          if ( v25 )
          {
            goto LABEL_23;
          }
        }
        while ( v26 != -1 && v21 + v26 <= 0x100 );
      }
      if ( (int)v24 > 192
        && (_DWORD)v24 == _InterlockedCompareExchange(
                            (volatile signed __int32 *)&v23->CachedResidentAvailable,
                            192,
                            v24) )
      {
        v21 += (int)v24 - 192;
      }
      if ( v21 )
      {
LABEL_28:
        _InterlockedExchangeAdd64(v12 + 2160, v21);
      }
LABEL_23:
      v22 = v39;
      goto LABEL_24;
    }
  }
  else
  {
    v33 = a3 - 3;
    if ( a3 == 3 )
    {
      v33 = 2;
LABEL_54:
      CurrentMultiplexedVm = (__int64)MiGetAnyMultiplexedVm(v33);
      goto LABEL_3;
    }
    if ( a3 == 4 )
    {
      goto LABEL_54;
    }
  }
  return 3221225713LL;
}
