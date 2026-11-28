/*
 * XREFs of ?OnShow@CReadingPaneCallback@@UEAAJJ@Z @ 0x180516D40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1?$test_data_control@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA@XZ @ 0x180123F80 (--1-$test_data_control@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA@XZ.c)
 *     ??C?$test_data_control@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEBAPEAU_tip_PreviewPaneTest@PreviewPaneTip@@XZ @ 0x180124014 (--C-$test_data_control@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEBAPEAU_tip_PreviewPaneTest@.c)
 *     ??C?$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA?AV?$test_data_control@U_tip_PreviewPaneTest@PreviewPaneTip@@@1@XZ @ 0x180124030 (--C-$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA-AV-$test_data_control@U_tip_Previ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_54644138@@@details@wil@@QEAA_NXZ @ 0x1801246B0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_54644138@@@details@wil@@QEAA_NXZ.c)
 *     ?complete@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAAXXZ @ 0x18012472C (-complete@-$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CReadingPaneCallback::OnShow(CReadingPaneCallback *this, int a2)
{
  __int64 *v4; // rax
  HRESULT v5; // ebx
  INT v6; // r8d
  const WCHAR *v7; // rdx
  __int64 v9[2]; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_54644138>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_54644138>::GetImpl'::`2'::impl) )
  {
    v4 = tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::operator->((__int64)this + 48, v9);
    *(_DWORD *)(tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::operator->(v4) + 8) = a2;
    tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::~test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>(v9);
    tip::tip_test<_tip_ContextMenuCreationTest>::complete((__int64 *)this + 6);
  }
  v5 = IUnknown_QueryService(
         *((IUnknown **)this + 2),
         &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut);
  if ( v5 >= 0 )
  {
    if ( a2 < 0 )
    {
      PSPropertyBag_WriteInt((IPropertyBag *)ppvOut, L"PreviewHandlerRendering", 0);
      v6 = 0;
      v7 = L"PreviewHandlerRunning";
    }
    else
    {
      ShowWindow(*((HWND *)this + 5), 5);
      v6 = 1;
      v7 = L"PreviewHandlerRendering";
    }
    PSPropertyBag_WriteInt((IPropertyBag *)ppvOut, v7, v6);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v5;
}
