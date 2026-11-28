/*
 * XREFs of ?_CanCloseWindow@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18030FFF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall _CanCloseWindow(struct IUnknown *a1, struct IShellItemArray *a2, __int64 a3, int *a4)
{
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  *a4 = 1;
  if ( (int)IUnknown_QueryServiceForWebBrowserApp(a1, &GUID_0002df05_0000_0000_c000_000000000046, &v6) >= 0 )
    *a4 = 0;
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v6);
  return 0LL;
}
