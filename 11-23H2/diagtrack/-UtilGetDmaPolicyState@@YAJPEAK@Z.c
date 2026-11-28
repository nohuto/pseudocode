/*
 * XREFs of ?UtilGetDmaPolicyState@@YAJPEAK@Z @ 0x1802C03DC
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1802C1E40 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEB_WII@Z @ 0x1800F9780 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEB_WII@Z.c)
 *     ??1?$unique_ptr@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@@U?$interface_release@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@@@@@utl@@QEAA@XZ @ 0x180159B0C (--1-$unique_ptr@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@@U-$interface_rel.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_IntegratedServicesPolicyControl@@@details@wil@@QEAA_NXZ @ 0x1801ABADC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_IntegratedServicesPolicyControl@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall UtilGetDmaPolicyState(unsigned int *a1)
{
  int v3; // eax
  unsigned int v4; // ebx
  int ActivationFactory; // eax
  __int64 v6; // rdx
  __int64 v7; // rax
  unsigned int v8; // [rsp+24h] [rbp-3Ch] BYREF
  __int64 *v9; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_IntegratedServicesPolicyControl>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_IntegratedServicesPolicyControl>::GetImpl'::`2'::impl) )
    return 1LL;
  v3 = RoInitialize(1LL);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v9 = 0LL;
    v11 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.System.Profile.RegionPolicyEvaluator",
      0x36u,
      0x35u);
    ActivationFactory = RoGetActivationFactory(v11, &GUID_1ca20398_c1d9_5f12_b40a_6528206e3b5e, &v9);
    v4 = ActivationFactory;
    if ( ActivationFactory >= 0 )
    {
      v7 = *v9;
      *(_OWORD *)&hstringHeader.Reserved.Reserved1 = xmmword_1803C2720;
      ActivationFactory = (*(__int64 (__fastcall **)(__int64 *, HSTRING_HEADER *, unsigned int *))(v7 + 56))(
                            v9,
                            &hstringHeader,
                            &v8);
      v4 = ActivationFactory;
      if ( ActivationFactory >= 0 )
      {
        *a1 = v8;
        v4 = 0;
        goto LABEL_11;
      }
      v6 = 5587LL;
    }
    else
    {
      v6 = 5582LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"onecore\\windows\\feedback\\core\\common\\lib\\utility.cpp",
      (const char *)(unsigned int)ActivationFactory);
LABEL_11:
    utl::unique_ptr<Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,interface_release<Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>>::~unique_ptr<Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,interface_release<Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>>((__int64 *)&v9);
    RoUninitialize();
    return v4;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x15C6,
    (int)"onecore\\windows\\feedback\\core\\common\\lib\\utility.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
