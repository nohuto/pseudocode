/*
 * XREFs of ?GetAppDisplayNameFromPackageFamilyName@StoreFrontHelperUtils@@YAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x1803C9028
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x1803C88E4 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x180037930 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x180039D54 (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18003F220 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18009784C (--$GetActivationFactory@V-$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Mi.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall StoreFrontHelperUtils::GetAppDisplayNameFromPackageFamilyName(
        const WCHAR *this,
        HSTRING *a2,
        struct Microsoft::WRL::Wrappers::HString *a3)
{
  __int64 *v5; // rax
  int v6; // eax
  __int64 v7; // rcx
  int v8; // edi
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, _QWORD, PVOID, __int64 *); // rdi
  int v11; // eax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, _QWORD, __int64 *); // rdi
  __int64 v14; // rbx
  __int64 v15; // rbx
  int ActivationFactory; // eax
  __int64 (__fastcall *v17)(__int64, __int64, __int64 *); // rdi
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, HSTRING *); // rdi
  __int64 v21; // [rsp+30h] [rbp-19h] BYREF
  __int64 v22; // [rsp+38h] [rbp-11h] BYREF
  unsigned int v23; // [rsp+40h] [rbp-9h] BYREF
  __int64 v24; // [rsp+48h] [rbp-1h] BYREF
  __int64 v25; // [rsp+50h] [rbp+7h] BYREF
  __int64 v26; // [rsp+58h] [rbp+Fh] BYREF
  HSTRING_HEADER string; // [rsp+60h] [rbp+17h] BYREF
  __int64 v28; // [rsp+78h] [rbp+2Fh]

  v26 = 0LL;
  v25 = 0LL;
  v5 = (__int64 *)Windows::Internal::StringReference::StringReference(
                    (HSTRING *)&string,
                    L"Windows.Internal.StateRepository.Application");
  v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics>>(
         *v5,
         &v26);
  v7 = 0LL;
  v8 = v6;
  v24 = 0LL;
  if ( v6 >= 0 )
  {
    v9 = v26;
    v10 = *(__int64 (__fastcall **)(__int64, _QWORD, PVOID, __int64 *))(*(_QWORD *)v26 + 288LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&string, this);
    v11 = v10(v9, 0LL, string.Reserved.Reserved1, &v24);
    v7 = v24;
    v8 = v11;
  }
  v23 = 0;
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 56LL))(v7, &v23);
    if ( v8 >= 0 )
    {
      if ( !v23 )
      {
        v8 = -2143326191;
LABEL_7:
        v22 = 0LL;
        v21 = 0LL;
LABEL_16:
        StoreFrontHelperTelemetry::TraceLoggingInfo("GetAppDisplayNameFromPackageFamilyName failed with 0x%x", v8);
        goto LABEL_17;
      }
      if ( v23 > 1 )
      {
        v8 = -2143326192;
        goto LABEL_7;
      }
      v12 = v24;
      v13 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v24 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
      v8 = v13(v12, 0LL, &v25);
    }
  }
  v14 = 0LL;
  v22 = 0LL;
  if ( v8 >= 0 )
  {
    v28 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &string,
      L"Windows.Internal.StateRepository.ApplicationResourceResolver",
      0x3Du,
      0x3Cu);
    v15 = v28;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
    ActivationFactory = RoGetActivationFactory(v15, &GUID_84463b2a_c88e_4597_b41f_17d3bf6486e9, &v22);
    v14 = v22;
    v8 = ActivationFactory;
  }
  v21 = 0LL;
  if ( v8 < 0 )
    goto LABEL_16;
  v17 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v14 + 48LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
  v8 = v17(v14, v25, &v21);
  if ( v8 < 0 )
    goto LABEL_16;
  v18 = v21;
  v19 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v21 + 48LL);
  WindowsDeleteString(*a2);
  *a2 = 0LL;
  v8 = v19(v18, a2);
  if ( v8 < 0 )
    goto LABEL_16;
LABEL_17:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
  return (unsigned int)v8;
}
