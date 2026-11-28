/*
 * XREFs of ?SHLogicalToPhysicalDPI@@YAHPEAUHWND__@@H@Z @ 0x1801B64C4
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1804A17BC (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800A74F0 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall SHLogicalToPhysicalDPI(HWND a1, int a2)
{
  int v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = a2;
  SHLogicalToPhysicalDPI(a1, &v3, 0LL);
  return (unsigned int)v3;
}
