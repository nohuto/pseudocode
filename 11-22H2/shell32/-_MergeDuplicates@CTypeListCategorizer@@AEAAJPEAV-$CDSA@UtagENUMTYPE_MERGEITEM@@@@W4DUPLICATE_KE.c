/*
 * XREFs of ?_MergeDuplicates@CTypeListCategorizer@@AEAAJPEAV?$CDSA@UtagENUMTYPE_MERGEITEM@@@@W4DUPLICATE_KEEP_ORDER@1@@Z @ 0x1802DD7D4
 * Callers:
 *     ?OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ @ 0x1802DA710 (-OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     DSA_Sort @ 0x1800B0384 (DSA_Sort.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DB8C4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHCombineMultipleFilterConditions@@YAJPEBGAEBU_tagpropertykey@@W4tagCONDITION_TYPE@@IPEAPEAUIFilterCondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1802896A0 (-SHCombineMultipleFilterConditions@@YAJPEBGAEBU_tagpropertykey@@W4tagCONDITION_TYPE@@IPEAPEAUIFi.c)
 */

__int64 __fastcall CTypeListCategorizer::_MergeDuplicates(__int64 a1, HDSA *a2, int a3)
{
  int v3; // ebx
  struct _DSA *v4; // rcx
  HDSA *v5; // r15
  unsigned __int64 v6; // rbp
  void *v7; // rcx
  struct IFilterCondition **v8; // r13
  int v9; // esi
  __int64 v10; // rdi
  int v11; // r12d
  PVOID ItemPtr; // r14
  LPCWSTR *v13; // r15
  enum tagCONDITION_TYPE v14; // r8d
  __int64 v15; // rcx
  struct IFilterCondition **v16; // r14
  const struct _GUID *v18; // [rsp+28h] [rbp-70h]
  int v19; // [rsp+40h] [rbp-58h]
  HLOCAL hMem; // [rsp+58h] [rbp-40h] BYREF
  __int64 v23; // [rsp+60h] [rbp-38h]

  v23 = a1;
  v3 = 0;
  v4 = *a2;
  v5 = a2;
  if ( *a2 )
  {
    v6 = *(int *)v4;
    if ( (_DWORD)v6 )
    {
      DSA_Sort(v4, (PFNDACOMPARE)DSA_SortEnumTypeByName, 0LL);
      hMem = 0LL;
      if ( !is_mul_ok(v6, 8uLL) )
        return (unsigned int)-2147024362;
      v19 = CTLocalAllocPolicy::Alloc(v7, 64, 8 * v6, &hMem);
      v3 = v19;
      if ( v19 >= 0 )
      {
        v8 = (struct IFilterCondition **)hMem;
        v9 = 0;
        while ( 1 )
        {
          if ( v9 >= (int)v6 )
            goto LABEL_23;
          v10 = 0LL;
          v11 = v9 + 1;
          ItemPtr = DSA_GetItemPtr(*v5, v9);
          if ( v9 + 1 >= (int)v6 )
            goto LABEL_22;
          do
          {
            v13 = (LPCWSTR *)DSA_GetItemPtr(*a2, v11);
            if ( lstrcmpiW(*(LPCWSTR *)ItemPtr, *v13) )
              break;
            ++v9;
            if ( !(_DWORD)v10 )
            {
              LODWORD(v10) = 1;
              *v8 = (struct IFilterCondition *)*((_QWORD *)ItemPtr + 1);
              *((_QWORD *)ItemPtr + 1) = 0LL;
            }
            v15 = (unsigned int)v10;
            v10 = (unsigned int)(v10 + 1);
            v8[v15] = (struct IFilterCondition *)v13[1];
            v13[1] = 0LL;
            if ( a3 == 1 )
            {
              if ( *((_DWORD *)v13 + 4) >= *((_DWORD *)ItemPtr + 4) )
                goto LABEL_17;
            }
            else if ( a3 || *((_DWORD *)v13 + 4) <= *((_DWORD *)ItemPtr + 4) )
            {
              goto LABEL_17;
            }
            ItemPtr = v13;
LABEL_17:
            ++v11;
          }
          while ( v11 < (int)v6 );
          v3 = v19;
          if ( (_DWORD)v10 )
          {
            v19 = SHCombineMultipleFilterConditions(
                    *(const unsigned __int16 **)ItemPtr,
                    (const struct _tagpropertykey *)(v23 + 24),
                    v14,
                    v10,
                    v8,
                    v18,
                    (void **)ItemPtr + 1);
            v3 = v19;
            v16 = v8;
            do
            {
              (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)*v16 + 16LL))(*v16);
              ++v16;
              --v10;
            }
            while ( v10 );
          }
          v5 = a2;
LABEL_22:
          ++v9;
          if ( v3 < 0 )
          {
LABEL_23:
            LocalFree(v8);
            if ( v3 >= 0 && *v5 )
              DSA_Sort(*v5, (PFNDACOMPARE)DSA_SortEnumTypeByOrder, 0LL);
            return (unsigned int)v3;
          }
        }
      }
    }
  }
  return (unsigned int)v3;
}
