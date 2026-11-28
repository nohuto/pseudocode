/*
 * XREFs of ?AreAllMonitorsPainted@PaintBatch@@AEAA_NXZ @ 0x1800BFD88
 * Callers:
 *     ?SubmitVisuals@PaintBatch@@AEAAXXZ @ 0x1800C1534 (-SubmitVisuals@PaintBatch@@AEAAXXZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BEC24 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?Children@?$consume_Windows_UI_Composition_IContainerVisual@UIContainerVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800C02B4 (-Children@-$consume_Windows_UI_Composition_IContainerVisual@UIContainerVisual@Composition@UI@Win.c)
 *     ?Count@?$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800C0328 (-Count@-$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@Wind.c)
 *     std::all_of_winrt::Windows::Foundation::Collections::IIterator_winrt::Windows::UI::Composition::Visual___lambda_4c65b7dc893108b162e616b173c2fa1b___ @ 0x1800C13A4 (std--all_of_winrt--Windows--Foundation--Collections--IIterator_winrt--Windows--UI--Composition--.c)
 *     ??$get_begin_iterator@UVisualCollection@Composition@UI@Windows@winrt@@$0A@@impl@winrt@@YA?AU?$IIterator@UVisual@Composition@UI@Windows@winrt@@@Collections@Foundation@Windows@1@AEBUVisualCollection@Composition@UI@51@@Z @ 0x1800C1B74 (--$get_begin_iterator@UVisualCollection@Composition@UI@Windows@winrt@@$0A@@impl@winrt@@YA-AU-$II.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall PaintBatch::AreAllMonitorsPainted(PaintBatch *this)
{
  _QWORD *v2; // rcx
  bool v3; // bl
  __int64 v5; // [rsp+50h] [rbp+18h] BYREF
  __int64 v6; // [rsp+58h] [rbp+20h] BYREF
  char v7; // [rsp+60h] [rbp+28h] BYREF
  __int64 *v8; // [rsp+68h] [rbp+30h]

  v2 = (_QWORD *)(*((_QWORD *)this + 4) + 64LL);
  if ( !*v2 )
    return 0;
  winrt::impl::consume_Windows_UI_Composition_IContainerVisual<winrt::Windows::UI::Composition::IContainerVisual>::Children(
    v2,
    &v5);
  v3 = 0;
  if ( *(_DWORD *)(*((_QWORD *)this + 4) + 92LL) == (unsigned int)winrt::impl::consume_Windows_UI_Composition_IVisualCollection<winrt::Windows::UI::Composition::IVisualCollection>::Count(&v5) )
  {
    v8 = &v6;
    v6 = 0LL;
    winrt::impl::get_begin_iterator<winrt::Windows::UI::Composition::VisualCollection,0>(&v7, &v5);
    if ( (unsigned __int8)std::all_of_winrt::Windows::Foundation::Collections::IIterator_winrt::Windows::UI::Composition::Visual___lambda_4c65b7dc893108b162e616b173c2fa1b___(
                            &v7,
                            &v6) )
      v3 = 1;
  }
  if ( v5 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v5);
  return v3;
}
