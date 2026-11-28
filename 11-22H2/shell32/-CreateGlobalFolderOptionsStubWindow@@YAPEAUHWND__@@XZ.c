/*
 * XREFs of ?CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ @ 0x1805D6174
 * Callers:
 *     ?SetupAndRunPropertySheet@@YAII@Z @ 0x1805D7E38 (-SetupAndRunPropertySheet@@YAII@Z.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x1800B3420 (SHFusionCreateWindowEx.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x1800D4664 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     LoadIconMetric @ 0x18068C7E8 (LoadIconMetric.c)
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
    v1 = 4194432;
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
