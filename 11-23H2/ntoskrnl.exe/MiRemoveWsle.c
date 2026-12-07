/*
 * XREFs of MiRemoveWsle
 * Callers:
 *     MiCombineWithExisting
 *     MiDeleteVa
 *     MiTerminateWsle
 *     MiTerminateWsleCluster
 * Callees:
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KxReleaseQueuedSpinLock
 *     MI_READ_PTE_LOCK_FREE
 *     MiGetSystemRegionType
 *     MiIsDriverPage
 *     MiLogRemoveWsleEvent
 *     MiWriteValidPteVolatile
 */

char __fastcall MiRemoveWsle(__int64 a1, __int64 a2, __int64 a3, char a4, int a5, int a6)
{
  volatile signed __int32 *v6; // rsi
  __int64 v8; // r15
  unsigned __int64 v9; // r14
  LONG *v11; // r9
  int v12; // r13d
  unsigned __int64 v13; // rbp
  int v14; // r12d
  unsigned __int8 v15; // di
  signed __int64 v16; // r15
  unsigned __int64 v17; // r8
  __int64 v18; // rcx
  unsigned __int64 *v19; // rdx
  unsigned __int64 v20; // r8
  unsigned __int8 v21; // al
  unsigned __int64 v22; // rcx
  char result; // al
  unsigned __int64 v24; // rdx
  __int64 v25; // rcx
  _QWORD *v26; // rdi
  __int64 *v27; // r15
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rbp
  unsigned __int64 v32; // rsi
  __int64 v33; // rcx
  __int64 **v34; // rax
  __int64 **v35; // rdi
  __int64 **v36; // rax
  struct _LIST_ENTRY *Flink; // rax
  __int64 v38; // rax
  __int64 v39; // r8
  __int64 *v40; // rax
  __int64 v41; // [rsp+20h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-50h] BYREF
  __int64 retaddr; // [rsp+78h] [rbp+0h]
  signed __int32 v44; // [rsp+80h] [rbp+8h]
  __int64 v45; // [rsp+80h] [rbp+8h]
  signed __int32 v46; // [rsp+80h] [rbp+8h]
  signed __int32 v47; // [rsp+88h] [rbp+10h]

  v6 = &dword_140C6A280;
  v8 = a3;
  v9 = a2;
  if ( (*(_BYTE *)(a1 + 184) & 7) == 2 )
  {
    v11 = &dword_140C6A280;
  }
  else
  {
    v11 = (LONG *)(a1 + 256);
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
  {
    LOBYTE(a2) = -1;
    ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v11, a2);
  }
  else
  {
    _m_prefetchw(v11);
    v44 = *v11 & 0x7FFFFFFF;
    v47 = _InterlockedCompareExchange(v11, v44 + 1, v44);
    if ( v47 != v44 )
    {
      while ( v47 >= 0 )
      {
        v46 = v47;
        v47 = _InterlockedCompareExchange(v11, v47 + 1, v47);
        if ( v47 == v46 )
        {
          goto LABEL_5;
        }
      }
      ExpWaitForSpinLockSharedAndAcquire(v11, 0xFFu);
    }
  }
LABEL_5:
  if ( a6 )
  {
    _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 152), -v8);
    if ( v9 < 0xFFFFF68000000000uLL || v9 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 136), -v8);
    }
  }
  v12 = 1;
  if ( (*(_BYTE *)(a1 + 184) & 7) == 4 )
  {
    if ( PsNtosImageBase
      && (v9 < PsNtosImageEnd && v9 >= (unsigned __int64)PsNtosImageBase
       || v9 < PsHalImageEnd && v9 >= (unsigned __int64)PsHalImageBase) )
    {
      _InterlockedExchangeAdd((volatile signed __int32 *)&xmmword_140C65A10, -(int)v8);
    }
    else if ( (unsigned int)MiGetSystemRegionType(v9) == 12
           && MiIsDriverPage(((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1) )
    {
      _InterlockedExchangeAdd((_DWORD *)&xmmword_140C65A10 + 1, -(int)v8);
    }
  }
  v13 = -v8;
  _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 144), -v8);
  if ( v9 >= 0xFFFFF68000000000uLL && v9 <= 0xFFFFF6FFFFFFFFFFuLL )
  {
    v14 = 0;
    if ( (*(_BYTE *)(a1 + 184) & 7) != 0 )
    {
      goto LABEL_16;
    }
    v15 = a4 & 0xF;
    v16 = -v8;
    goto LABEL_14;
  }
  v14 = 1;
  _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 128), v13);
  v15 = a4 & 0xF;
  if ( v15 != 8 )
  {
    v16 = -v8;
    v17 = ((v9 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
    v18 = *(_QWORD *)v17;
    if ( v17 >= 0xFFFFF6FB7DBED000uLL
      && v17 <= 0xFFFFF6FB7DBED7F8uLL
      && (MiFlags & 0x600000) != 0
      && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
      && (v18 & 1) != 0
      && ((v18 & 0x20) == 0 || (v18 & 0x42) == 0) )
    {
      Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
      if ( Flink )
      {
        v38 = *((_QWORD *)&Flink->Flink + ((v17 >> 3) & 0x1FF));
        v39 = v18 | 0x20;
        if ( (v38 & 0x20) == 0 )
        {
          v39 = v18;
        }
        v18 = v39;
        if ( (v38 & 0x42) != 0 )
        {
          v18 = v39 | 0x42;
        }
      }
    }
    v41 = v18;
    v19 = (unsigned __int64 *)(48
                             * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v41) >> 12) & 0xFFFFFFFFFFLL)
                             - 0x220000000000LL);
    v20 = *v19;
    v21 = (*v19 >> 14) & 7;
    if ( ((*v19 >> 4) & 0x3FF) != 0 )
    {
      if ( v15 == v21 )
      {
        v22 = v20 ^ ((unsigned __int16)v20 ^ (unsigned __int16)(16 * (v13 + ((*v19 >> 4) & 0x3FF)))) & 0x3FF0;
      }
      else
      {
        if ( v15 <= v21 )
        {
          goto LABEL_14;
        }
        v22 = v20 & 0xFFFFFFFFFFFE000FuLL | (16 * (v13 & 0x3FF | ((unsigned __int64)(v15 & 7) << 10)));
      }
      *v19 = v22;
    }
LABEL_14:
    _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 8LL * v15 + 40), v16);
    if ( v15 != 7 )
    {
LABEL_15:
      v8 = a3;
      goto LABEL_16;
    }
    v24 = *(_QWORD *)(a1 + 96);
    v25 = *(unsigned __int16 *)(a1 + 174);
    memset(&LockHandle, 0, sizeof(LockHandle));
    v26 = *(_QWORD **)(qword_140C67488 + 8 * v25);
    v45 = v26[2115];
    if ( v24 >= *(_QWORD *)(v45 + 56) )
    {
      if ( v16 < 0 )
      {
        goto LABEL_15;
      }
      v27 = (__int64 *)(a1 + 24);
      if ( !*(_QWORD *)(a1 + 24) || (__int64 *)v26[2116] == v27 )
      {
        goto LABEL_15;
      }
    }
    else
    {
      if ( v16 > 0 )
      {
        goto LABEL_15;
      }
      v27 = (__int64 *)(a1 + 24);
      if ( !*(_QWORD *)(a1 + 24) || (__int64 *)v26[2117] == v27 )
      {
        goto LABEL_15;
      }
      v12 = 2;
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_140C69880, &LockHandle);
    if ( *(_BYTE *)(v45 + 53) || (v33 = *v27) == 0 )
    {
      *(_BYTE *)(v45 + 54) = 1;
    }
    else
    {
      v34 = (__int64 **)v27[1];
      if ( *(__int64 **)(v33 + 8) != v27 || *v34 != v27 )
      {
        goto LABEL_91;
      }
      v35 = (__int64 **)(v26 + 2116);
      *v34 = (__int64 *)v33;
      *(_QWORD *)(v33 + 8) = v34;
      if ( v12 != 1 )
      {
        v36 = (__int64 **)v35[1];
        if ( *v36 == (__int64 *)v35 )
        {
          *v27 = (__int64)v35;
          v27[1] = (__int64)v36;
          *v36 = v27;
          v35[1] = v27;
          KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v28, v29, v30);
          goto LABEL_15;
        }
LABEL_91:
        __fastfail(3u);
      }
      v40 = *v35;
      if ( (__int64 **)(*v35)[1] != v35 )
      {
        goto LABEL_91;
      }
      *v27 = (__int64)v40;
      v27[1] = (__int64)v35;
      v40[1] = (__int64)v27;
      *v35 = v27;
    }
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v28, v29, v30);
    goto LABEL_15;
  }
LABEL_16:
  if ( (*(_BYTE *)(a1 + 184) & 7) == 2 )
  {
    _InterlockedExchangeAdd64(&qword_140C6A2C8, v13);
    if ( v14 )
    {
      _InterlockedExchangeAdd64(&qword_140C6A2D0, v13);
    }
  }
  result = *(_BYTE *)(a1 + 184) & 7;
  if ( result != 2 )
  {
    v6 = (volatile signed __int32 *)(a1 + 256);
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 )
  {
    result = ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v6, retaddr);
  }
  else
  {
    _InterlockedAnd(v6, 0xBFFFFFFF);
    _InterlockedDecrement(v6);
  }
  if ( v14 )
  {
    if ( a5 == 9 || a5 == 10 && (result = 0, (*(_BYTE *)(((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) & 1) != 0) )
    {
      if ( v8 )
      {
        v31 = v8;
        v32 = v9;
        do
        {
          result = MiWriteValidPteVolatile(
                     (volatile signed __int64 *)(((v32 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL),
                     0x80000000,
                     a5);
          v32 += 4096LL;
          --v31;
        }
        while ( v31 );
        v8 = a3;
      }
    }
  }
  if ( (DWORD1(PerfGlobalGroupMask) & 0x8000000) != 0 && v8 )
  {
    do
    {
      result = MiLogRemoveWsleEvent(v9, *(_BYTE *)(a1 + 184) & 7);
      v9 += 4096LL;
      --v8;
    }
    while ( v8 );
  }
  return result;
}
