/*
 * XREFs of CmpSortedValueEnumStackEntryStart
 * Callers:
 *     CmpSortedValueEnumStackStartFromKeyNodeStack
 * Callees:
 *     CmpAllocatePool
 *     CmSiFreeMemory
 *     HvpGetCellContextReinitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     qsort
 */

__int64 __fastcall CmpSortedValueEnumStackEntryStart(__int64 a1, ULONG_PTR a2, __int64 a3)
{
  unsigned int v4; // ebx
  size_t v7; // r14
  struct _PRIVILEGE_SET *Pool; // rsi
  ULONG_PTR v9; // rdx
  unsigned __int64 CellFlat; // rax
  unsigned int *v11; // r12
  _DWORD *v12; // rbp
  _QWORD *p_PrivilegeCount; // r13
  size_t v14; // r15
  ULONG_PTR v15; // rdx
  unsigned __int64 CellPaged; // rax
  _DWORD *v17; // r13
  __int64 v20; // [rsp+68h] [rbp+10h] BYREF
  _DWORD *v21; // [rsp+70h] [rbp+18h]

  v4 = 0;
  v20 = 0LL;
  HvpGetCellContextReinitialize((__int64)&v20);
  *(_QWORD *)a1 = a2;
  v7 = *(unsigned int *)(a3 + 36);
  if ( (_DWORD)v7 )
  {
    Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 8 * v7, 0x38374D43u);
    if ( Pool )
    {
      v21 = CmpAllocatePool(POOL_FLAG_PAGED, 8 * v7, 0x38374D43u);
      if ( v21 )
      {
        v9 = *(unsigned int *)(a3 + 40);
        if ( (*(_BYTE *)(a2 + 140) & 1) != 0 )
        {
          CellFlat = HvpGetCellFlat(a2, v9, &v20);
        }
        else
        {
          CellFlat = HvpGetCellPaged(a2, v9, (__int64)&v20);
        }
        v11 = (unsigned int *)CellFlat;
        v12 = v21;
        p_PrivilegeCount = &Pool->PrivilegeCount;
        v14 = v7;
        do
        {
          HvpGetCellContextReinitialize((__int64)v12);
          v15 = *v11;
          if ( (*(_BYTE *)(a2 + 140) & 1) != 0 )
          {
            CellPaged = HvpGetCellFlat(a2, v15, v12);
          }
          else
          {
            CellPaged = HvpGetCellPaged(a2, v15, (__int64)v12);
          }
          *p_PrivilegeCount = CellPaged;
          v12 += 2;
          ++p_PrivilegeCount;
          ++v11;
          --v14;
        }
        while ( v14 );
        v17 = v21;
        if ( (*(_BYTE *)(a2 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(a2, (__int64)&v20);
        }
        else
        {
          HvpReleaseCellPaged(a2, (unsigned int *)&v20);
        }
        qsort(Pool, v7, 8uLL, (int (__cdecl *)(const void *, const void *))CmpSortedValueEnumStackValueCompareFunction);
        *(_QWORD *)(a1 + 8) = Pool;
        *(_QWORD *)(a1 + 16) = v17;
        *(_DWORD *)(a1 + 24) = v7;
      }
      else
      {
        v4 = -1073741670;
        CmSiFreeMemory(Pool);
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v4;
}
