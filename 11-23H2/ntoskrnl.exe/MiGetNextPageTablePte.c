/*
 * XREFs of MiGetNextPageTablePte
 * Callers:
 *     MiWalkPageTablesRecursively
 * Callees:
 *     _guard_dispatch_icall
 *     KeBugCheckEx
 *     MI_READ_PTE_LOCK_FREE
 *     MiFlushAllFilesystemPages
 *     MiFlushTbList
 *     MiGetLeafVa
 *     MiIsPdeOrAboveAccessible
 *     MiLockPageTableInternal
 *     MiReleaseWalkLocks
 *     MiUnlockPageTableInternal
 *     MmAccessFault
 */

__int64 __fastcall MiGetNextPageTablePte(__int64 a1, __int64 *a2, int a3)
{
  __int64 v3; // rbp
  unsigned __int64 v4; // rdi
  __int64 v6; // rax
  int v7; // ebx
  __int64 v9; // r15
  unsigned __int64 v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  void (__fastcall *v13)(__int64); // rax
  __int64 BugCheckParameter4; // rdi
  unsigned __int64 LeafVa; // rbx
  int v16; // eax
  ULONG_PTR v17; // rsi
  _OWORD v18[2]; // [rsp+30h] [rbp-88h] BYREF
  __int128 v19; // [rsp+50h] [rbp-68h]
  __int128 v20; // [rsp+60h] [rbp-58h]
  __int128 v21; // [rsp+70h] [rbp-48h]
  __int128 v22; // [rsp+80h] [rbp-38h]
  __int64 v23; // [rsp+90h] [rbp-28h]
  __int64 v24; // [rsp+D8h] [rbp+20h] BYREF

  v3 = a3;
  v4 = (unsigned __int64)a2;
  memset(v18, 0, sizeof(v18));
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v23 = 0LL;
  v22 = 0LL;
  if ( a3 == 3 )
  {
    v6 = MI_READ_PTE_LOCK_FREE((unsigned __int64)a2);
  }
  else
  {
    v6 = *a2;
  }
  v24 = v6;
  if ( !v6 )
  {
    return !(_DWORD)v3 && (*(_DWORD *)a1 & 1) != 0;
  }
  if ( (v6 & 1) == 0 )
  {
    if ( (int)v3 >= 1 )
    {
      if ( !(unsigned int)MiIsPdeOrAboveAccessible(v4) )
      {
        goto LABEL_28;
      }
    }
    else if ( !(_DWORD)v3 )
    {
      return 1LL;
    }
    if ( (*(_DWORD *)a1 & 0x80u) == 0 )
    {
      v12 = *(_QWORD *)(a1 + 16);
      if ( v12 )
      {
        MiFlushTbList(v12);
      }
      v13 = *(void (__fastcall **)(__int64))(a1 + 160);
      if ( v13 )
      {
        v13(a1);
      }
      if ( (*(_BYTE *)(a1 + 4) & 1) == 0 )
      {
        MiReleaseWalkLocks(a1);
      }
      BugCheckParameter4 = (__int64)(v4 << 25) >> 16;
      LeafVa = MiGetLeafVa(BugCheckParameter4);
      DWORD2(v19) = *(_DWORD *)(a1 + 12);
      v16 = MmAccessFault(2uLL, BugCheckParameter4, 0, (ULONG_PTR)v18 + 1);
      v17 = v16;
      if ( v16 >= 0 )
      {
        return 1LL;
      }
      if ( LeafVa >= 0xFFFF800000000000uLL || !BYTE12(v19) )
      {
        MiFlushAllFilesystemPages(1LL);
        KeBugCheckEx(0x7Au, 1uLL, v17, (ULONG_PTR)KeGetCurrentThread()->ApcState.Process, BugCheckParameter4);
      }
    }
    return 0LL;
  }
  if ( v4 == 0xFFFFF6FB7DBEDF68uLL )
  {
    return 0LL;
  }
  if ( (v6 & 0x80u) != 0LL )
  {
LABEL_28:
    if ( (*(_DWORD *)a1 & 0x40) == 0 )
    {
      return 1LL;
    }
    v11 = *(_QWORD *)(a1 + 168);
    for ( *(_DWORD *)v11 = v3; (_DWORD)v3; LODWORD(v3) = v3 - 1 )
    {
      v4 = (__int64)(v4 << 25) >> 16;
    }
    if ( v4 < ((*(_QWORD *)(a1 + 32) >> 9) & 0x7FFFFFFFF8uLL) - 0x98000000000LL )
    {
      v4 = ((*(_QWORD *)(a1 + 32) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    }
    *(_QWORD *)(v11 + 8) = v4;
    return 3LL;
  }
  v7 = *(_DWORD *)a1;
  if ( (*(_DWORD *)a1 & 0x200) != 0
    && qword_140C69818 != (PVOID)qword_140C69820
    && (PVOID)(((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v24) >> 12) & 0xFFFFFFFFFFLL) == *(&qword_140C69818 + v3) )
  {
    return 0LL;
  }
  if ( (int)v3 > ((*(unsigned __int8 *)(a1 + 4) >> 2) & 7) )
  {
    return 2LL;
  }
  if ( (v7 & 0x40) == 0 )
  {
    return 1LL;
  }
  v9 = *(_QWORD *)(a1 + 168);
  if ( (v7 & 4) != 0 )
  {
    MiLockPageTableInternal(*(_QWORD *)(a1 + 24), v4, 0);
    MiUnlockPageTableInternal(*(_QWORD *)(a1 + 24), ((v4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    *(_QWORD *)(a1 + 48) = v4;
  }
  v10 = (__int64)(v4 << 25) >> 16;
  if ( v10 < ((*(_QWORD *)(a1 + 32) >> 9) & 0x7FFFFFFFF8uLL) - 0x98000000000LL )
  {
    v10 = ((*(_QWORD *)(a1 + 32) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  }
  *(_QWORD *)(v9 + 8) = v10;
  return 3LL;
}
