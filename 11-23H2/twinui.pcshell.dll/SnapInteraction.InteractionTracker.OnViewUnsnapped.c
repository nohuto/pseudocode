/*
 * XREFs of ?OnViewUnsnapped@InteractionTracker@SnapInteraction@@AEAAXAEBU?$com_ptr@UIApplicationView@@@winrt@@@Z
 * Callers:
 *     ?WindowSnapStateChanged@InteractionTracker@SnapInteraction@@UEAAJPEAUIApplicationView@@W4WINDOW_SNAP_STATE@@@Z
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?FindRecord@InteractionTracker@SnapInteraction@@AEAA?AV?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@AEBU?$com_ptr@UIApplicationView@@@winrt@@@Z
 *     ?IsSnapped@InteractionRecord@SnapInteraction@@QEAAX_N@Z
 */

// Hidden C++ exception states: #wind=2
void __fastcall SnapInteraction::InteractionTracker::OnViewUnsnapped(RTL_SRWLOCK *a1, _QWORD *a2)
{
  RTL_SRWLOCK *v4; // rsi
  SnapInteraction::InteractionRecord *v5; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v6; // [rsp+28h] [rbp-10h]

  v4 = a1 + 13;
  AcquireSRWLockExclusive(a1 + 13);
  SnapInteraction::InteractionTracker::FindRecord((__int64)a1, &v5, a2);
  if ( v5 )
  {
    SnapInteraction::InteractionRecord::IsSnapped((RTL_SRWLOCK *)v5, 0);
  }
  if ( v6 )
  {
    std::_Ref_count_base::_Decref(v6);
  }
  if ( v4 )
  {
    ReleaseSRWLockExclusive(v4);
  }
}
