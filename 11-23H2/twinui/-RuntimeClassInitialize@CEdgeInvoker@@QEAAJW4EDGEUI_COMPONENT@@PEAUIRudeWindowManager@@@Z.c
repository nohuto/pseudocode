/*
 * XREFs of ?RuntimeClassInitialize@CEdgeInvoker@@QEAAJW4EDGEUI_COMPONENT@@PEAUIRudeWindowManager@@@Z @ 0x1803FCF60
 * Callers:
 *     ??$MakeAndInitialize@VCTaskbarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@Details@WRL@Microsoft@@YAJPEAPEAVCTaskbarInvoker@@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@Z @ 0x18021CB3C (--$MakeAndInitialize@VCTaskbarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@Det.c)
 *     ??$MakeAndInitialize@VCTitleBarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@Details@WRL@Microsoft@@YAJPEAPEAVCTitleBarInvoker@@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@Z @ 0x18021CC20 (--$MakeAndInitialize@VCTitleBarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@De.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800A5FA0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QEAAX_NW4Reporting.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Register@UIRudeWindowManager@@P81@EAAJPEAUIRudeWindowManagerEvents@@PEAK@ZP81@EAAJK@ZPEAVCEdgeInvoker@@@SmartCookie@@QEAAJPEAUIRudeWindowManager@@P81@EAAJPEAUIRudeWindowManagerEvents@@PEAK@ZP81@EAAJK@ZPEAVCEdgeInvoker@@@Z @ 0x1803FCAB4 (--$Register@UIRudeWindowManager@@P81@EAAJPEAUIRudeWindowManagerEvents@@PEAK@ZP81@EAAJK@ZPEAVCEdg.c)
 */

__int64 __fastcall CEdgeInvoker::RuntimeClassInitialize(__int64 a1, int a2, __int64 *a3, __int64 a4)
{
  __int64 v6; // r8
  __int64 v7; // rax
  int v8; // eax
  unsigned int v9; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v12; // [rsp+48h] [rbp+10h] BYREF

  *(_DWORD *)(a1 + 120) = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SAWTest>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SAWTest>::GetImpl'::`2'::impl,
    1u,
    (__int64)a3,
    a4);
  if ( a3 )
  {
    SmartCookie::Register<IRudeWindowManager,long (IRudeWindowManager::*)(IRudeWindowManagerEvents *,unsigned long *),long (IRudeWindowManager::*)(unsigned long),CEdgeInvoker *>(
      a1 + 128,
      (__int64)a3,
      v6);
    v7 = *a3;
    v12 = 0;
    v8 = (*(__int64 (__fastcall **)(__int64 *, int *))(v7 + 40))(a3, &v12);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x23,
        (int)"shell\\lib\\edgeinvoker\\edgeinvoker.cpp",
        (const char *)(unsigned int)v8);
      return v9;
    }
    *(_BYTE *)(a1 + 117) = v12 != 0;
  }
  return 0LL;
}
