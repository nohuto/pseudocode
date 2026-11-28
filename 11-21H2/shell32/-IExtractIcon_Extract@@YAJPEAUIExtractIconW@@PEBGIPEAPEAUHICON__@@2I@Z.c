/*
 * XREFs of ?IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z @ 0x180068060
 * Callers:
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x180067B40 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z @ 0x1802C57BC (-ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IExtractIcon_Extract(
        struct IExtractIconW *a1,
        const unsigned __int16 *a2,
        __int64 a3,
        HICON *a4,
        HICON *a5)
{
  HICON *p_hIcon; // rdi
  unsigned int v7; // ebx
  HICON hIcon; // [rsp+40h] [rbp-28h] BYREF

  p_hIcon = a5;
  hIcon = 0LL;
  if ( !a5 )
    p_hIcon = &hIcon;
  v7 = ((__int64 (__fastcall *)(struct IExtractIconW *, const unsigned __int16 *))a1->lpVtbl[2].GetIconLocation)(a1, a2);
  if ( !v7 && p_hIcon == &hIcon )
  {
    DestroyIcon(hIcon);
    if ( a4 )
    {
      if ( !*a4 )
        return (unsigned int)-2147467259;
    }
  }
  return v7;
}
