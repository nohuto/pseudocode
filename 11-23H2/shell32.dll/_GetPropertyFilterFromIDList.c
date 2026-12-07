/*
 * XREFs of ?_GetPropertyFilterFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAIPEAPEAUIFilterCondition@@@Z
 * Callers:
 *     ?_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z
 *     ?GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z
 *     IsFilteredByProperty
 *     SHSetPropertyFilter
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ILRemoveLastID
 *     IsEqualGUID
 *     SHBindToFolderIDListParentEx
 */

__int64 __fastcall _GetPropertyFilterFromIDList(
        const struct _ITEMIDLIST_ABSOLUTE *a1,
        struct _tagpropertykey *a2,
        unsigned int *a3,
        struct IFilterCondition **a4)
{
  HRESULT v7; // ebx
  int v8; // edi
  unsigned int v9; // r12d
  const ITEMIDLIST *v10; // rcx
  struct IFilterCondition *v11; // rcx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-50h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-48h] BYREF
  struct IFilterCondition *v15; // [rsp+40h] [rbp-40h] BYREF
  void *ppv; // [rsp+48h] [rbp-38h] BYREF
  int v17; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v18[2]; // [rsp+58h] [rbp-28h] BYREF
  int v19; // [rsp+68h] [rbp-18h]

  if ( a4 )
  {
    *a4 = 0LL;
  }
  if ( a3 )
  {
    *a3 = 0;
  }
  v7 = SHILClone(a1, (struct _ITEMIDLIST_RELATIVE **)&pidl);
  if ( v7 >= 0 )
  {
    v8 = 0;
    v9 = 0;
    while ( !(unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)pidl) )
    {
      if ( !v8 )
      {
        v7 = SHBindToFolderIDListParentEx(0LL, v10, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv, &ppidlLast);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, int *))(*(_QWORD *)ppv + 168LL))(ppv, ppidlLast, &v17);
          if ( v7 >= 0 && v17 == 2 )
          {
            v7 = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, _QWORD, GUID *, struct IFilterCondition **))(*(_QWORD *)ppv + 40LL))(
                   ppv,
                   ppidlLast,
                   0LL,
                   &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                   &v15);
            if ( v7 >= 0 )
            {
              if ( (*(int (__fastcall **)(struct IFilterCondition *, _QWORD *))(*(_QWORD *)v15 + 80LL))(v15, v18) >= 0
                && a2->pid == v19
                && IsEqualGUID(a2, v18) )
              {
                v8 = 1;
                if ( a3 )
                {
                  *a3 = v9;
                }
                if ( a4 )
                {
                  v11 = v15;
                  *a4 = v15;
                  (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v11 + 8LL))(v11);
                }
              }
              else
              {
                v8 = 0;
              }
              (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v15 + 16LL))(v15);
            }
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        ILRemoveLastID(pidl);
        ++v9;
        if ( v7 >= 0 )
        {
          continue;
        }
      }
      if ( v7 < 0 )
      {
        goto LABEL_27;
      }
      break;
    }
    if ( !v8 )
    {
      v7 = -2147467259;
    }
LABEL_27:
    CoTaskMemFree(pidl);
  }
  return (unsigned int)v7;
}
