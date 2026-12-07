/*
 * XREFs of ?Update@CControlPanelFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_BindCtx_GetValue@PEAG@@YAJPEAUIBindCtx@@PEBGPEAPEAG@Z
 *     ??$_BindCtx_SetValue@H@@YAJPEAUIBindCtx@@PEBGH@Z
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z
 *     __security_check_cookie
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
