/*
 * XREFs of ?_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x18001AD58
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x18001A690 (-CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_HasConfirmAppCloseCapability@CAppCrusher@@AEAA_NPEAUIImmersiveApplication@@@Z @ 0x18001AE08 (-_HasConfirmAppCloseCapability@CAppCrusher@@AEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18001BEB8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop@@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_NotifyApplicationViaCloseRequest@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x180143D00 (-_NotifyApplicationViaCloseRequest@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_NotifyApplicationViaWindowService@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1K@Z @ 0x180143E54 (-_NotifyApplicationViaWindowService@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1K@Z.c)
 */

__int64 __fastcall CAppCrusher::_HandleConfirmAppClose(
        IUnknown *a1,
        struct IImmersiveApplication *a2,
        char a3,
        unsigned int a4)
{
  struct IUnknown *v6; // rsi
  unsigned int v8; // ebx
  __int64 v9; // rdx
  int v11; // ebp
  int v12; // eax
  __int64 v13; // rdx
  unsigned int v14; // [rsp+20h] [rbp-38h]
  _DWORD v15[10]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v17; // [rsp+70h] [rbp+18h] BYREF

  v6 = (struct IUnknown *)a2;
  if ( (a3 & 8) == 0 )
  {
    v8 = 0;
    if ( CAppCrusher::_HasConfirmAppCloseCapability((CAppCrusher *)a1, a2) )
    {
      LOBYTE(v9) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop>::GetImpl'::`2'::impl,
        v9);
      if ( ((int (__fastcall *)(struct IUnknown *, __int64, GUID *, int *))v6->__vftable[6].QueryInterface)(
             v6,
             1LL,
             &GUID_cd2d3dc4_03e6_49c5_9acf_ad01ab648e99,
             &v17) >= 0
        && v17 )
      {
        v11 = a3 & 4;
        v12 = CAppCrusher::_NotifyApplicationViaWindowService(a1, v6, v11 == 0, (a3 & 2) == 0, a4);
        if ( v12 >= 0 )
          return v11 == 0 ? 0x8000000A : 0;
        v13 = 1147LL;
      }
      else
      {
        if ( (a3 & 4) != 0
          || ((int (__fastcall *)(struct IUnknown *, _DWORD *))v6->__vftable[14].Release)(v6, v15) < 0
          || !v15[0] )
        {
          return v8;
        }
        v12 = CAppCrusher::_NotifyApplicationViaCloseRequest(a1, (struct IImmersiveApplication *)v6);
        if ( v12 >= 0 )
          return (unsigned int)-2147483638;
        v13 = 1160LL;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v13,
        (int)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
        (const char *)(unsigned int)v12);
    }
    return v8;
  }
  if ( (a3 & 4) == 0 )
  {
    v8 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x44E,
      (unsigned int)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
      (const char *)0x80070057LL,
      v14);
    return v8;
  }
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop>::GetImpl'::`2'::impl,
    a2);
  return 0LL;
}
