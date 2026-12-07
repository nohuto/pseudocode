/*
 * XREFs of ?SHLogicalToPhysicalDPI@@YAHPEAUHWND__@@H@Z
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     __security_check_cookie
 */

__int64 __fastcall SHLogicalToPhysicalDPI(HWND a1, int a2)
{
  int v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = a2;
  SHLogicalToPhysicalDPI(a1, &v3, 0LL);
  return (unsigned int)v3;
}
