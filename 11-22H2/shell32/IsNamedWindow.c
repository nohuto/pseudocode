/*
 * XREFs of IsNamedWindow @ 0x1801D0682
 * Callers:
 *     ?UpdatePersonalizationWindowsProc@@YAHPEAUHWND__@@_J@Z @ 0x1801E1C80 (-UpdatePersonalizationWindowsProc@@YAHPEAUHWND__@@_J@Z.c)
 *     ?s_EnumWindowsBringToForeground@CUdfFormatter@@CAHPEAUHWND__@@_J@Z @ 0x18053A8D0 (-s_EnumWindowsBringToForeground@CUdfFormatter@@CAHPEAUHWND__@@_J@Z.c)
 *     ?FindBrowserWindow_Callback@@YAHPEAUHWND__@@_J@Z @ 0x1805CBE40 (-FindBrowserWindow_Callback@@YAHPEAUHWND__@@_J@Z.c)
 *     _lambda_746b23bd0c4888c8726ea16c707fdfad_::operator() @ 0x1806474B0 (_lambda_746b23bd0c4888c8726ea16c707fdfad_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall IsNamedWindow(HWND a1, const WCHAR *a2)
{
  unsigned int v3; // ebx
  WCHAR ClassName[64]; // [rsp+20h] [rbp-98h] BYREF

  v3 = 0;
  if ( GetClassNameW(a1, ClassName, 64) )
    LOBYTE(v3) = StrCmpICW(ClassName, a2) == 0;
  return v3;
}
