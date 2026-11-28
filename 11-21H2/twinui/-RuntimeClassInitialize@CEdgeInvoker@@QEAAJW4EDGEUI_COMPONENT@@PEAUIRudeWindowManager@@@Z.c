/*
 * XREFs of ?RuntimeClassInitialize@CEdgeInvoker@@QEAAJW4EDGEUI_COMPONENT@@PEAUIRudeWindowManager@@@Z @ 0x1803FA764
 * Callers:
 *     ??$MakeAndInitialize@VCTaskbarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@Details@WRL@Microsoft@@YAJPEAPEAVCTaskbarInvoker@@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@Z @ 0x180201E54 (--$MakeAndInitialize@VCTaskbarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@Det.c)
 *     ??$MakeAndInitialize@VCTitleBarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@Details@WRL@Microsoft@@YAJPEAPEAVCTitleBarInvoker@@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@Z @ 0x180201F40 (--$MakeAndInitialize@VCTitleBarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@De.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QEAA_NXZ @ 0x1800B50E8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QEAA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Register@UIRudeWindowManager@@P81@EAAJPEAUIRudeWindowManagerEvents@@PEAK@ZP81@EAAJK@ZPEAVCEdgeInvoker@@@SmartCookie@@QEAAJPEAUIRudeWindowManager@@P81@EAAJPEAUIRudeWindowManagerEvents@@PEAK@ZP81@EAAJK@ZPEAVCEdgeInvoker@@@Z @ 0x1803FA22C (--$Register@UIRudeWindowManager@@P81@EAAJPEAUIRudeWindowManagerEvents@@PEAK@ZP81@EAAJK@ZPEAVCEdg.c)
 */

__int64 __fastcall CEdgeInvoker::RuntimeClassInitialize(__int64 a1, int a2, __int64 *a3)
{
  __int64 v5; // r8
  __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v11; // [rsp+48h] [rbp+10h] BYREF

  *(_DWORD *)(a1 + 120) = a2;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SAWTest>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_SAWTest>::GetImpl'::`2'::impl)
    && a3 )
  {
    SmartCookie::Register<IRudeWindowManager,long (IRudeWindowManager::*)(IRudeWindowManagerEvents *,unsigned long *),long (IRudeWindowManager::*)(unsigned long),CEdgeInvoker *>(
      a1 + 128,
      (__int64)a3,
      v5);
    v6 = *a3;
    v11 = 0;
    v7 = (*(__int64 (__fastcall **)(__int64 *, int *))(v6 + 40))(a3, &v11);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x23,
        (int)"shell\\lib\\edgeinvoker\\edgeinvoker.cpp",
        (const char *)(unsigned int)v7);
      return v8;
    }
    *(_BYTE *)(a1 + 117) = v11 != 0;
  }
  return 0LL;
}
