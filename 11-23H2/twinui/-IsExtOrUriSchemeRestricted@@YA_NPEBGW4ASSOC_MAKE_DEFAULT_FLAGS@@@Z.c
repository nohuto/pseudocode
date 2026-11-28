/*
 * XREFs of ?IsExtOrUriSchemeRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803EA284
 * Callers:
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803EAB48 (-SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB38 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800770A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18026C684 (--$GetActivationFactory@V-$ComPtr@UIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Window.c)
 */

char __fastcall IsExtOrUriSchemeRestricted(const WCHAR *a1, char a2)
{
  char v2; // si
  unsigned int v3; // r8d
  __int64 v4; // rbx
  void (__fastcall *v5)(__int64, PVOID, _BYTE *); // rdi
  HSTRING_HEADER *v6; // rax
  _BYTE v8[8]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+28h] [rbp-38h] BYREF
  const WCHAR *v10; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  __int64 v12; // [rsp+50h] [rbp-10h]

  v2 = 0;
  v10 = a1;
  v8[0] = 0;
  if ( (a2 & 2) == 0 )
  {
    v9 = 0LL;
    v12 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ApplicationDefaults.AppDefaultHelpers",
      0x37u,
      0x36u);
    if ( (int)Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics>>(
                v12,
                &v9) >= 0 )
    {
      v4 = v9;
      v5 = *(void (__fastcall **)(__int64, PVOID, _BYTE *))(*(_QWORD *)v9 + 48LL);
      v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v10, v3);
      v5(v4, v6[1].Reserved.Reserved1, v8);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
    if ( v8[0] )
      return 1;
  }
  return v2;
}
