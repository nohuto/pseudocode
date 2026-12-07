/*
 * XREFs of ?_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z
 * Callers:
 *     ?OnCommit@CDefView@@UEAAJIAEBU_tagpropertykey@@W4tagARRANGE_MODE@@@Z
 * Callees:
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z
 *     ?_ArrangeModeToVAM@@YA?AW4VIEW_ARRANGEMENT_MODE@@W4tagARRANGE_MODE@@@Z
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z
 *     ?_CreateStackedIDList@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_IsViewStacked@CDefView@@AEAAHXZ
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     ?SHSetFilterToIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUIFilterCondition@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ILFindLastID
 *     ILRemoveLastID
 *     SHBindToObject
 *     SHSetPropertyFilter
 */

__int64 __fastcall CDefView::_NavigateToColumnFilter(CDefView *a1, const PROPERTYKEY *a2, IUnknown *a3, int a4)
{
  struct _tagpropertykey *v6; // r14
  __int64 v7; // rdi
  int StackedIDList; // eax
  int v9; // ebx
  const struct _ITEMID_CHILD *ID; // rax
  int v11; // eax
  __int64 v12; // rdx
  struct _ITEMIDLIST_ABSOLUTE *v14; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF

  v6 = (struct _tagpropertykey *)a2;
  v7 = (__int64)a1;
  if ( a4 == 3 )
  {
    goto LABEL_2;
  }
  if ( a4 && (unsigned int)CDefView::_IsViewStacked(a1) )
  {
    a2 = &PKEY_Null;
    a1 = (CDefView *)v7;
LABEL_2:
    StackedIDList = CDefView::_CreateStackedIDList(a1, a2, (ITEMIDLIST **)&pidl);
    goto LABEL_7;
  }
  StackedIDList = SHILClone(*(const struct _ITEMIDLIST_RELATIVE **)(v7 + 784), (struct _ITEMIDLIST_RELATIVE **)&pidl);
LABEL_7:
  v9 = StackedIDList;
  if ( StackedIDList >= 0 )
  {
    v14 = 0LL;
    if ( SHBindToObject(0LL, pidl, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv) < 0 )
    {
      ID = (const struct _ITEMID_CHILD *)ILFindLastID(pidl);
      v9 = SHSetFilterToIDList(ID, v6, a3, (struct _ITEMID_CHILD **)&pv);
      if ( v9 < 0 )
      {
LABEL_16:
        CoTaskMemFree((LPVOID)pidl);
        return (unsigned int)v9;
      }
      ILRemoveLastID((LPITEMIDLIST)pidl);
      v9 = SHILCombine(pidl, (const ITEMIDLIST *)pv, &v14);
      CoTaskMemFree(pv);
    }
    else
    {
      v9 = SHSetPropertyFilter((struct _ITEMIDLIST_RELATIVE *)pidl, v6, (__int64)a3, (LPCITEMIDLIST *)&v14);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    if ( v9 >= 0 )
    {
      *(_DWORD *)(v7 + 956) |= 3u;
      if ( a4 )
      {
        v11 = _ArrangeModeToVAM(a4);
        CDefView::_ArrangeByMode(v7, v12, v6, v11);
      }
      v9 = CDefView::_BrowseToIDList((IUnknown **)v7, v14, 0);
      CoTaskMemFree(v14);
    }
    goto LABEL_16;
  }
  return (unsigned int)v9;
}
