/*
 * XREFs of ?CreateUriRuntimeClassFromShellItem@@YAJPEAUIShellItem@@PEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x18043DF24
 * Callers:
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIShellItemArray@@@Z @ 0x1804022BC (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180037D30 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180156444 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ??$?0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z @ 0x1802ADE50 (--$-0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z.c)
 *     ?GetUrlPartFromUrlHandler@@YAJPEAUIShellItem@@W4URL_PART@@PEAPEAG@Z @ 0x18043DFFC (-GetUrlPartFromUrlHandler@@YAJPEAUIShellItem@@W4URL_PART@@PEAPEAG@Z.c)
 */

__int64 __fastcall CreateUriRuntimeClassFromShellItem(
        struct IShellItem *a1,
        struct Windows::Foundation::IUriRuntimeClass **a2)
{
  const unsigned __int16 *v3; // rdx
  int UrlPartFromUrlHandler; // ebx
  __int64 *v5; // rax
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, HSTRING, struct Windows::Foundation::IUriRuntimeClass **); // rdi
  __int64 v9; // [rsp+20h] [rbp-48h] BYREF
  BSTR bstrString; // [rsp+28h] [rbp-40h] BYREF
  HSTRING string[4]; // [rsp+30h] [rbp-38h] BYREF

  *a2 = 0LL;
  UrlPartFromUrlHandler = GetUrlPartFromUrlHandler(a1, (enum URL_PART)a2, (unsigned __int16 **)&bstrString);
  if ( UrlPartFromUrlHandler >= 0 )
  {
    v9 = 0LL;
    v5 = (__int64 *)Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[23])v3);
    UrlPartFromUrlHandler = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
                              *v5,
                              &v9);
    if ( UrlPartFromUrlHandler >= 0 )
    {
      v6 = v9;
      v7 = *(__int64 (__fastcall **)(__int64, HSTRING, struct Windows::Foundation::IUriRuntimeClass **))(*(_QWORD *)v9 + 48LL);
      Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)string, bstrString);
      UrlPartFromUrlHandler = v7(v6, string[0], a2);
    }
    SysFreeString(bstrString);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
  }
  return (unsigned int)UrlPartFromUrlHandler;
}
