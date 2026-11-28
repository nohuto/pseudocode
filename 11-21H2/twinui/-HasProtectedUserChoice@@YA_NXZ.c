/*
 * XREFs of ?HasProtectedUserChoice@@YA_NXZ @ 0x1803E659C
 * Callers:
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803E6F28 (-SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     SetDefaultAssociation @ 0x1803E7AC8 (SetDefaultAssociation.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802574F0 (--$GetActivationFactory@V-$ComPtr@UIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Window.c)
 */

bool HasProtectedUserChoice(void)
{
  bool v0; // bl
  _BYTE v2[8]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v3; // [rsp+28h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-38h] BYREF
  __int64 v5; // [rsp+48h] [rbp-20h]

  v2[0] = 0;
  v3 = 0LL;
  v5 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ApplicationDefaults.AppDefaultHelpers",
    0x37u,
    0x36u);
  if ( (int)Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics>>(
              v5,
              &v3) >= 0 )
    (*(void (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v3 + 64LL))(v3, 1LL, v2);
  v0 = v2[0] != 0;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v3);
  return v0;
}
