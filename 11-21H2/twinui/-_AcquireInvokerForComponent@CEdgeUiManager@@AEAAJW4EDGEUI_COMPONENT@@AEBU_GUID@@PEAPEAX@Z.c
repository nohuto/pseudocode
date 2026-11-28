/*
 * XREFs of ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x1801FDB1C
 * Callers:
 *     ?DiscreteInvokeForApp@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@PEAUIImmersiveApplication@@@Z @ 0x1801FBAF0 (-DiscreteInvokeForApp@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@PEAUIImmersiveApplication@@@Z.c)
 *     ?TouchExtendedSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiTouchInvocation@@PEAH@Z @ 0x1801FD720 (-TouchExtendedSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiTouchInvocation@@P.c)
 *     ?TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInvocation@@4@Z @ 0x1801FD7F0 (-TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInv.c)
 *     ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x1801FDD74 (-_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@.c)
 *     ?_AcquireTouchInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiTouchInvocation@@@Z @ 0x1801FDDDC (-_AcquireTouchInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiTouchInvocation@.c)
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x1801FE40C (-_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z.c)
 * Callees:
 *     ?GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ @ 0x180028A0C (-GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801FB8E0 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DGITrial@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801FD5B8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DGITrial@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ?CEdgeInvoker_CreateInstance@@YAJW4EDGEUI_COMPONENT@@PEAUIRudeWindowManager@@AEBU_GUID@@PEAPEAX@Z @ 0x1802024B0 (-CEdgeInvoker_CreateInstance@@YAJW4EDGEUI_COMPONENT@@PEAUIRudeWindowManager@@AEBU_GUID@@PEAPEAX@.c)
 *     ?FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z @ 0x1803D8AFC (-FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CEdgeUiManager::_AcquireInvokerForComponent(__int64 a1, int a2, _QWORD *a3, _QWORD *a4)
{
  int v8; // ebx
  __int64 v9; // r12
  __int64 v10; // r14
  __int64 (__fastcall *v11)(__int64, _QWORD, _QWORD, _QWORD *, void **); // rbx
  HRESULT v12; // eax
  const GUID *v13; // rdx
  __int64 v14; // rax
  void *v15; // rbx
  __int64 v16; // r8
  int v17; // eax
  const struct tagLOCAL_OBJECT_ENTRY *v18; // rcx
  IUnknown *AsSite; // rax
  __int64 v21[2]; // [rsp+30h] [rbp-10h] BYREF
  void *ppvOut; // [rsp+88h] [rbp+48h] BYREF

  *a4 = 0LL;
  v8 = -2147024809;
  if ( (unsigned int)a2 > 7 )
    return (unsigned int)v8;
  v9 = a1 + 8LL * a2;
  if ( *(_QWORD *)(v9 + 440) )
    return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, _QWORD *, _QWORD *))(v9 + 440))(
                           *(_QWORD *)(v9 + 440),
                           a3,
                           a4);
  v8 = -2147023728;
  ppvOut = 0LL;
  v10 = *(_QWORD *)(a1 + 600);
  if ( v10 )
  {
    v11 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD *, void **))(*(_QWORD *)v10 + 24LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvOut);
    v12 = v11(v10, *(_QWORD *)(a1 + 16), (unsigned int)a2, a3, &ppvOut);
    goto LABEL_22;
  }
  if ( a2 == 2 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvOut);
    ppvOut = 0LL;
    v17 = FindObjectInListAndCallCreator(v18, &CLSID_AppBar, &GUID_00000000_0000_0000_c000_000000000046, &ppvOut);
    goto LABEL_20;
  }
  if ( a2 <= 2 )
  {
    v8 = -2147024809;
    goto LABEL_24;
  }
  if ( a2 <= 4 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvOut);
    v17 = CEdgeInvoker_CreateInstance((unsigned int)a2, *(_QWORD *)(a1 + 584), v16, &ppvOut);
LABEL_20:
    v8 = v17;
    if ( v17 < 0 )
      goto LABEL_24;
    AsSite = CSourceViewSizePreference::GetAsSite((CSourceViewSizePreference *)a1);
    v12 = IUnknown_SetSite((IUnknown *)ppvOut, AsSite);
LABEL_22:
    v8 = v12;
    if ( v12 < 0 )
      goto LABEL_24;
    goto LABEL_23;
  }
  if ( a2 == 5 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvOut);
    v13 = &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3;
    goto LABEL_11;
  }
  if ( a2 != 6 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DGITrial>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_DGITrial>::GetImpl'::`2'::impl,
      1u,
      (__int64)a3,
      (__int64)a4);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvOut);
    v13 = (const GUID *)&SID_DashboardManager;
LABEL_11:
    v12 = IUnknown_QueryService(*(IUnknown **)(a1 + 16), v13, &GUID_00000000_0000_0000_c000_000000000046, &ppvOut);
    goto LABEL_22;
  }
  v14 = *a3 - *(_QWORD *)&GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef.Data1;
  if ( *a3 == *(_QWORD *)&GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef.Data1 )
    v14 = a3[1] - *(_QWORD *)GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef.Data4;
  if ( !v14 )
  {
    v21[0] = *(_QWORD *)(a1 + 592);
    v15 = (void *)v21[0];
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v21);
    v21[0] = (__int64)ppvOut;
    ppvOut = v15;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v21);
    v8 = 0;
LABEL_23:
    Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)(v9 + 440), (__int64 *)&ppvOut);
  }
LABEL_24:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvOut);
  if ( v8 >= 0 )
    return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, _QWORD *, _QWORD *))(v9 + 440))(
                           *(_QWORD *)(v9 + 440),
                           a3,
                           a4);
  return (unsigned int)v8;
}
