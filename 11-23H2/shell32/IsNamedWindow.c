/*
 * XREFs of IsNamedWindow @ 0x1801D0AF2
 * Callers:
 *     ?UpdatePersonalizationWindowsProc@@YAHPEAUHWND__@@_J@Z @ 0x1801E20F0 (-UpdatePersonalizationWindowsProc@@YAHPEAUHWND__@@_J@Z.c)
 *     ?s_EnumWindowsBringToForeground@CUdfFormatter@@CAHPEAUHWND__@@_J@Z @ 0x18053A230 (-s_EnumWindowsBringToForeground@CUdfFormatter@@CAHPEAUHWND__@@_J@Z.c)
 *     ?FindBrowserWindow_Callback@@YAHPEAUHWND__@@_J@Z @ 0x1805CB530 (-FindBrowserWindow_Callback@@YAHPEAUHWND__@@_J@Z.c)
 *     _lambda_746b23bd0c4888c8726ea16c707fdfad_::operator() @ 0x180646A70 (_lambda_746b23bd0c4888c8726ea16c707fdfad_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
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
