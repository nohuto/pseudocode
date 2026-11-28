/*
 * XREFs of ?DisplayChangeTimerProc@CMagnifierMonitorListSetting@DataModel@SystemSettings@@CAXPEAUHWND__@@I_KK@Z @ 0x1800C75B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_755a1c8832f5d1b85abfde5897cbfa1a_@@@?$CSingletonHelper@UWINDOWPROC_PARAMS@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_755a1c8832f5d1b85abfde5897cbfa1a_@@@Z @ 0x1800228A4 (--$_Notify@V_lambda_755a1c8832f5d1b85abfde5897cbfa1a_@@@-$CSingletonHelper@UWINDOWPROC_PARAMS@Da.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800CE1BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4Repor.c)
 */

void __fastcall SystemSettings::DataModel::CMagnifierMonitorListSetting::DisplayChangeTimerProc(
        HWND a1,
        int a2,
        __int64 a3)
{
  HWND v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h]
  int v8; // [rsp+2Ch] [rbp-1Ch]
  __int64 v9; // [rsp+30h] [rbp-18h]
  __int64 v10; // [rsp+38h] [rbp-10h]
  HWND *v11; // [rsp+50h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  v6 = a1;
  v10 = 0LL;
  v8 = 0;
  v7 = a2;
  v11 = &v6;
  v9 = a3;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::_Notify<_lambda_755a1c8832f5d1b85abfde5897cbfa1a_>(
    (_RTL_CRITICAL_SECTION *)&SystemSettings::DataModel::g_WorkerWindowSingletonSta,
    (_OWORD **)&v11);
}
