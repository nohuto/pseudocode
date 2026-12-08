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
  struct _KTHREAD *v18; // rbp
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
  int v31; // r8d
  __int64 v32; // rdx
  int v33; // eax
  unsigned __int64 v34; // rbx
  __int64 v35; // rcx
  bool v36; // zf
  __int64 v37; // rax
  int v38; // r10d
  __int64 v39; // rdx
  int v40; // r9d
  unsigned __int8 v41; // r8
  int v42; // r11d
  int v43; // r11d
  __int64 v44; // [rsp+20h] [rbp-88h] BYREF
  _KPROCESS *AnyMultiplexedVm; // [rsp+28h] [rbp-80h]
  __int64 v46; // [rsp+30h] [rbp-78h]
  unsigned __int64 v47; // [rsp+38h] [rbp-70h]
  unsigned __int64 v48; // [rsp+40h] [rbp-68h]
  __int64 v49; // [rsp+48h] [rbp-60h]
  __int64 v50; // [rsp+50h] [rbp-58h]
  unsigned __int8 v51; // [rsp+B0h] [rbp+8h]
  __int64 v52; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v53; // [rsp+C0h] [rbp+18h]
  __int64 v54; // [rsp+C8h] [rbp+20h] BYREF

  v53 = a3;
  v5 = (((unsigned __int64)(*a2 - 4096LL) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v6 = a2[2] - 8LL;
  v44 = v5;
  v50 = ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v54 = v50 << 25 >> 16;
  v7 = (_QWORD *)v50;
  v52 = ((a2[1] >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v46 = (unsigned int)((__int64)(v5 - v50) >> 3) + 1;
  v49 = MiSwizzleInvalidPte(992LL);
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
    v8 = v52;
    v10 = 0x7FFFFFFFF8LL;
    v9 = 0xFFFFF68000000000uLL;
  }
  v47 = v9 + (v10 & (v8 >> 9));
  v48 = (v10 & (v5 >> 9)) + v9;
  AnyMultiplexedVm = (_KPROCESS *)MiGetAnyMultiplexedVm(4);
  v51 = MiLockWorkingSetShared(AnyMultiplexedVm);
  MiLockPageTableInternal((__int64)AnyMultiplexedVm, v47, 0);
  if ( v47 != v48 )
  {
    MiLockPageTableInternal((__int64)AnyMultiplexedVm, v47 + 8, 0);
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
      WorkingSetSwapSupport = MiGetWorkingSetSwapSupport(v35);
    }
  }
  v16 = v44;
  do
  {
    v44 = MI_READ_PTE_LOCK_FREE((unsigned __int64)v7);
    v17 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v44) >> 12) & 0xFFFFFFFFFFLL;
    v18 = (struct _KTHREAD *)(48 * v17 - 0x220000000000LL);
    if ( WorkingSetSwapSupport )
    {
      MiOutSwapKernelStackPage(WorkingSetSwapSupport, v15, (__int64)v7);
    }
    v44 = MiSwizzleInvalidPte((v17 << 12) | 0xBE0);
    v19 = v44;
    v20 = 0;
    v21 = v44;
    if ( MiPteInShadowRange((unsigned __int64)v7) )
    {
      if ( MiPteHasShadow() )
      {
        v20 = 1;
        if ( HIBYTE(word_140C66DBC) )
        {
          goto LABEL_9;
        }
        v36 = (v19 & 1) == 0;
      }
      else
      {
        if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
        {
          goto LABEL_9;
        }
        v36 = (v19 & 1) == 0;
      }
      if ( !v36 )
      {
        v21 |= 0x8000000000000000uLL;
      }
    }
LABEL_9:
    *v7 = v21;
    if ( v20 )
    {
      MiWritePteShadow((__int64)v7);
    }
    MiLockAndDecrementShareCount(v18, 0);
    ++v7;
  }
  while ( (unsigned __int64)v7 <= v16 );
  v22 = v49;
  if ( WorkingSetSwapSupport )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v15 + 1176));
  }
  v23 = v52;
  v24 = (__int64 *)(v50 - 8);
  v25 = v54;
  v26 = v46;
  while ( 2 )
  {
    if ( (unsigned __int64)v24 >= v23 && (*(_BYTE *)v24 & 1) != 0 )
    {
      v44 = MI_READ_PTE_LOCK_FREE((unsigned __int64)v24);
      v27 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v44) >> 12) & 0xFFFFFFFFFFLL;
      v28 = 48 * v27 - 0x220000000000LL;
      v29 = 48 * (*(_QWORD *)(v28 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
      LODWORD(v52) = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v28 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v52);
        }
        while ( *(__int64 *)(v28 + 24) < 0 );
      }
      v30 = MiPteInShadowRange((unsigned __int64)v24);
      if ( *(_WORD *)(v28 + 32) == 1 )
      {
        v31 = 0;
        v32 = v22;
        if ( !v30 )
        {
          goto LABEL_21;
        }
        if ( MiPteHasShadow() )
        {
          v31 = v43;
          if ( !HIBYTE(word_140C66DBC) )
          {
            goto LABEL_60;
          }
        }
        else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
        {
LABEL_60:
          if ( ((unsigned __int8)v22 & (unsigned __int8)v43) != 0 )
          {
            v32 |= 0x8000000000000000uLL;
          }
        }
LABEL_21:
        *v24 = v32;
        if ( v31 )
        {
          MiWritePteShadow((__int64)v24);
        }
        *(_QWORD *)(v28 + 24) |= 0x4000000000000000uLL;
        MiSetPfnIdentity(48 * v27 - 0x220000000000LL, 0);
LABEL_24:
        v33 = MiDecrementShareCount(v28);
        _InterlockedAnd64((volatile signed __int64 *)(v28 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( v33 != 3 )
        {
          LODWORD(v54) = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v29 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v54);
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
      v37 = MiSwizzleInvalidPte((v27 << 12) | 0xBE0);
      v38 = 0;
      v44 = v37;
      v39 = v37;
      if ( v40 )
      {
        if ( MiPteHasShadow() )
        {
          v38 = v42;
          if ( HIBYTE(word_140C66DBC) )
          {
            goto LABEL_54;
          }
        }
        else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
        {
          goto LABEL_54;
        }
        if ( (v41 & (unsigned __int8)v42) != 0 )
        {
          v39 |= 0x8000000000000000uLL;
        }
      }
LABEL_54:
      *v24 = v39;
      if ( v38 )
      {
        MiWritePteShadow((__int64)v24);
      }
      goto LABEL_24;
    }
    break;
  }
  v34 = v47;
  if ( v47 != v48 )
  {
    MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v47 + 8);
  }
  MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v34);
  MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v51);
  MiInsertTbFlushEntry(v53, v25, v26, 0);
}
