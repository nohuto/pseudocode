/*
 * XREFs of ??0?$test_merged_data@U_tip_TouchGestureTest@@@details@tip@@QEAA@PEAU_GUID@@W4TestRetrievalOptions@@@Z
 * Callers:
 *     ?ContinueSwipe@TouchGestureProcessor@@QEAAXAEBUPoint@Foundation@Windows@winrt@@0@Z
 *     ?FinishPreviousGestureIfNeeded@TouchGestureProcessor@@AEAAXAEBU?$com_ptr@UITouchSwipe@@@winrt@@@Z
 *     ?FinishSwipe@TouchGestureProcessor@@QEAAXAEBUPoint@Foundation@Windows@winrt@@@Z
 *     ?HandleRecognizerException@TouchGestureProcessor@@AEAAXXZ
 *     ?PointersDown@TouchGestureProcessor@@QEAAXI@Z
 *     ?PointersUp@TouchGestureProcessor@@QEAAXXZ
 *     ?ProcessUpEvent@PointerEventsDetector@TouchGestureProcessor@@QEAAXAEBUPointerPoint@Input@UI@Windows@winrt@@@Z
 *     ?StartSwipe@TouchGestureProcessor@@QEAAXIAEBUPoint@Foundation@Windows@winrt@@@Z
 * Callees:
 *     ??0?$test_common_data@$0A@@details@tip@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z
 *     ?open_without_lock@?$test_common_data@$00@details@tip@@QEAAXPEAU_GUID@@W4TestRetrievalOptions@@@Z
 */

__int64 __fastcall tip::details::test_merged_data<_tip_TouchGestureTest>::test_merged_data<_tip_TouchGestureTest>(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  *(_QWORD *)a1 = &Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::IBaseExperienceManager *,Windows::Internal::Shell::Experience::IVisibilityChangedEventArgs *>::`vftable';
  tip::details::test_common_data<0>::test_common_data<0>(
    a1 + 8,
    a1,
    (__int64)&tip::details::test_merged_data<_tip_TouchGestureTest>::c_details);
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_WORD *)(a1 + 192) = 0;
  *(_BYTE *)(a1 + 194) = 0;
  *(_QWORD *)(a1 + 196) = 0LL;
  *(_QWORD *)(a1 + 204) = 0LL;
  *(_QWORD *)(a1 + 212) = 0LL;
  *(_QWORD *)a1 = &tip::details::test_merged_data<_tip_TouchGestureTest>::`vftable';
  *(_QWORD *)(a1 + 176) = a1 + 64;
  tip::details::test_common_data<1>::open_without_lock(a1 + 8, a2, a3);
  return a1;
}
