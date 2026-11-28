/*
 * XREFs of ?_IndexToID@CSFToolbar@@IEAAIH@Z @ 0x180673110
 * Callers:
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z @ 0x180672AAC (-_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z.c)
 *     ?_OnContextMenu@CSFToolbar@@MEAA_J_K_J@Z @ 0x1806732A0 (-_OnContextMenu@CSFToolbar@@MEAA_J_K_J@Z.c)
 *     ?_RefreshIcons@CSFToolbar@@IEAAXXZ @ 0x180674840 (-_RefreshIcons@CSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall CSFToolbar::_IndexToID(HWND *this, int a2)
{
  LRESULT v2; // rax
  unsigned int v3; // ecx
  LPARAM lParam; // [rsp+20h] [rbp-38h] BYREF

  v2 = SendMessageW(this[30], 0x417u, a2, (LPARAM)&lParam);
  v3 = -1;
  if ( v2 )
    return HIDWORD(lParam);
  return v3;
}
