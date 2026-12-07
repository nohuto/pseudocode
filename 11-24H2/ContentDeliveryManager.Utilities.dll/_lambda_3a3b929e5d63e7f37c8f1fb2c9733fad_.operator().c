/*
 * XREFs of ??R_lambda_3a3b929e5d63e7f37c8f1fb2c9733fad_@@QEBA@XZ
 * Callers:
 *     ?Run@?$functor_wrapper_void@AEAV_lambda_3a3b929e5d63e7f37c8f1fb2c9733fad_@@@details@wil@@UEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$YourPhoneTaskbarIconCreated@AEAW4TaskbarPinReason@Pinning@Mobility@@@MobilityExperienceTelemetry@Telemetry@MobilityExperience@@SAXAEAW4TaskbarPinReason@Pinning@Mobility@@@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_YourPhoneTaskbarIcon@@@details@wil@@QEAA?AW4Variant_YourPhoneTaskbarIcon@@W4VariantReportingKind@3@_N@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?get@?$static_lazy@VTaskbarContentDeliveryPinningTelemetry@@@details@wil@@QEAAPEAVTaskbarContentDeliveryPinningTelemetry@@P6AXXZ@Z
 *     ?GetMobilityValue@MobilityExperienceSettings@CreativeFramework@@YAJPEBG0PEAE@Z
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z
 *     ?IsInRestrictedRegion@Pinning@Mobility@@YA_NXZ
 *     ?IsSystemProductValidForTaskbarIcon@Pinning@Mobility@@YA_NXZ
 *     ?isTaskbarIconCreationBlockedByPolicy@Policy@Mobility@@YA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_YourPhoneTaskbarIcon@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetMobilityValue@MobilityExperienceSettings@CreativeFramework@@YAJEPEBG0@Z
 *     ?TaskbarOutOfSpaceForPin_@TaskbarContentDeliveryPinningTelemetry@@QEAAXPEBG@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
char __fastcall _lambda_3a3b929e5d63e7f37c8f1fb2c9733fad_::operator()(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int8 *a4)
{
  int MobilityValue; // eax
  Mobility::Pinning *v6; // rcx
  int v7; // r15d
  Mobility::Pinning *v8; // rcx
  HRESULT v9; // eax
  __int64 v10; // rax
  int v11; // eax
  int v12; // eax
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, PVOID, __int64, __int64); // rsi
  __int64 v15; // rdi
  HSTRING_HEADER *v16; // rax
  __int64 v17; // r8
  int v18; // eax
  DWORD v19; // eax
  __int64 v20; // r9
  __int64 v21; // r9
  CreativeFramework::MobilityExperienceSettings *v22; // rcx
  const unsigned __int16 *v23; // r9
  __int64 *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // r8
  TaskbarContentDeliveryPinningTelemetry *v27; // rcx
  int v28; // eax
  int ppv; // [rsp+28h] [rbp-29h]
  int ppva; // [rsp+28h] [rbp-29h]
  unsigned __int16 v32[2]; // [rsp+38h] [rbp-19h] BYREF
  DWORD pdwValue; // [rsp+3Ch] [rbp-15h] BYREF
  __int64 v34; // [rsp+40h] [rbp-11h] BYREF
  LPVOID v35; // [rsp+48h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-1h] BYREF
  __int64 v37; // [rsp+68h] [rbp+17h]
  HSTRING_HEADER v38; // [rsp+70h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  LOBYTE(v32[0]) = 0;
  MobilityValue = CreativeFramework::MobilityExperienceSettings::GetMobilityValue(
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\Mobility",
                    L"YourPhoneAppTaskbarIconCreated",
                    v32,
                    a4);
  if ( MobilityValue < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      135LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\MobilityPinning.h",
      (const char *)(unsigned int)MobilityValue,
      ppv);
  }
  if ( !LOBYTE(v32[0]) )
  {
    LOBYTE(MobilityValue) = Mobility::Policy::isTaskbarIconCreationBlockedByPolicy(retaddr);
    if ( !(_BYTE)MobilityValue )
    {
      pdwValue = 0;
      LOBYTE(MobilityValue) = SLGetWindowsInformationDWORD(
                                L"ContentDeliveryManager-License-ContentDeliveryAllowed",
                                &pdwValue);
      v7 = 2;
      if ( pdwValue >= 2 )
      {
        LOBYTE(MobilityValue) = Mobility::Pinning::IsSystemProductValidForTaskbarIcon(v6);
        if ( (_BYTE)MobilityValue )
        {
          LOBYTE(MobilityValue) = wil::details::FeatureImpl<__WilFeatureTraits_Feature_YourPhoneTaskbarIcon>::__private_GetVariant((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_YourPhoneTaskbarIcon>::GetImpl'::`2'::impl);
          if ( (_BYTE)MobilityValue == 3
            || (LOBYTE(MobilityValue) = Mobility::Pinning::IsInRestrictedRegion(v8), !(_BYTE)MobilityValue) )
          {
            if ( *a1 != 2 && a1[1] != 2 && (*a1 == 1 || a1[1] == 1 || a1[2] == 1) )
            {
              v35 = 0LL;
              v9 = CoCreateInstance(
                     &GUID_228826af_02e1_4226_a9e0_99a855e455a6,
                     0LL,
                     0x404u,
                     &GUID_9767060c_9476_42e2_8f7b_2f10fd13765c,
                     &v35);
              if ( v9 < 0 )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  155LL,
                  (__int64)"onecoreuap\\internal\\shell\\inc\\MobilityPinning.h",
                  (const char *)(unsigned int)v9,
                  ppva);
              }
              v34 = 0LL;
              v10 = *(_QWORD *)v35;
              v34 = 0LL;
              v11 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(v10 + 96))(
                      v35,
                      &GUID_db147050_dcbf_4699_abaf_273e512e2a91,
                      &GUID_f96b5c0d_8f3b_42bd_a71d_20081f499cb3,
                      &v34);
              if ( v11 < 0 )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  158LL,
                  (__int64)"onecoreuap\\internal\\shell\\inc\\MobilityPinning.h",
                  (const char *)(unsigned int)v11,
                  ppva);
              }
              LOBYTE(v32[0]) = 0;
              v12 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)v34 + 96LL))(v34, v32);
              if ( v12 < 0 )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  161LL,
                  (__int64)"onecoreuap\\internal\\shell\\inc\\MobilityPinning.h",
                  (const char *)(unsigned int)v12,
                  ppva);
              }
              if ( LOBYTE(v32[0]) )
              {
                v13 = v34;
                v14 = *(__int64 (__fastcall **)(__int64, PVOID, __int64, __int64))(*(_QWORD *)v34 + 48LL);
                v37 = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, word_1800E6824, 1u, 0);
                v15 = v37;
                v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v38, (const WCHAR **)&off_1800C9410);
                LOBYTE(ppva) = 1;
                LOBYTE(v17) = 1;
                v18 = v14(v13, v16[1].Reserved.Reserved1, v17, v15);
                if ( v18 < 0 )
                {
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    168LL,
                    (__int64)"onecoreuap\\internal\\shell\\inc\\MobilityPinning.h",
                    (const char *)(unsigned int)v18,
                    ppva);
                }
                v19 = 0;
                if ( *a1 == 1 )
                {
                  v19 = 1;
                  v7 = 3;
                }
                if ( a1[1] == 1 )
                {
                  v19 = v7;
                }
                pdwValue = v19;
                if ( a1[2] == 1 )
                {
                  pdwValue = v19 | 4;
                }
                MobilityExperience::Telemetry::MobilityExperienceTelemetry::YourPhoneTaskbarIconCreated<enum Mobility::Pinning::TaskbarPinReason &>((int *)&pdwValue);
                wil::details::FeatureImpl<__WilFeatureTraits_Feature_YourPhoneTaskbarIcon>::ReportUsage(
                  (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_YourPhoneTaskbarIcon>::GetImpl'::`2'::impl,
                  1u,
                  0,
                  v20);
                wil::details::FeatureImpl<__WilFeatureTraits_Feature_YourPhoneTaskbarIcon>::ReportUsage(
                  (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_YourPhoneTaskbarIcon>::GetImpl'::`2'::impl,
                  1u,
                  1u,
                  v21);
              }
              else
              {
                v24 = wil::details::static_lazy<TaskbarContentDeliveryPinningTelemetry>::get(
                        (__int64)retaddr,
                        (void (__cdecl *)())_lambda_8df9595ef2b54e9d87dd50e21e23ed4b_::_lambda_invoker_cdecl_);
                if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)v24, v25, v26) )
                {
                  wil::details::static_lazy<TaskbarContentDeliveryPinningTelemetry>::get(
                    (__int64)v22,
                    (void (__cdecl *)())_lambda_8df9595ef2b54e9d87dd50e21e23ed4b_::_lambda_invoker_cdecl_);
                  TaskbarContentDeliveryPinningTelemetry::TaskbarOutOfSpaceForPin_(
                    v27,
                    L"Microsoft.YourPhone_8wekyb3d8bbwe!App");
                }
              }
              LOBYTE(v22) = 1;
              v28 = CreativeFramework::MobilityExperienceSettings::SetMobilityValue(
                      v22,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\Mobility",
                      L"YourPhoneAppTaskbarIconCreated",
                      v23);
              if ( v28 < 0 )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  184LL,
                  (__int64)"onecoreuap\\internal\\shell\\inc\\MobilityPinning.h",
                  (const char *)(unsigned int)v28,
                  ppva);
              }
              wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v34);
              LOBYTE(MobilityValue) = wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v35);
            }
          }
        }
      }
    }
  }
  return MobilityValue;
}
