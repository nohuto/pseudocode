/*
 * XREFs of ?get_ImageLocation@CSplashScreenEvents@@UEAAJPEAURect@Foundation@Windows@@@Z @ 0x1803C4EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002045C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x18040EDD4 (-GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CSplashScreenEvents::get_ImageLocation(CSplashScreenEvents *this, HWND *a2)
{
  signed int CoreWindowHandleForCallingThread; // edi
  char *v5; // rbx
  __int64 v6; // rax
  unsigned int v8; // [rsp+20h] [rbp-40h] BYREF
  HWND hWnd; // [rsp+28h] [rbp-38h] BYREF
  float v10[2]; // [rsp+30h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v12[16]; // [rsp+48h] [rbp-18h] BYREF

  *(_OWORD *)a2 = 0LL;
  CoreWindowHandleForCallingThread = CallerIdentity::GetCoreWindowHandleForCallingThread((CallerIdentity *)&hWnd, a2);
  if ( CoreWindowHandleForCallingThread >= 0 )
  {
    if ( GetClientRect(hWnd, &Rect) )
    {
      CoreWindowHandleForCallingThread = 0;
LABEL_5:
      v8 = 100;
      GetScaleFactorForWindow(hWnd, &v8);
      v5 = (char *)this + 88;
      v10[0] = (float)(Rect.right - Rect.left);
      v6 = *(_QWORD *)v5;
      v10[1] = (float)(Rect.bottom - Rect.top);
      (*(void (__fastcall **)(char *, float *))(v6 + 16))(v5, v10);
      (*(void (__fastcall **)(char *, _QWORD))(*(_QWORD *)v5 + 8LL))(v5, v8);
      *(_OWORD *)a2 = *(_OWORD *)(*(__int64 (__fastcall **)(char *, _BYTE *))(*(_QWORD *)v5 + 40LL))(v5, v12);
      return (unsigned int)CoreWindowHandleForCallingThread;
    }
    CoreWindowHandleForCallingThread = ResultFromKnownLastError();
    if ( CoreWindowHandleForCallingThread >= 0 )
      goto LABEL_5;
  }
  return (unsigned int)CoreWindowHandleForCallingThread;
}
