/*
 * XREFs of ?AreAllMonitorsPainted@PaintBatch@@AEAA_NXZ @ 0x180051DF0
 * Callers:
 *     ?SubmitVisuals@PaintBatch@@AEAAXXZ @ 0x18006DFAC (-SubmitVisuals@PaintBatch@@AEAAXXZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ @ 0x180052AE8 (-unconditional_release_ref@-$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ.c)
 *     std::all_of_winrt::Windows::Foundation::Collections::IIterator_winrt::Windows::UI::Composition::Visual___lambda_4c65b7dc893108b162e616b173c2fa1b___ @ 0x180052E58 (std--all_of_winrt--Windows--Foundation--Collections--IIterator_winrt--Windows--UI--Composition--.c)
 *     ??$begin@UVisualCollection@Composition@UI@Windows@winrt@@$0A@@impl@winrt@@YA?AU?$IIterator@UVisual@Composition@UI@Windows@winrt@@@Collections@Foundation@Windows@1@AEBUVisualCollection@Composition@UI@51@@Z @ 0x18006A8EC (--$begin@UVisualCollection@Composition@UI@Windows@winrt@@$0A@@impl@winrt@@YA-AU-$IIterator@UVisu.c)
 *     ?Count@?$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@Windows@winrt@@@impl@winrt@@QEBAHXZ @ 0x18006B4AC (-Count@-$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@Wind.c)
 *     ?Children@?$consume_Windows_UI_Composition_IContainerVisual@UIContainerVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA?AUVisualCollection@Composition@UI@Windows@3@XZ @ 0x18006B660 (-Children@-$consume_Windows_UI_Composition_IContainerVisual@UIContainerVisual@Composition@UI@Win.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall PaintBatch::AreAllMonitorsPainted(PaintBatch *this)
{
  _QWORD *v2; // rcx
  __int64 v3; // rax
  bool v4; // bl
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF
  char v8; // [rsp+50h] [rbp+18h] BYREF
  __int64 *v9; // [rsp+58h] [rbp+20h]

  v2 = (_QWORD *)(*((_QWORD *)this + 4) + 56LL);
  if ( !*v2 )
    return 0;
  winrt::impl::consume_Windows_UI_Composition_IContainerVisual<winrt::Windows::UI::Composition::IContainerVisual>::Children(
    v2,
    &v6);
  v4 = 0;
  if ( *(_DWORD *)(*((_QWORD *)this + 4) + 84LL) == (unsigned int)winrt::impl::consume_Windows_UI_Composition_IVisualCollection<winrt::Windows::UI::Composition::IVisualCollection>::Count(&v6) )
  {
    v9 = &v7;
    v7 = 0LL;
    v3 = winrt::impl::begin<winrt::Windows::UI::Composition::VisualCollection,0>(&v8, &v6);
    if ( (unsigned __int8)std::all_of_winrt::Windows::Foundation::Collections::IIterator_winrt::Windows::UI::Composition::Visual___lambda_4c65b7dc893108b162e616b173c2fa1b___(
                            v3,
                            &v7) )
      v4 = 1;
  }
  if ( v6 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v6);
  return v4;
}
