/*
 * XREFs of ?CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ
 * Callers:
 *     ?SetupAndRunPropertySheet@@YAII@Z
 * Callees:
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z
 *     __security_check_cookie
 *     LoadIconMetric
 *     memset_0
 *     SHFusionCreateWindowEx
 */

HWND CreateGlobalFolderOptionsStubWindow(void)
{
  HINSTANCE v0; // rcx
  DWORD v1; // ebx
  unsigned __int16 *v2; // rcx
  WNDCLASSW WndClass; // [rsp+60h] [rbp-68h] BYREF

  memset_0(&WndClass, 0, sizeof(WndClass));
  WndClass.lpfnWndProc = (WNDPROC)GlobalFolderOptionStubWndProc;
  WndClass.hInstance = g_hinst;
  WndClass.lpszClassName = L"MSGlobalFolderOptionsStub";
  LoadIconMetric(v0, (PCWSTR)0xA6, 1, &WndClass.hIcon);
  RegisterClassW(&WndClass);
  v1 = 128;
  if ( (unsigned int)IsBiDiLocalizedSystemEx(v2) )
  {
    v1 = 4194432;
  }
  return SHFusionCreateWindowEx(
           v1,
           L"MSGlobalFolderOptionsStub",
           &c_szNULL,
           0,
           0x80000000,
           0x80000000,
           0,
           0,
           0LL,
           0LL,
           g_hinst,
           0LL);
}
