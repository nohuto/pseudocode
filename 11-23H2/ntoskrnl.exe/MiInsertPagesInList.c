/*
 * XREFs of MiInsertPagesInList
 * Callers:
 *     MiAddPageToInsertList
 *     MiEnqueuePageList
 *     MiFinishHardFault
 *     MiInsertProtectedStandbyPage
 *     MiUnlockMdlWritePages
 *     MmUnmapViewInSystemCache
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSetEvent
 *     memset
 *     MiExclusiveInsertPfnChainInList
 *     MiGetPfnPriority
 *     MiIncreaseAvailablePages
 *     MiMakeProtoTransition
 *     MiRebuildStandbyLookasideList
 *     MiReleasePageListLock
 *     MiReleaseWriteInProgressCharges
 *     MiSharedInsertPfnChainInList
 *     MiSufficientAvailablePages
 *     MiSynchronizeFastPageInsert
 *     MiWakeModifiedPageWriter
 */

void __fastcall MiInsertPagesInList(__int64 a1, int a2)
{
  unsigned __int64 v2; // rdi
  __int64 v5; // rbx
  unsigned __int64 v6; // rdx
  __int64 v7; // r9
  char v8; // al
  __int64 v9; // r13
  BOOL v10; // ebp
  __int64 v11; // rax
  char v12; // si
  unsigned int v13; // r14d
  volatile signed __int64 *v14; // rax
  int v15; // eax
  unsigned int v16; // edx
  __int64 v17; // rcx
  char v18; // al
  __int64 v19; // r14
  __int64 v20; // rsi
  __int64 v21; // rbp
  char v22; // si
  int v23; // ebx
  __int64 v24; // rdx
  __int64 v25; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  __int64 v27; // rcx
  unsigned __int64 v28; // rbx
  signed __int32 v29[8]; // [rsp+0h] [rbp-108h] BYREF
  unsigned int v30; // [rsp+30h] [rbp-D8h]
  int v31; // [rsp+38h] [rbp-D0h]
  __int64 v32; // [rsp+40h] [rbp-C8h]
  __int64 v33; // [rsp+48h] [rbp-C0h]
  __int64 v34; // [rsp+50h] [rbp-B8h]
  _QWORD v35[14]; // [rsp+60h] [rbp-A8h] BYREF

  v2 = *(_QWORD *)a1;
  if ( !*(_QWORD *)a1 )
  {
    return;
  }
  v33 = *(_QWORD *)(a1 + 88);
  v5 = 48LL * *(_QWORD *)(a1 + 16) - 0x220000000000LL;
  v6 = *(_QWORD *)(v5 + 40);
  v7 = *(_QWORD *)(qword_140C67488 + 8 * ((v6 >> 43) & 0x3FF));
  v8 = *(_BYTE *)(v5 + 35);
  v32 = v7;
  if ( (v8 & 8) != 0 )
  {
    v9 = 5LL;
  }
  else
  {
    v9 = v8 & 7;
  }
  v10 = (v6 & 0x20000000000000LL) != 0;
  v11 = 17600LL;
  v12 = *(_BYTE *)(v5 + 34) & 0x10;
  if ( !v12 )
  {
    v11 = 2816LL;
  }
  v34 = v11 + v7;
  if ( (v6 & 0x20000000000000LL) != 0 )
  {
    v13 = 0;
  }
  else
  {
    _InterlockedOr(v29, 0);
    v13 = KiTbFlushTimeStamp;
    if ( !v12 )
    {
      MiIncreaseAvailablePages(v7, v2);
      v7 = v32;
      v31 = *(_DWORD *)(a1 + 96);
      goto LABEL_9;
    }
  }
  v15 = *(_DWORD *)(a1 + 96);
  v31 = v15;
  if ( !v12 && (v6 & 0x20000000000000LL) != 0 )
  {
    goto LABEL_13;
  }
LABEL_9:
  if ( *(__int64 *)(v5 + 40) >= 0 )
  {
    v14 = (volatile signed __int64 *)(v7 + 16000);
  }
  else
  {
    v14 = (volatile signed __int64 *)(v7 + 6976);
  }
  _InterlockedExchangeAdd64(v14, v2);
  if ( !v12 )
  {
    v15 = v31;
LABEL_13:
    v16 = 0;
    goto LABEL_14;
  }
  v16 = *(_DWORD *)(*(_QWORD *)(v7 + 16920) + 24LL);
  v15 = v31;
LABEL_14:
  v30 = v16;
  if ( !v15 )
  {
    v5 = 48LL * *(_QWORD *)(a1 + 16) - 0x220000000000LL;
    MiMakeProtoTransition((_QWORD *)v5, v2);
LABEL_16:
    LOBYTE(v16) = v30;
    goto LABEL_17;
  }
  if ( v15 == 1 )
  {
    MiReleaseWriteInProgressCharges(v7, v2, 1LL, v7);
    goto LABEL_16;
  }
LABEL_17:
  v17 = *(_QWORD *)(a1 + 16);
  while ( v17 != 0x3FFFFFFFFFLL )
  {
    v5 = 48 * v17 - 0x220000000000LL;
    v17 = *(_QWORD *)v5 & 0xFFFFFFFFFFLL;
    if ( !v10 )
    {
      *(_QWORD *)(v5 + 24) ^= (*(_QWORD *)(v5 + 24) ^ ((unsigned __int64)v13 << 59)) & 0x3800000000000000LL;
    }
    v18 = *(_BYTE *)(v5 + 34);
    if ( v12 )
    {
      *(_BYTE *)(v5 + 34) = v18 & 0xF8 | 3;
      *(_BYTE *)(v5 + 36) ^= (*(_BYTE *)(v5 + 36) ^ v16) & 0xF;
    }
    else
    {
      *(_BYTE *)(v5 + 34) = v18 & 0xF8 | 2;
    }
  }
  memset(v35, 0, 0x68uLL);
  v19 = v32;
  if ( v12 )
  {
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v32 + 17600), v2);
    CurrentThread = KeGetCurrentThread();
    *(_DWORD *)&CurrentThread->ApcState.Process[1].Spare2[7] += v2;
    v21 = 88LL * v30 + v19 + 5312;
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v21 + 32));
    v22 = 1;
    if ( LOBYTE(v35[0]) )
    {
      goto LABEL_29;
    }
    goto LABEL_51;
  }
  if ( v10 )
  {
    v21 = v34;
    v22 = 0;
    goto LABEL_31;
  }
  v20 = v33;
  if ( v33 )
  {
    v9 = 5LL;
  }
  v21 = 88 * v9 + v32 + 2944;
  MiSynchronizeFastPageInsert(v32, v21, v5, v33, (__int64)v35);
  if ( !LOBYTE(v35[0]) )
  {
    if ( v20 )
    {
      if ( (*(_BYTE *)(v20 + 35) & 8) == 0 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v21 + 32));
        *(_QWORD *)(a1 + 88) = 0LL;
        v27 = 48LL * *(_QWORD *)(a1 + 16) - 0x220000000000LL;
        v19 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v27 + 40) >> 43) & 0x3FFLL));
        v21 = v19 + 88LL * (unsigned int)MiGetPfnPriority(v27) + 2944;
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v21 + 32));
        v22 = 1;
        goto LABEL_51;
      }
    }
    else if ( BYTE2(v35[0]) != 3 )
    {
      MiRebuildStandbyLookasideList(v5, BYTE2(v35[0]), SBYTE1(v35[0]));
    }
    v22 = 1;
LABEL_51:
    MiExclusiveInsertPfnChainInList(a1, v21);
    goto LABEL_30;
  }
  v22 = 1;
LABEL_29:
  MiSharedInsertPfnChainInList(a1, v35);
LABEL_30:
  _InterlockedExchangeAdd64((volatile signed __int64 *)v21, v2);
LABEL_31:
  v23 = v31;
  if ( v31 != 3 )
  {
    v24 = *(_QWORD *)(a1 + 16);
    while ( 1 )
    {
      v25 = 6 * v24;
      v24 = *(_QWORD *)(48 * v24 - 0x220000000000LL) & 0xFFFFFFFFFFLL;
      if ( !a2 && v2 == 1 )
      {
        break;
      }
      _InterlockedAnd64((volatile signed __int64 *)(8 * v25 - 0x220000000000LL + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( !--v2 )
      {
        goto LABEL_36;
      }
    }
    _InterlockedAnd64((volatile signed __int64 *)(8 * v25 - 0x220000000000LL + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
LABEL_36:
  if ( v22 )
  {
    if ( LOBYTE(v35[0]) )
    {
      MiReleasePageListLock(v21, (__int64)v35);
    }
    else
    {
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v21 + 32));
      if ( v23 != 3 && !(unsigned int)MiSufficientAvailablePages(v19, 0x420uLL) )
      {
        v28 = *(_QWORD *)(v19 + 17824);
        if ( v28 >= 0x10 )
        {
          MiWakeModifiedPageWriter(v19, -1LL);
        }
        if ( *(_QWORD *)(v19 + 17600) - v28 >= 0x10 )
        {
          KeSetEvent((PRKEVENT)(v19 + 832), 0, 0);
        }
      }
    }
  }
  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0x3FFFFFFFFFLL;
  *(_QWORD *)(a1 + 24) = 0x3FFFFFFFFFLL;
}
