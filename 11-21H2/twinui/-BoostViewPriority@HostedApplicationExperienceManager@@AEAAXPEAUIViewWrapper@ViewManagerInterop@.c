/*
 * XREFs of ?BoostViewPriority@HostedApplicationExperienceManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18014CCBC
 * Callers:
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18014E254 (-HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliability_PerformanceBoost@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18014FE4C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LockReliability_PerformanceBoost@@@detail.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall HostedApplicationExperienceManager::BoostViewPriority(
        HostedApplicationExperienceManager *this,
        __int64 (__fastcall ***a2)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))
{
  __int64 (__fastcall *v3)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *); // rbx
  int v4; // eax
  wil::details::in1diag3 *v5; // rcx
  __int64 v6; // rdx
  int v7; // eax
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  HostedApplicationExperienceManager *v10; // [rsp+30h] [rbp+10h] BYREF
  __int64 v11; // [rsp+38h] [rbp+18h] BYREF

  v10 = this;
  v11 = 0LL;
  v3 = **a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  v4 = v3(
         (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)a2,
         &GUID_35f1648c_265f_402c_b575_c9a325451df5,
         &v11);
  v5 = retaddr;
  if ( v4 < 0 )
  {
    v6 = 1123LL;
LABEL_9:
    wil::details::in1diag3::_Log_Hr(
      v5,
      (void *)v6,
      (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_10;
  }
  RmActivityImportanceInitialize(&v10);
  BYTE3(v10) = -16;
  LOWORD(v10) = (unsigned __int16)v10 | 0x101;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliability_PerformanceBoost>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_LockReliability_PerformanceBoost>::GetImpl'::`2'::impl,
    0LL);
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 64LL))(v11, (unsigned int)v10);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x471,
      (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
  v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 80LL))(v11, 2LL);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x472,
      (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 48LL))(v11);
  v5 = retaddr;
  if ( v4 < 0 )
  {
    v6 = 1141LL;
    goto LABEL_9;
  }
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
}
