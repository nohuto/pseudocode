/*
 * XREFs of ?_IndexToID@CSFToolbar@@IEAAIH@Z
 * Callers:
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z
 *     ?_OnContextMenu@CSFToolbar@@MEAA_J_K_J@Z
 *     ?_RefreshIcons@CSFToolbar@@IEAAXXZ
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CSFToolbar::_IndexToID(HWND *this, int a2)
{
  LRESULT v2; // rax
  unsigned int v3; // ecx
  LPARAM lParam; // [rsp+20h] [rbp-38h] BYREF

  v2 = SendMessageW(this[30], 0x417u, a2, (LPARAM)&lParam);
  v3 = -1;
  if ( v2 )
  {
    return HIDWORD(lParam);
  }
  return v3;
}
