/*
 * XREFs of MiClearNonPagedPtes
 * Callers:
 *     MiCommitPoolMemory
 *     MmFreePoolMemory
 *     MmFreeSecurePoolMemory
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MiDeleteNonPagedPoolPte
 *     MiDeleteNonPagedPoolTail
 *     MiFastLockLeafPageTable
 *     MiFillPteHierarchy
 *     MiGetAnyMultiplexedVm
 *     MiGetLeafVa
 *     MiLockWorkingSetShared
 *     MiLogNonPagedPoolReleaseEvent
 *     MiReturnPhysicalPoolPages
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 */

__int64 __fastcall MiClearNonPagedPtes(ULONG_PTR LeafVa, __int64 a2, unsigned int a3, unsigned int a4)
{
  unsigned int v7; // esi
  char v8; // r12
  char *AnyMultiplexedVm; // r15
  unsigned __int64 v10; // r13
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // r10
  int v14; // r14d
  unsigned __int64 v15; // rbx
  __int64 v16; // r10
  unsigned __int64 v17; // rdi
  __int64 v18; // rax
  __int64 v19; // rcx
  char v21; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v22; // [rsp+28h] [rbp-D8h]
  _OWORD v23[2]; // [rsp+30h] [rbp-D0h] BYREF
  ULONG_PTR BugCheckParameter2[22]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v25[28]; // [rsp+100h] [rbp+0h] BYREF

  v21 = a4;
  v7 = a4;
  memset(BugCheckParameter2, 0, sizeof(BugCheckParameter2));
  memset(v25, 0, sizeof(v25));
  v8 = 0;
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(5);
  LODWORD(BugCheckParameter2[0]) = 2183;
  BugCheckParameter2[19] = (ULONG_PTR)MiDeleteNonPagedPoolPte;
  BugCheckParameter2[4] = LeafVa;
  BugCheckParameter2[20] = (ULONG_PTR)MiDeleteNonPagedPoolTail;
  v10 = (a2 << 12) + LeafVa - 1;
  BugCheckParameter2[5] = v10;
  BugCheckParameter2[21] = (ULONG_PTR)v25;
  v25[25] = __PAIR64__(v7, a3);
  v25[1] = 20LL;
  LODWORD(v25[0]) = v11;
  WORD2(v25[0]) = v11;
  v25[2] = v11;
  v25[3] = v11;
  BugCheckParameter2[3] = (ULONG_PTR)AnyMultiplexedVm;
  HIBYTE(BugCheckParameter2[0]) = MiLockWorkingSetShared((__int64)AnyMultiplexedVm);
  if ( LeafVa <= v10 )
  {
    do
    {
      memset(v23, 0, sizeof(v23));
      if ( !(unsigned int)MiFastLockLeafPageTable((__int64)AnyMultiplexedVm, LeafVa, 0) )
      {
        break;
      }
      MiFillPteHierarchy(LeafVa, (unsigned __int64 *)v23);
      v14 = v13 - 1;
      v22 = *((_QWORD *)v23 + v13);
      v15 = *((_QWORD *)v23 + (int)v13 - 1);
      MiFillPteHierarchy(v10, (unsigned __int64 *)v23);
      v17 = *((_QWORD *)v23 + v16);
      if ( v17 > (v15 & 0xFFFFFFFFFFFFF000uLL | 0xFF8) )
      {
        v17 = v15 & 0xFFFFFFFFFFFFF000uLL | 0xFF8;
      }
      while ( v15 <= v17 )
      {
        MiDeleteNonPagedPoolPte(BugCheckParameter2, v15, v14);
        v18 = (unsigned int)(LODWORD(BugCheckParameter2[1]) + 1);
        LODWORD(BugCheckParameter2[1]) = 0;
        v15 += 8 * v18;
      }
      MiDeleteNonPagedPoolTail((__int64)BugCheckParameter2);
      if ( (*(_QWORD *)(48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE(v22) >> 12) & 0xFFFFFFFFFFLL) - 0x21FFFFFFFFE8LL) & 0x3FFFFFFFFFFFFFFFLL) == 1 )
      {
        v8 = 1;
      }
      MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v22);
      LeafVa = MiGetLeafVa(v15);
    }
    while ( LeafVa <= v10 );
    LOBYTE(v7) = v21;
    if ( !v8 )
    {
      if ( LeafVa > v10 )
      {
        goto LABEL_13;
      }
      BugCheckParameter2[4] = LeafVa;
    }
    MiWalkPageTables(BugCheckParameter2);
  }
LABEL_13:
  LOBYTE(v12) = HIBYTE(BugCheckParameter2[0]);
  MiUnlockWorkingSetShared(AnyMultiplexedVm, v12);
  v19 = v25[23];
  if ( v25[23] )
  {
    if ( (BYTE4(PerfGlobalGroupMask) & 1) != 0 )
    {
      MiLogNonPagedPoolReleaseEvent((_QWORD *)v25[23]);
      v19 = v25[23];
    }
    MiReturnPhysicalPoolPages(v19, 2u);
  }
  if ( v25[24] )
  {
    MiReturnPhysicalPoolPages(v25[24], (2 * (v7 & 2)) | 3);
  }
  return HIDWORD(v25[26]);
}
