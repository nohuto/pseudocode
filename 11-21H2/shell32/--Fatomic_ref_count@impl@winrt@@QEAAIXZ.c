/*
 * XREFs of ??Fatomic_ref_count@impl@winrt@@QEAAIXZ @ 0x1800A5D68
 * Callers:
 *     ??_E?$heap_implements@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@@impl@winrt@@UEAAPEAXI@Z @ 0x180030520 (--_E-$heap_implements@Uiterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@PEBQEBG.c)
 *     ??1?$root_implements@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Unon_agile@3@Uno_weak_ref@3@U?$IIterable@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@MEAA@XZ @ 0x180039FAC (--1-$root_implements@U-$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Unon_agile@3@U.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18003BEEC (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??1Wallpaper2@@UEAA@XZ @ 0x18005101C (--1Wallpaper2@@UEAA@XZ.c)
 *     ?Release@?$weak_ref@$00$00@impl@winrt@@UEAAIXZ @ 0x1800537F0 (-Release@-$weak_ref@$00$00@impl@winrt@@UEAAIXZ.c)
 *     ??1PaintBatch@@UEAA@XZ @ 0x1800A5C54 (--1PaintBatch@@UEAA@XZ.c)
 *     ?Release@?$implements_delegate@U?$TypedEventHandler@UCompositionCapabilities@Composition@UI@Windows@winrt@@UIInspectable@Foundation@45@@Foundation@Windows@winrt@@V_lambda_dcb18082e3d4eaa744216d5a457ce05a_@@@impl@winrt@@UEAAIXZ @ 0x1800E5AD0 (-Release@-$implements_delegate@U-$TypedEventHandler@UCompositionCapabilities@Composition@UI@Wind.c)
 *     ?Release@?$implements_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@Ushared_type@?1???$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@4@YA@AEBUIAsyncAction@234@I@Z@@impl@winrt@@UEAAIXZ @ 0x1800E8860 (-Release@-$implements_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@Ushared_ty.c)
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8___::_implements_delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8___ @ 0x1801332C0 (winrt--impl--implements_delegate_winrt--Windows--Foundation--TypedEventHandler_winrt--Windows--F.c)
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8___::Release @ 0x180133A70 (winrt--impl--implements_delegate_winrt--Windows--Foundation--TypedEventHandler_winr_ea_180133A70.c)
 *     ?Release@?$implements_delegate@U?$AsyncOperationCompletedHandler@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@winrt@@Ushared_type@?1???$wait_for_completed@U?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@4@YA@AEBU?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@234@I@Z@@impl@winrt@@UEAAIXZ @ 0x180214820 (-Release@-$implements_delegate@U-$AsyncOperationCompletedHandler@UHostShellExecuteResult@System@.c)
 *     ?Release@error_info_fallback@impl@winrt@@UEAAIXZ @ 0x180214890 (-Release@error_info_fallback@impl@winrt@@UEAAIXZ.c)
 *     ?Release@marshaler@?1??make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@34@PEAPEAX@Z@UEAAIXZ @ 0x1802148F0 (-Release@marshaler@-1--make_marshaler@impl@winrt@@YAHPEAUtype@-$abi@UIUnknown@Foundation@Windows.c)
 *     ??1?$implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@winrt@@UEAA@XZ @ 0x18056BEE4 (--1-$implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@winrt@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::atomic_ref_count::operator--(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedDecrement(a1);
  if ( (int)result < 0 )
  {
    _o_terminate(a1, a2, a3, a4);
    __debugbreak();
    JUMPOUT(0x1801C0F63LL);
  }
  return result;
}
