/*
 * XREFs of ?DisplayNameFromObjectWithOwner@@YAJPEAUIObjectWithOwner@@PEAPEAG@Z @ 0x180485224
 * Callers:
 *     ?IUnknown_GetOwnerDisplayName@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x18048702C (-IUnknown_GetOwnerDisplayName@@YAJPEAUIUnknown@@PEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetUserNameFromOnlineProvider@@YAJPEBGPEAPEAG@Z @ 0x1806968C0 (-GetUserNameFromOnlineProvider@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall DisplayNameFromObjectWithOwner(struct IObjectWithOwner *a1, unsigned __int16 **a2)
{
  void *v2; // rbx
  int v4; // edi
  int UserNameFromOnlineProvider; // eax
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  LPCWCH lpString2; // [rsp+48h] [rbp-20h] BYREF

  v2 = 0LL;
  *a2 = 0LL;
  v4 = (*(__int64 (__fastcall **)(struct IObjectWithOwner *, LPVOID *, _QWORD, _QWORD, LPCWCH *, _QWORD))(*(_QWORD *)a1 + 24LL))(
         a1,
         &pv,
         0LL,
         0LL,
         &lpString2,
         0LL);
  if ( v4 >= 0 )
  {
    if ( lpString2 )
    {
      UserNameFromOnlineProvider = GetUserNameFromOnlineProvider(lpString2, a2);
      v2 = pv;
      v4 = UserNameFromOnlineProvider;
    }
    else
    {
      *a2 = (unsigned __int16 *)pv;
      pv = 0LL;
    }
    CoTaskMemFree(v2);
    CoTaskMemFree((LPVOID)lpString2);
  }
  return (unsigned int)v4;
}
