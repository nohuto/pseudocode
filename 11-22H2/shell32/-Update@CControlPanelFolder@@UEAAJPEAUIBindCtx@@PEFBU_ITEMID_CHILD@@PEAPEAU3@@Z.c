/*
 * XREFs of ?Update@CControlPanelFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x1804B0710
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800CC698 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??$_BindCtx_GetValue@PEAG@@YAJPEAUIBindCtx@@PEBGPEAPEAG@Z @ 0x180412550 (--$_BindCtx_GetValue@PEAG@@YAJPEAUIBindCtx@@PEBGPEAPEAG@Z.c)
 *     ??$_BindCtx_SetValue@H@@YAJPEAUIBindCtx@@PEBGH@Z @ 0x18047D804 (--$_BindCtx_SetValue@H@@YAJPEAUIBindCtx@@PEBGH@Z.c)
 */

__int64 __fastcall CControlPanelFolder::Update(
        CControlPanelFolder *this,
        struct IBindCtx *a2,
        const ITEMIDLIST *a3,
        struct _ITEMID_CHILD **a4)
{
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  if ( a2 )
  {
    pv = 0LL;
    if ( (int)_BindCtx_GetValue<unsigned short *>(a2, L"ExplicitProgid", (PWSTR *)&pv) >= 0 )
    {
      _BindCtx_SetValue<int>(a2, L"ExplicitAssociationSuccessful", 1);
      CoTaskMemFree(pv);
    }
  }
  return SHILCloneFirst(a3, a4);
}
