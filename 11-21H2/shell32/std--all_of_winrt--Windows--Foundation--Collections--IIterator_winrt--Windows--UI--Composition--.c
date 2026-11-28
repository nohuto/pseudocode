/*
 * XREFs of std::all_of_winrt::Windows::Foundation::Collections::IIterator_winrt::Windows::UI::Composition::Visual___lambda_4c65b7dc893108b162e616b173c2fa1b___ @ 0x180052E58
 * Callers:
 *     ?AreAllMonitorsPainted@PaintBatch@@AEAA_NXZ @ 0x180051DF0 (-AreAllMonitorsPainted@PaintBatch@@AEAA_NXZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ @ 0x180052AE8 (-unconditional_release_ref@-$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ.c)
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z @ 0x180052F68 (--8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z.c)
 *     ??E?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@UVisual@Composition@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UVisual@Composition@UI@45@@impl@winrt@@QEAAAEAU012@XZ @ 0x18005363C (--E-$consume_Windows_Foundation_Collections_IIterator@U-$IIterator@UVisual@Composition@UI@Window.c)
 *     ?Brush@?$consume_Windows_UI_Composition_ISpriteVisual@UISpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA?AUCompositionBrush@Composition@UI@Windows@3@XZ @ 0x18006B50C (-Brush@-$consume_Windows_UI_Composition_ISpriteVisual@UISpriteVisual@Composition@UI_ea_18006B50C.c)
 *     ??$as@USpriteVisual@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUSpriteVisual@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x18006B580 (--$as@USpriteVisual@Composition@UI@Windows@winrt@@Utype@-$abi@UIUnknown@Foundation@Windows@winrt.c)
 *     ?Current@?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@UVisual@Composition@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UVisual@Composition@UI@45@@impl@winrt@@QEBA?AUVisual@Composition@UI@Windows@3@XZ @ 0x18006B608 (-Current@-$consume_Windows_Foundation_Collections_IIterator@U-$IIterator@UVisual@Composition@UI@.c)
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ @ 0x1800E9E94 (-add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall std::all_of_winrt::Windows::Foundation::Collections::IIterator_winrt::Windows::UI::Composition::Visual___lambda_4c65b7dc893108b162e616b173c2fa1b___(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v4; // rsi
  __int64 v6; // [rsp+20h] [rbp-40h] BYREF
  __int64 v7; // [rsp+28h] [rbp-38h] BYREF
  __int64 v8; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10[4]; // [rsp+40h] [rbp-20h] BYREF

  v10[1] = (__int64)a1;
  v10[2] = (__int64)a2;
  v6 = *a1;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v6);
  v7 = *a2;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v7);
  while ( !(unsigned __int8)winrt::Windows::Foundation::operator==(&v6, &v7) )
  {
    winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::UI::Composition::Visual>,winrt::Windows::UI::Composition::Visual>::Current(
      &v6,
      &v9);
    winrt::impl::as<winrt::Windows::UI::Composition::SpriteVisual,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      &v8,
      v9);
    v4 = *(_QWORD *)winrt::impl::consume_Windows_UI_Composition_ISpriteVisual<winrt::Windows::UI::Composition::ISpriteVisual>::Brush(
                      &v8,
                      v10);
    if ( v10[0] )
      winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(v10);
    if ( v8 )
      winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v8);
    if ( v9 )
      winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v9);
    if ( !v4 )
    {
      if ( v7 )
        winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v7);
      if ( v6 )
        winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v6);
      if ( *a1 )
        winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(a1);
      if ( *a2 )
        winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(a2);
      return 0;
    }
    winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::UI::Composition::Visual>,winrt::Windows::UI::Composition::Visual>::operator++(&v6);
  }
  if ( v7 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v7);
  if ( v6 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v6);
  if ( *a1 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(a1);
  if ( *a2 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(a2);
  return 1;
}
