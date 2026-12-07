/*
 * XREFs of IsNamedWindow
 * Callers:
 *     ?FindBrowserWindow_Callback@@YAHPEAUHWND__@@_J@Z
 *     ?s_EnumWindowsBringToForeground@CUdfFormatter@@CAHPEAUHWND__@@_J@Z
 *     ?UpdatePersonalizationWindowsProc@@YAHPEAUHWND__@@_J@Z
 *     _lambda_746b23bd0c4888c8726ea16c707fdfad_::operator()
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall IsNamedWindow(HWND a1, const WCHAR *a2)
{
  unsigned int v3; // ebx
  WCHAR ClassName[64]; // [rsp+20h] [rbp-98h] BYREF

  v3 = 0;
  if ( GetClassNameW(a1, ClassName, 64) )
  {
    LOBYTE(v3) = StrCmpICW(ClassName, a2) == 0;
  }
  return v3;
}
