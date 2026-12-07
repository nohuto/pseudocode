/*
 * XREFs of ?_GetViewItemCount@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z
 * Callers:
 *     ?GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 * Callees:
 *     ?_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AEAAJIIAEBUtagPROPVARIANT@@PEAU2@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CStatusBarPropertyStore::_GetViewItemCount(CStatusBarPropertyStore *this, struct tagPROPVARIANT *a2)
{
  unsigned int v2; // r8d
  struct tagPROPVARIANT v4; // [rsp+30h] [rbp-28h] BYREF

  v2 = *((_DWORD *)this + 10);
  memset(&v4, 0, sizeof(v4));
  return CStatusBarPropertyStore::_FormatStatusBarCountAndSize(0LL, (unsigned int)(v2 != 1) + 38208, v2, &v4, a2);
}
