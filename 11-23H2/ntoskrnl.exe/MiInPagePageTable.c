/*
 * XREFs of MiInPagePageTable
 * Callers:
 *     MiResolvePageTablePage
 * Callees:
 *     __security_check_cookie
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeBugCheckEx
 *     KeYieldProcessorEx
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MiAdvanceFaultList
 *     MiCheckFatalAccessViolation
 *     MiCheckVirtualAddress
 *     MiDispatchFault
 *     MiFillPteHierarchy
 *     MiGetClosestImplicitNode
 *     MiGetLargeVadMappingIndex
 *     MiGetLeafVa
 *     MiGetUsedPtesHandle
 *     MiIncreaseUsedPtesCount
 *     MiInsertLargeVadMapping
 *     MiIssueHardFault
 *     MiIsVadLarge
 *     MiLargePageFault
 *     MiLeapPrefetch
 *     MiLockWorkingSetShared
 *     MiNodeFromFaultPacket
 *     MiReleaseFaultState
 *     MiSwizzleInvalidPte
 *     MiUnlockVadTree
 *     MiVadPureReserve
 *     MmAccessFault
 *     MmIsAddressValidEx
 */

__int64 __fastcall MiInPagePageTable(__int64 a1, int a2)
{
  __int64 v2; // rbx
  __int64 v4; // r14
  _KPROCESS *Process; // r13
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // r12
  __int64 v8; // rbx
  unsigned __int64 v9; // r9
  ULONG_PTR v10; // rcx
  unsigned int v11; // ebx
  __int64 v12; // rsi
  struct _KTHREAD *v13; // rcx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rbx
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  unsigned int v23; // eax
  int ClosestImplicitNode; // eax
  __int64 result; // rax
  char v26; // cl
  __int64 v27; // rax
  _BYTE *v28; // rdx
  __int64 v29; // rbx
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // r9
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // rbx
  int LargeVadMappingIndex; // r14d
  ULONG_PTR v35; // rbx
  __int64 v36; // rsi
  __int64 v37; // rcx
  unsigned __int64 UsedPtesHandle; // rax
  ULONG_PTR v39; // rdx
  __int64 v40; // xmm1_8
  int BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  __int64 v42; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v43; // [rsp+38h] [rbp-C8h] BYREF
  int v44; // [rsp+3Ch] [rbp-C4h]
  int v45; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 LeafVa; // [rsp+48h] [rbp-B8h]
  ULONG_PTR v47; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD *v48; // [rsp+58h] [rbp-A8h]
  ULONG_PTR BugCheckParameter1; // [rsp+60h] [rbp-A0h]
  __int64 v50; // [rsp+68h] [rbp-98h]
  __int64 v51; // [rsp+70h] [rbp-90h]
  _OWORD v52[8]; // [rsp+78h] [rbp-88h] BYREF
  _OWORD v53[9]; // [rsp+100h] [rbp+0h] BYREF

  v2 = a2;
  v44 = a2;
  v42 = 0LL;
  v43 = 0;
  v47 = 0LL;
  memset(v53, 0, 0x88uLL);
  memset((char *)&v52[1] + 8, 0, 0x68uLL);
  v52[0] = 0LL;
  v4 = *(_QWORD *)(a1 + 16);
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( (v4 & 1) == 0 || (v6 = v4 & 0xFFFFFFFFFFFFFFFEuLL, *(_BYTE *)v6 != 1) )
  {
    v6 = 0LL;
  }
  v7 = *(_QWORD *)(a1 + 8 * v2 + 24);
  v50 = a1 + 56;
  v51 = v2;
  v8 = MI_READ_PTE_LOCK_FREE(v7);
  LeafVa = MiGetLeafVa(*(_QWORD *)a1);
  BugCheckParameter1 = MiCheckVirtualAddress(v9, (int *)&v43, &v42);
  if ( v8 )
  {
    v12 = v42;
    if ( v42 )
    {
      MiUnlockVadTree(1, 0x11u);
    }
  }
  else
  {
    v10 = *(_QWORD *)a1;
    if ( *(_QWORD *)a1 >= 0xFFFF800000000000uLL )
    {
      if ( v6 )
      {
        return 3221226548LL;
      }
      if ( v10 >= 0xFFFFF68000000000uLL && v10 <= 0xFFFFF6FFFFFFFFFFuLL )
      {
        v27 = *(_QWORD *)(a1 + 16);
        if ( v27 )
        {
          v28 = (_BYTE *)(v27 & 0xFFFFFFFFFFFFFFFEuLL);
          if ( (v27 & 1) == 0 || *v28 != 7 && *v28 != 8 )
          {
            KeBugCheckEx(0x50u, *(_QWORD *)a1, *(_QWORD *)(a1 + 8), v7, 6uLL);
          }
        }
      }
    }
    v11 = v43;
    if ( v43 == 24 )
    {
      v29 = v42;
      MiCheckFatalAccessViolation(v10, v42, *(_QWORD *)(a1 + 8), (__int64)Process);
      if ( v29 )
      {
        MiUnlockVadTree(1, 0x11u);
      }
      if ( *(_QWORD *)a1 <= 0x7FFFFFFEFFFFuLL && v29 && v6 )
      {
        v30 = MiGetLeafVa(v7 + 8);
        if ( v30 >= v31 )
        {
          MiLeapPrefetch((_QWORD *)v6, v30);
        }
        else
        {
          ++*(_QWORD *)(v6 + 24);
          *(_QWORD *)(v6 + 32) = 0LL;
        }
        *(_BYTE *)(v6 + 1) = 1;
      }
      return 3221225477LL;
    }
    v12 = v42;
    if ( v42 && (*(_DWORD *)(v42 + 48) & 0x200000) != 0 && v6 )
    {
      if ( ((v32 = *(_QWORD *)(a1 + 16) & 0xFFFFFFFFFFFFFFFEuLL, v48 = (_QWORD *)v32, v43 >> 3 != 3) || (v43 & 7) == 0)
        && v43 >> 3 != 1
        || (*(_DWORD *)(v32 + 80) & 0x4000) == 0 )
      {
        MiUnlockVadTree(1, 0x11u);
        MiAdvanceFaultList(v48);
        return 3221226548LL;
      }
    }
    v13 = (struct _KTHREAD *)Process[1].Affinity.StaticBitmap[10];
    if ( v13 )
    {
      if ( v6 && *(_QWORD *)(v6 + 56) != v6 + 56 )
      {
        if ( v42 )
        {
          MiUnlockVadTree(1, 0x11u);
        }
        return 3221226548LL;
      }
      if ( v13 != KeGetCurrentThread() )
      {
        if ( v42 )
        {
          MiUnlockVadTree(1, 0x11u);
        }
        *(_DWORD *)(a1 + 80) |= 4u;
        return 3221226548LL;
      }
      v12 = v42;
      v11 = v43;
    }
    if ( v12 )
    {
      if ( v6 && MiIsVadLarge(v12) )
      {
        v33 = ((*(unsigned int *)(v12 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v12 + 33) << 32)) << 12) | 0xFFF;
        MiUnlockVadTree(1, 0x11u);
        MiLeapPrefetch((_QWORD *)v6, v33 + 4096);
        result = 3221226548LL;
        *(_BYTE *)(v6 + 1) = 1;
        return result;
      }
      if ( (*(_BYTE *)(v12 + 48) & 0x70) == 0x50 && !MiVadPureReserve(v12) )
      {
        LargeVadMappingIndex = MiGetLargeVadMappingIndex(v12, *(_QWORD *)a1);
        if ( v44 == LargeVadMappingIndex )
        {
          *(_QWORD *)v7 = MiSwizzleInvalidPte(128LL);
          MiUnlockVadTree(1, 0x11u);
          BugCheckParameter4 = v11;
          v35 = BugCheckParameter1;
          if ( (unsigned int)MiInsertLargeVadMapping(
                               *(_QWORD *)a1,
                               BugCheckParameter1,
                               LargeVadMappingIndex,
                               (unsigned __int64 *)v7,
                               BugCheckParameter4) )
          {
            if ( (v7 < 0xFFFFF6FB7DBED000uLL || v7 > 0xFFFFF6FB7DBEDFFFuLL) && LeafVa <= 0x7FFFFFFEFFFFLL )
            {
              UsedPtesHandle = MiGetUsedPtesHandle((__int64)(v7 << 25) >> 16);
              MiIncreaseUsedPtesCount(UsedPtesHandle, 1u);
            }
            result = MiLargePageFault(a1, v7);
            if ( (int)result >= 0 )
            {
              return 3221226548LL;
            }
          }
          else
          {
            v36 = v50;
            v37 = v50;
            *(_QWORD *)v7 = ZeroPte;
            MiReleaseFaultState(v37, 0x11u, 0LL);
            MmAccessFault(0LL, v35);
            *(_BYTE *)(v36 + 13) &= ~1u;
            *(_BYTE *)(v36 + 12) = MiLockWorkingSetShared((__int64)&Process[1].ActiveProcessors.StaticBitmap[26]);
            return 3221226548LL;
          }
          return result;
        }
      }
    }
    *(_QWORD *)v7 = MiSwizzleInvalidPte(128LL);
    if ( v12 )
    {
      ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors.StaticBitmap[28]
                                                        + 284));
      v12 = v42;
    }
    if ( (v7 < 0xFFFFF6FB7DBED000uLL || v7 > 0xFFFFF6FB7DBEDFFFuLL) && LeafVa <= 0x7FFFFFFEFFFFLL )
    {
      v14 = MiGetUsedPtesHandle((__int64)(v7 << 25) >> 16);
      v45 = 0;
      v15 = v14;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v15 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v45);
        }
        while ( *(__int64 *)(v15 + 24) < 0 );
      }
      *(_QWORD *)(v15 + 16) ^= ((unsigned int)*(_QWORD *)(v15 + 16) ^ ((unsigned int)*(_QWORD *)(v15 + 16) + 0x10000)) & 0x3FF0000;
      _InterlockedAnd64((volatile signed __int64 *)(v15 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      MmIsAddressValidEx(*(_QWORD *)(v15 + 8) | 0x8000000000000000uLL);
      v12 = v42;
    }
  }
  v16 = *(_OWORD *)(a1 + 16);
  v53[0] = *(_OWORD *)a1;
  v17 = *(_OWORD *)(a1 + 32);
  v53[1] = v16;
  v18 = *(_OWORD *)(a1 + 48);
  v53[2] = v17;
  v19 = *(_OWORD *)(a1 + 64);
  v53[3] = v18;
  v20 = *(_OWORD *)(a1 + 80);
  v53[4] = v19;
  v21 = *(_OWORD *)(a1 + 96);
  v53[5] = v20;
  v22 = *(_OWORD *)(a1 + 112);
  LODWORD(v53[5]) = 0;
  v53[6] = v21;
  *(_QWORD *)&v53[8] = *(_QWORD *)(a1 + 128);
  v53[7] = v22;
  v23 = MiNodeFromFaultPacket(a1);
  ClosestImplicitNode = MiGetClosestImplicitNode(v23);
  if ( (*(_QWORD *)(a1 + 16) & 1) != 0 )
  {
    v26 = *(_BYTE *)(*(_QWORD *)(a1 + 16) & 0xFFFFFFFFFFFFFFFEuLL);
    if ( v26 == 2 )
    {
      LODWORD(v52[4]) = ClosestImplicitNode;
      *(_QWORD *)&v52[0] = (__int64)(v7 << 25) >> 16;
      *((_QWORD *)&v52[0] + 1) = 4096LL;
      *(_QWORD *)&v53[1] = (char *)&v52[1] + 9;
      BYTE8(v52[1]) = 2;
      *(_QWORD *)&v52[2] = v52;
      *((_QWORD *)&v52[2] + 1) = 1LL;
    }
    else if ( v26 == 1 || v26 == 3 || v26 == 5 )
    {
      *(_QWORD *)&v53[1] = 0LL;
    }
  }
  *((_QWORD *)&v53[0] + 1) = 2LL;
  *(_QWORD *)&v53[0] = (__int64)(v7 << 25) >> 16;
  *((_QWORD *)&v53[5] + 1) = v12;
  MiFillPteHierarchy(*(unsigned __int64 *)&v53[0], (unsigned __int64 *)&v53[1] + 1);
  result = MiDispatchFault((__int64)v53, &v47);
  if ( (_DWORD)result == -1073532109 )
  {
    v39 = v47;
    if ( (v53[5] & 0x20) != 0 )
    {
      *(_DWORD *)(v47 + 192) |= 0x40000u;
    }
    result = MiIssueHardFault((__int64)v53, v39);
  }
  if ( (BYTE5(v53[4]) & 1) != 0 )
  {
    v40 = *((_QWORD *)&v53[4] + 1);
    *(_OWORD *)(a1 + 56) = *(_OWORD *)((char *)&v53[3] + 8);
    *(_QWORD *)(a1 + 72) = v40;
  }
  if ( (int)result >= 0 )
  {
    if ( (*(_BYTE *)(a1 + 69) & 1) != 0 && (**(_BYTE **)(a1 + 8 * v51 + 24) & 1) == 0 )
    {
      return 3221226548LL;
    }
    return 0LL;
  }
  return result;
}
