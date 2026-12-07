/*
 * XREFs of MiOutPageSingleKernelStack
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeYieldProcessorEx
 *     MI_READ_PTE_LOCK_FREE
 *     MiCreateKernelStackNode
 *     MiDecrementShareCount
 *     MiGetAnyMultiplexedVm
 *     MiGetWorkingSetSwapSupport
 *     MiInsertTbFlushEntry
 *     MiLockAndDecrementShareCount
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiOutSwapKernelStackPage
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiSetPfnIdentity
 *     MiSwizzleInvalidPte
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWritePteShadow
 */

void __fastcall MiOutPageSingleKernelStack(__int64 a1, _QWORD *a2, __int64 a3)
{
  unsigned __int64 v5; // r12
  unsigned __int64 v6; // rcx
  _QWORD *v7; // r14
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r8
  __int64 v10; // r9
  __int64 WorkingSetSwapSupport; // r13
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdi
  __int64 v15; // r15
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // rbx
  ULONG_PTR v18; // rbp
  char v19; // di
  int v20; // r12d
  __int64 v21; // rbx
  __int64 v22; // rsi
  unsigned __int64 v23; // r13
  __int64 *v24; // rdi
  unsigned __int64 v25; // r15
  unsigned int v26; // r12d
  unsigned __int64 v27; // rbx
  ULONG_PTR v28; // rbp
  ULONG_PTR v29; // r14
  BOOL v30; // eax
  __int64 v31; // rdx
  __int64 v32; // r8
  int v33; // r8d
  __int64 v34; // rdx
  int v35; // eax
  unsigned __int64 v36; // rbx
  __int64 v37; // rcx
  bool v38; // zf
  __int64 v39; // rax
  int v40; // r10d
  __int64 v41; // rdx
  int v42; // r9d
  unsigned __int8 v43; // r8
  int v44; // r11d
  int v45; // r11d
  __int64 v46; // [rsp+20h] [rbp-88h] BYREF
  char *AnyMultiplexedVm; // [rsp+28h] [rbp-80h]
  __int64 v48; // [rsp+30h] [rbp-78h]
  unsigned __int64 v49; // [rsp+38h] [rbp-70h]
  unsigned __int64 v50; // [rsp+40h] [rbp-68h]
  __int64 v51; // [rsp+48h] [rbp-60h]
  __int64 v52; // [rsp+50h] [rbp-58h]
  unsigned __int8 v53; // [rsp+B0h] [rbp+8h]
  __int64 v54; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v55; // [rsp+C0h] [rbp+18h]
  __int64 v56; // [rsp+C8h] [rbp+20h] BYREF

  v55 = a3;
  v5 = (((unsigned __int64)(*a2 - 4096LL) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v6 = a2[2] - 8LL;
  v46 = v5;
  v52 = ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v56 = v52 << 25 >> 16;
  v7 = (_QWORD *)v52;
  v54 = ((a2[1] >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v48 = (unsigned int)((__int64)(v5 - v52) >> 3) + 1;
  v51 = MiSwizzleInvalidPte(992LL);
  WorkingSetSwapSupport = 0LL;
  v12 = *(_QWORD *)(a1 + 544);
  v13 = *(unsigned __int16 *)(v12 + 1838);
  v14 = v12 + 1664;
  v15 = *(_QWORD *)(qword_140C67488 + 8 * v13);
  if ( (unsigned __int16 *)v15 != MiSystemPartition )
  {
    if ( !MiCreateKernelStackNode(*(_WORD **)(qword_140C67488 + 8 * v13), a2) )
    {
      return;
    }
    v8 = v54;
    v10 = 0x7FFFFFFFF8LL;
    v9 = 0xFFFFF68000000000uLL;
  }
  v49 = v9 + (v10 & (v8 >> 9));
  v50 = (v10 & (v5 >> 9)) + v9;
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(4);
  v53 = MiLockWorkingSetShared((__int64)AnyMultiplexedVm);
  MiLockPageTableInternal((__int64)AnyMultiplexedVm, v49, 0);
  if ( v49 != v50 )
  {
    MiLockPageTableInternal((__int64)AnyMultiplexedVm, v49 + 8, 0);
  }
  *(_QWORD *)(a2[2] - 8LL) = a1;
  if ( (unsigned __int64)MiGetWorkingSetSwapSupport(v14) > 2 )
  {
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v15 + 1176));
    if ( (unsigned __int64)MiGetWorkingSetSwapSupport(v14) <= 2 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v15 + 1176));
    }
    else
    {
      WorkingSetSwapSupport = MiGetWorkingSetSwapSupport(v37);
    }
  }
  v16 = v46;
  do
  {
    v46 = MI_READ_PTE_LOCK_FREE((unsigned __int64)v7);
    v17 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v46) >> 12) & 0xFFFFFFFFFFLL;
    v18 = 48 * v17 - 0x220000000000LL;
    if ( WorkingSetSwapSupport )
    {
      MiOutSwapKernelStackPage(WorkingSetSwapSupport, v15, (__int64)v7);
    }
    v46 = MiSwizzleInvalidPte((v17 << 12) | 0xBE0);
    v19 = v46;
    v20 = 0;
    v21 = v46;
    if ( MiPteInShadowRange((unsigned __int64)v7) )
    {
      if ( MiPteHasShadow() )
      {
        v20 = 1;
        if ( HIBYTE(word_140C66DBC) )
        {
          goto LABEL_9;
        }
        v38 = (v19 & 1) == 0;
      }
      else
      {
        if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
        {
          goto LABEL_9;
        }
        v38 = (v19 & 1) == 0;
      }
      if ( !v38 )
      {
        v21 |= 0x8000000000000000uLL;
      }
    }
LABEL_9:
    *v7 = v21;
    if ( v20 )
    {
      MiWritePteShadow((__int64)v7, v21);
    }
    MiLockAndDecrementShareCount(v18, 0);
    ++v7;
  }
  while ( (unsigned __int64)v7 <= v16 );
  v22 = v51;
  if ( WorkingSetSwapSupport )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v15 + 1176));
  }
  v23 = v54;
  v24 = (__int64 *)(v52 - 8);
  v25 = v56;
  v26 = v48;
  while ( 2 )
  {
    if ( (unsigned __int64)v24 >= v23 && (*(_BYTE *)v24 & 1) != 0 )
    {
      v46 = MI_READ_PTE_LOCK_FREE((unsigned __int64)v24);
      v27 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v46) >> 12) & 0xFFFFFFFFFFLL;
      v28 = 48 * v27 - 0x220000000000LL;
      v29 = 48 * (*(_QWORD *)(v28 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
      LODWORD(v54) = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v28 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v54);
        }
        while ( *(__int64 *)(v28 + 24) < 0 );
      }
      v30 = MiPteInShadowRange((unsigned __int64)v24);
      if ( *(_WORD *)(v28 + 32) == 1 )
      {
        v33 = 0;
        v34 = v22;
        if ( !v30 )
        {
          goto LABEL_21;
        }
        if ( MiPteHasShadow() )
        {
          v33 = v45;
          if ( !HIBYTE(word_140C66DBC) )
          {
            goto LABEL_60;
          }
        }
        else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
        {
LABEL_60:
          if ( ((unsigned __int8)v22 & (unsigned __int8)v45) != 0 )
          {
            v34 |= 0x8000000000000000uLL;
          }
        }
LABEL_21:
        *v24 = v34;
        if ( v33 )
        {
          MiWritePteShadow((__int64)v24, v34);
        }
        *(_QWORD *)(v28 + 24) |= 0x4000000000000000uLL;
        MiSetPfnIdentity(48 * v27 - 0x220000000000LL, 0);
LABEL_24:
        v35 = MiDecrementShareCount(v28);
        _InterlockedAnd64((volatile signed __int64 *)(v28 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( v35 != 3 )
        {
          LODWORD(v56) = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v29 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v56);
            }
            while ( *(__int64 *)(v29 + 24) < 0 );
          }
          MiDecrementShareCount(v29);
          _InterlockedAnd64((volatile signed __int64 *)(v29 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        }
        ++v26;
        v25 -= 4096LL;
        --v24;
        continue;
      }
      v39 = MiSwizzleInvalidPte((v27 << 12) | 0xBE0, v31, v32, v30);
      v40 = 0;
      v46 = v39;
      v41 = v39;
      if ( v42 )
      {
        if ( MiPteHasShadow() )
        {
          v40 = v44;
          if ( HIBYTE(word_140C66DBC) )
          {
            goto LABEL_54;
          }
        }
        else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
        {
          goto LABEL_54;
        }
        if ( (v43 & (unsigned __int8)v44) != 0 )
        {
          v41 |= 0x8000000000000000uLL;
        }
      }
LABEL_54:
      *v24 = v41;
      if ( v40 )
      {
        MiWritePteShadow((__int64)v24, v41);
      }
      goto LABEL_24;
    }
    break;
  }
  v36 = v49;
  if ( v49 != v50 )
  {
    MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v49 + 8);
  }
  MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v36);
  MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v53);
  MiInsertTbFlushEntry(v55, v25, v26, 0);
}
