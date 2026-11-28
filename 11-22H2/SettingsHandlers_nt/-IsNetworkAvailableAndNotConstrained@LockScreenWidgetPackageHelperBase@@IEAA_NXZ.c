/*
 * XREFs of ?IsNetworkAvailableAndNotConstrained@LockScreenWidgetPackageHelperBase@@IEAA_NXZ @ 0x18014B93C
 * Callers:
 *     ?AllowPackageInstall@StartExperiencePackageHelper@@UEAA_NXZ @ 0x180141D10 (-AllowPackageInstall@StartExperiencePackageHelper@@UEAA_NXZ.c)
 *     ?AllowPackageInstall@WebExperiencePackageHelper@@UEAA_NXZ @ 0x180141DF0 (-AllowPackageInstall@WebExperiencePackageHelper@@UEAA_NXZ.c)
 *     ?AllowPackageInstall@WidgetPlatformPackageHelper@@UEAA_NXZ @ 0x180141E30 (-AllowPackageInstall@WidgetPlatformPackageHelper@@UEAA_NXZ.c)
 *     LockScreenWidgetPackageHelperBase::TryInstallStoreApplicationAsync$_ResumeCoro$1 @ 0x180151E90 (LockScreenWidgetPackageHelperBase--TryInstallStoreApplicationAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800F7878 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180102070 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??$call@P6A?AUConnectionProfile@Connectivity@Networking@Windows@winrt@@AEBUINetworkInformationStatics@2345@@Z@?$factory_cache_entry@UNetworkInformation@Connectivity@Networking@Windows@winrt@@UINetworkInformationStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A?AUConnectionProfile@Connectivity@Networking@Windows@2@AEBUINetworkInformationStatics@4562@@Z@Z @ 0x180138D90 (--$call@P6A-AUConnectionProfile@Connectivity@Networking@Windows@winrt@@AEBUINetworkInformationSt.c)
 *     ??R_lambda_3dbfe9da8b0db60d975c7a909fdd7f97_@@QEBA@AEBUINetworkInformationStatics@Connectivity@Networking@Windows@winrt@@@Z @ 0x180140A2C (--R_lambda_3dbfe9da8b0db60d975c7a909fdd7f97_@@QEBA@AEBUINetworkInformationStatics@Connectivity@N.c)
 *     ?GetConnectionCost@?$consume_Windows_Networking_Connectivity_IConnectionProfile@UIConnectionProfile@Connectivity@Networking@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801450B0 (-GetConnectionCost@-$consume_Windows_Networking_Connectivity_IConnectionProfile@UIConnectionProf.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall LockScreenWidgetPackageHelperBase::IsNetworkAvailableAndNotConstrained(
        LockScreenWidgetPackageHelperBase *this)
{
  char v1; // r14
  char v2; // di
  char v3; // si
  signed int v4; // eax
  signed int v5; // eax
  signed int v6; // eax
  signed int v7; // eax
  const char *v8; // r9
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11[6]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  char v13; // [rsp+60h] [rbp+8h]
  char v14; // [rsp+68h] [rbp+10h]
  const struct winrt::Windows::Networking::Connectivity::INetworkInformationStatics *(__fastcall *v15)(const struct winrt::Windows::Networking::Connectivity::INetworkInformationStatics *, __int64); // [rsp+70h] [rbp+18h] BYREF
  int v16; // [rsp+78h] [rbp+20h] BYREF

  try
  {
    v1 = 0;
    v13 = 0;
    v2 = 1;
    v3 = 1;
    v14 = 1;
    v11[1] = (__int64)&qword_180382B98;
    _InterlockedAdd64(&qword_180382B98, 1uLL);
    if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Networking::Connectivity::NetworkInformation,winrt::Windows::Networking::Connectivity::INetworkInformationStatics> )
    {
      _lambda_3dbfe9da8b0db60d975c7a909fdd7f97_::operator()(
        (__int64)this,
        v11,
        &winrt::impl::factory_cache_entry_v<winrt::Windows::Networking::Connectivity::NetworkInformation,winrt::Windows::Networking::Connectivity::INetworkInformationStatics>);
      _InterlockedDecrement64(&qword_180382B98);
    }
    else
    {
      _InterlockedDecrement64(&qword_180382B98);
      v15 = _lambda_3dbfe9da8b0db60d975c7a909fdd7f97_::_lambda_invoker_cdecl_;
      winrt::impl::factory_cache_entry<winrt::Windows::Networking::Connectivity::NetworkInformation,winrt::Windows::Networking::Connectivity::INetworkInformationStatics>::call<winrt::Windows::Networking::Connectivity::ConnectionProfile (*)(winrt::Windows::Networking::Connectivity::INetworkInformationStatics const &)>(
        (__int64)this,
        (__int64)v11,
        (void (__fastcall **)(__int64, __int64 *))&v15);
    }
    if ( v11[0] )
    {
      LODWORD(v15) = 0;
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11[0] + 56LL))(v11[0], &v15);
      if ( v4 < 0 )
        winrt::throw_hresult(v4);
      if ( (_DWORD)v15 == 3 )
      {
        v1 = 1;
        v13 = 1;
        winrt::impl::consume_Windows_Networking_Connectivity_IConnectionProfile<winrt::Windows::Networking::Connectivity::IConnectionProfile>::GetConnectionCost(
          v11,
          &v10);
        if ( v10 )
        {
          v16 = 0;
          v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 48LL))(v10, &v16);
          if ( v5 < 0 )
            winrt::throw_hresult(v5);
          LOBYTE(v15) = 0;
          v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 56LL))(v10, &v15);
          if ( v6 < 0 )
            winrt::throw_hresult(v6);
          if ( (_BYTE)v15 )
            goto LABEL_16;
          LOBYTE(v15) = 0;
          v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 64LL))(v10, &v15);
          if ( v7 < 0 )
            winrt::throw_hresult(v7);
          if ( (_BYTE)v15 || (unsigned int)(v16 - 2) <= 1 )
          {
LABEL_16:
            v3 = 1;
            v14 = 1;
          }
          else
          {
            v3 = 0;
            v14 = 0;
          }
        }
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v10);
      }
      else
      {
        v1 = 0;
        v13 = 0;
      }
    }
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(v11);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1BD,
      (int)"shellcommon\\internal\\shell\\inc\\LockScreenWidgetPackageHelper.h",
      v8);
    v2 = 1;
    v1 = v13;
    v3 = v14;
  }
  if ( !v1 || v3 )
    return 0;
  return v2;
}
