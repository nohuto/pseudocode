/*
 * XREFs of FeatureTuningInitializeGlobals @ 0x1800EA648
 * Callers:
 *     FeatureTuningInitialize @ 0x1800B6A5C (FeatureTuningInitialize.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InitializeQuerySystemFlags @ 0x1800E4520 (InitializeQuerySystemFlags.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FeatureTuningAPI@@@details@wil@@QEAA_NXZ @ 0x1800E6194 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FeatureTuningAPI@@@d_ea_1800E6194.c)
 *     FC_Initialize @ 0x1800EA488 (FC_Initialize.c)
 */

void __fastcall FeatureTuningInitializeGlobals(int a1)
{
  NTSTATUS v2; // eax
  NTSTATUS v3; // eax
  _BYTE v4[8]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v5[14]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v6[8]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v7[14]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v8[8]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v9[14]; // [rsp+158h] [rbp+58h] BYREF
  _BYTE v10[8]; // [rsp+1C8h] [rbp+C8h] BYREF
  _QWORD v11[14]; // [rsp+1D0h] [rbp+D0h] BYREF
  _BYTE v12[8]; // [rsp+240h] [rbp+140h] BYREF
  _QWORD v13[14]; // [rsp+248h] [rbp+148h] BYREF
  _BYTE v14[8]; // [rsp+2B8h] [rbp+1B8h] BYREF
  _QWORD v15[14]; // [rsp+2C0h] [rbp+1C0h] BYREF
  _BYTE v16[8]; // [rsp+330h] [rbp+230h] BYREF
  _QWORD v17[14]; // [rsp+338h] [rbp+238h] BYREF
  _BYTE v18[8]; // [rsp+3A8h] [rbp+2A8h] BYREF
  _QWORD v19[14]; // [rsp+3B0h] [rbp+2B0h] BYREF
  int v20; // [rsp+420h] [rbp+320h] BYREF
  _QWORD v21[14]; // [rsp+428h] [rbp+328h] BYREF
  _BYTE v22[8]; // [rsp+498h] [rbp+398h] BYREF
  _QWORD v23[14]; // [rsp+4A0h] [rbp+3A0h] BYREF
  _BYTE v24[112]; // [rsp+510h] [rbp+410h] BYREF
  __int64 v25; // [rsp+580h] [rbp+480h]
  wil::details::in1diag3 *retaddr; // [rsp+598h] [rbp+498h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FeatureTuningAPI>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_FeatureTuningAPI>::GetImpl'::`2'::impl) )
  {
    v25 = 0LL;
    v5[0] = &wistd::__function::__func<bool (*)(fc::experiment const &),bool (fc::experiment const &)>::`vftable';
    v5[1] = fc::details::should_load_experiment;
    v5[13] = v5;
    v7[0] = &wistd::__function::__func<long (*)(void),long (void)>::`vftable';
    v7[1] = fc::details::on_last_process_promotion_requested;
    v7[13] = v7;
    v9[0] = &wistd::__function::__func<void (*)(unsigned __int64),void (unsigned __int64)>::`vftable';
    v9[1] = on_change_subscriptions_modified;
    v9[13] = v9;
    v13[0] = off_1802219B0;
    v13[13] = v13;
    v15[0] = off_180221918;
    v15[13] = v15;
    v17[0] = off_1802218C8;
    v17[13] = v17;
    v19[0] = off_1802219D8;
    v19[13] = v19;
    v21[0] = off_180221960;
    v21[13] = v21;
    v23[0] = off_180221988;
    v23[13] = v23;
    v11[0] = ___7____func_P6AXIW4__FC_Report_Kind__IPEBDJI11PEAXV__function___A6AJI_Z_wistd____E__A6AXI0I1JI1123_Z___function_wistd__6B_;
    v11[1] = fc::details::report;
    v11[13] = v11;
    FC_Initialize(
      a1,
      (__int64)v10,
      (__int64)v24,
      (__int64)v22,
      (__int64)&v20,
      (__int64)v18,
      (__int64)v16,
      (__int64)v14,
      (__int64)v12,
      (__int64)v8,
      (__int64)v6,
      (__int64)v4);
    if ( a1 )
    {
      if ( a1 == 1 )
      {
        if ( g_on_query_system_flags_subscription )
        {
          v2 = RtlUnsubscribeWnfStateChangeNotification((PWNF_USER_CALLBACK)g_on_query_system_flags_subscription);
          if ( v2 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xAB,
              (int)"mincore\\featuretuning\\lib\\fc_api.cpp",
              (const char *)(unsigned int)v2);
          g_on_query_system_flags_subscription = 0LL;
        }
        if ( g_on_reload_tracking_list_changed_subscription )
        {
          v3 = RtlUnsubscribeWnfStateChangeNotification((PWNF_USER_CALLBACK)g_on_reload_tracking_list_changed_subscription);
          if ( v3 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xB2,
              (int)"mincore\\featuretuning\\lib\\fc_api.cpp",
              (const char *)(unsigned int)v3);
          g_on_reload_tracking_list_changed_subscription = 0LL;
        }
      }
    }
    else
    {
      InitializeQuerySystemFlags();
    }
  }
}
