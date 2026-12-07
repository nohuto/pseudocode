/*
 * XREFs of ?_CreateStackedIDList@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z
 *     ?StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z
 * Callees:
 *     ?_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDefView::_CreateStackedIDList(CDefView *this, const struct _tagpropertykey *a2, ITEMIDLIST **a3)
{
  __int64 v3; // r9
  unsigned int v5; // eax
  IUnknown *v7; // rdx
  __int128 v8; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v3 = *((_QWORD *)this + 76);
  if ( v3 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *))(*(_QWORD *)v3 + 192LL))(
             *((_QWORD *)this + 76),
             a2);
  }
  v5 = *((_DWORD *)this + 300);
  v7 = (IUnknown *)*((_QWORD *)this + 99);
  v8 = *((_OWORD *)this + 30);
  return CDefView::_CreateSearchOnAnyFolder((__int64)this, v7, &v8, (__int64)a2, v5, a3);
}
