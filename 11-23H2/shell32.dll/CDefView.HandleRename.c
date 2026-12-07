/*
 * XREFs of ?HandleRename@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_GetChildId@CDefView@@AEAAJHPEAPEAUIChildId@@@Z
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::HandleRename(IShellFolder **this, const ITEMIDLIST *a2)
{
  const ITEMIDLIST *v2; // rbx
  int v4; // edi
  IShellFolder *v5; // rcx
  int v7; // [rsp+30h] [rbp-28h] BYREF
  struct IChildId *v8; // [rsp+38h] [rbp-20h] BYREF

  v2 = a2;
  v4 = -2147024809;
  v8 = 0LL;
  if ( a2
    || (v5 = this[158]) != 0LL
    && ((int (__fastcall *)(IShellFolder *, __int64, __int64, _QWORD, int *))v5->lpVtbl[2].BindToStorage)(
         v5,
         0xFFFFFFFFLL,
         1LL,
         0LL,
         &v7) >= 0
    && v7 != -1
    && (int)CDefView::_GetChildId((CDefView *)this, (unsigned int)v7, &v8) >= 0
    && (v2 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(struct IChildId *))(*(_QWORD *)v8 + 24LL))(v8)) != 0LL )
  {
    if ( (unsigned int)ILIsChild((const struct _ITEMIDLIST_RELATIVE *)v2) )
    {
      v4 = CDefView::SelectAndPositionItem(this, v2, 17, 0LL);
      if ( v4 >= 0 )
      {
        v4 = CDefView::SelectAndPositionItem(this, v2, 3, 0LL);
      }
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v8);
  return (unsigned int)v4;
}
