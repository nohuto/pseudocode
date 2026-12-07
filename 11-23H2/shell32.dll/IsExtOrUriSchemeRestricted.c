/*
 * XREFs of ?IsExtOrUriSchemeRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z
 * Callers:
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall IsExtOrUriSchemeRestricted(const WCHAR *a1, char a2)
{
  char v2; // si
  __int64 v3; // rbx
  void (__fastcall *v4)(__int64, _QWORD, _BYTE *); // rdi
  __int64 v5; // rax
  _BYTE v7[8]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v8; // [rsp+28h] [rbp-38h] BYREF
  const WCHAR *v9; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp-10h]

  v2 = 0;
  v9 = a1;
  v7[0] = 0;
  if ( (a2 & 2) == 0 )
  {
    v8 = 0LL;
    v11 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ApplicationDefaults.AppDefaultHelpers",
      0x37u,
      0x36u);
    if ( (int)Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics>>(
                v11,
                &v8) >= 0 )
    {
      v3 = v8;
      v4 = *(void (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v8 + 48LL);
      v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&hstringHeader, &v9);
      v4(v3, *(_QWORD *)(v5 + 24), v7);
    }
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v8);
    if ( v7[0] )
    {
      return 1;
    }
  }
  return v2;
}
