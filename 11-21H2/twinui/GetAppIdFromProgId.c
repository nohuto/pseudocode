/*
 * XREFs of GetAppIdFromProgId @ 0x1803F9F74
 * Callers:
 *     ?_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x180123AF4 (-_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@.c)
 *     _anonymous_namespace_::GetDefaultAppId @ 0x180129104 (_anonymous_namespace_--GetDefaultAppId.c)
 *     _anonymous_namespace_::s_GetSiteForAppAssociatedWithUri @ 0x18012A3B8 (_anonymous_namespace_--s_GetSiteForAppAssociatedWithUri.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180195840 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x180264A6C (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?GetAppUserModelIdAndExtensionId@ImmersiveAssociationHelpers@@YAJPEAUHSTRING__@@00PEAPEAU2@1@Z @ 0x1803F9C00 (-GetAppUserModelIdAndExtensionId@ImmersiveAssociationHelpers@@YAJPEAUHSTRING__@@00PEAPEAU2@1@Z.c)
 */

__int64 __fastcall GetAppIdFromProgId(unsigned __int16 *a1, _QWORD *a2)
{
  const struct _GUID *v4; // rcx
  const struct _GUID *v5; // r8
  int AppUserModelIdAndExtensionId; // ebx
  void *v7; // rbx
  __int64 (__fastcall *v8)(void *, __int64, const WCHAR *, GUID *); // rdi
  HSTRING v9; // rbx
  __int64 (__fastcall *v10)(HSTRING, __int64, const wchar_t *, const WCHAR **); // rdi
  HSTRING v11; // rbx
  __int64 (__fastcall *v12)(HSTRING, __int64, const wchar_t *, const WCHAR **); // rdi
  HSTRING v13; // rbx
  __int64 (__fastcall *v14)(HSTRING, __int64, const wchar_t *, const WCHAR **); // rdi
  unsigned int v15; // r8d
  HSTRING Reserved1; // rdi
  unsigned int v17; // r8d
  HSTRING v18; // rbx
  unsigned int v19; // r8d
  HSTRING_HEADER *v20; // rax
  HSTRING v22; // [rsp+30h] [rbp-89h] BYREF
  void *v23; // [rsp+38h] [rbp-81h] BYREF
  const WCHAR *v24; // [rsp+40h] [rbp-79h] BYREF
  __int64 v25; // [rsp+48h] [rbp-71h]
  __int64 v26; // [rsp+50h] [rbp-69h]
  const WCHAR *v27; // [rsp+58h] [rbp-61h] BYREF
  __int64 v28; // [rsp+60h] [rbp-59h]
  __int64 v29; // [rsp+68h] [rbp-51h]
  const WCHAR *v30; // [rsp+70h] [rbp-49h] BYREF
  __int64 v31; // [rsp+78h] [rbp-41h]
  __int64 v32; // [rsp+80h] [rbp-39h]
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-31h] BYREF
  HSTRING_HEADER v34; // [rsp+A8h] [rbp-11h] BYREF
  HSTRING_HEADER v35; // [rsp+C8h] [rbp+Fh] BYREF

  *a2 = 0LL;
  v23 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
  AppUserModelIdAndExtensionId = AssocElemCreateForClass(v4, a1, v5, &v23);
  if ( AppUserModelIdAndExtensionId >= 0 )
  {
    v7 = v23;
    v22 = 0LL;
    v8 = *(__int64 (__fastcall **)(void *, __int64, const WCHAR *, GUID *))(*(_QWORD *)v23 + 64LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
    AppUserModelIdAndExtensionId = v8(v7, 35651598LL, L"open", &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502);
    if ( AppUserModelIdAndExtensionId >= 0 )
    {
      v9 = v22;
      v30 = 0LL;
      v31 = 0LL;
      v32 = 0LL;
      v10 = *(__int64 (__fastcall **)(HSTRING, __int64, const wchar_t *, const WCHAR **))(*(_QWORD *)v22 + 24LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
      v31 = -1LL;
      v32 = -1LL;
      AppUserModelIdAndExtensionId = v10(v9, 17760256LL, L"ContractId", &v30);
      if ( AppUserModelIdAndExtensionId >= 0 )
      {
        v11 = v22;
        v27 = 0LL;
        v28 = 0LL;
        v29 = 0LL;
        v12 = *(__int64 (__fastcall **)(HSTRING, __int64, const wchar_t *, const WCHAR **))(*(_QWORD *)v22 + 24LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
        v28 = -1LL;
        v29 = -1LL;
        AppUserModelIdAndExtensionId = v12(v11, 17760256LL, L"PackageId", &v27);
        if ( AppUserModelIdAndExtensionId >= 0 )
        {
          v13 = v22;
          v24 = 0LL;
          v25 = 0LL;
          v26 = 0LL;
          v14 = *(__int64 (__fastcall **)(HSTRING, __int64, const wchar_t *, const WCHAR **))(*(_QWORD *)v22 + 24LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
          v25 = -1LL;
          v26 = -1LL;
          AppUserModelIdAndExtensionId = v14(v13, 17760256LL, L"ActivatableClassId", &v24);
          if ( AppUserModelIdAndExtensionId >= 0 )
          {
            Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v24, v15)[1].Reserved.Reserved1;
            v18 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v34, &v27, v17)[1].Reserved.Reserved1;
            v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v35, &v30, v19);
            AppUserModelIdAndExtensionId = ImmersiveAssociationHelpers::GetAppUserModelIdAndExtensionId(
                                             (ImmersiveAssociationHelpers *)v20[1].Reserved.Reserved1,
                                             v18,
                                             Reserved1,
                                             a2,
                                             &v22);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
  return (unsigned int)AppUserModelIdAndExtensionId;
}
