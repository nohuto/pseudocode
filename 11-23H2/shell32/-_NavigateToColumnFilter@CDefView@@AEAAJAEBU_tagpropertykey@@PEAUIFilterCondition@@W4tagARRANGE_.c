/*
 * XREFs of ?_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z @ 0x180380840
 * Callers:
 *     ?OnCommit@CDefView@@UEAAJIAEBU_tagpropertykey@@W4tagARRANGE_MODE@@@Z @ 0x1803720D0 (-OnCommit@CDefView@@UEAAJIAEBU_tagpropertykey@@W4tagARRANGE_MODE@@@Z.c)
 * Callees:
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180026754 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ILRemoveLastID @ 0x1800919C0 (ILRemoveLastID.c)
 *     ILFindLastID @ 0x1800933B0 (ILFindLastID.c)
 *     SHBindToObject @ 0x1800934F0 (SHBindToObject.c)
 *     ?_IsViewStacked@CDefView@@AEAAHXZ @ 0x18009E854 (-_IsViewStacked@CDefView@@AEAAHXZ.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D1C70 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHSetFilterToIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUIFilterCondition@@PEAPEAU1@@Z @ 0x180373B4C (-SHSetFilterToIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUIFilterCondition@@PEAPEAU1.c)
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x1803799B8 (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?_ArrangeModeToVAM@@YA?AW4VIEW_ARRANGEMENT_MODE@@W4tagARRANGE_MODE@@@Z @ 0x180379C60 (-_ArrangeModeToVAM@@YA-AW4VIEW_ARRANGEMENT_MODE@@W4tagARRANGE_MODE@@@Z.c)
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x180379DEC (-_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_CreateStackedIDList@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18037ABC8 (-_CreateStackedIDList@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHSetPropertyFilter @ 0x180647FBC (SHSetPropertyFilter.c)
 */

__int64 __fastcall CDefView::_NavigateToColumnFilter(CDefView *a1, const PROPERTYKEY *a2, IUnknown *a3, int a4)
{
  const struct _tagpropertykey *v6; // r14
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

  v6 = a2;
  v7 = (__int64)a1;
  if ( a4 == 3 )
    goto LABEL_2;
  if ( a4 && (unsigned int)CDefView::_IsViewStacked(a1) )
  {
    a2 = &PKEY_Null;
    a1 = (CDefView *)v7;
LABEL_2:
    StackedIDList = CDefView::_CreateStackedIDList(a1, a2, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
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
      v9 = SHSetPropertyFilter((struct _ITEMIDLIST_RELATIVE *)pidl);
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
