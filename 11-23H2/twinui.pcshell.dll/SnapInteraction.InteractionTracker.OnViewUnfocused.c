/*
 * XREFs of ?OnViewUnfocused@InteractionTracker@SnapInteraction@@AEAAXAEBU?$com_ptr@UIApplicationView@@@winrt@@@Z
 * Callers:
 *     ?OnApplicationViewChanged@InteractionTracker@SnapInteraction@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?FindRecord@InteractionTracker@SnapInteraction@@AEAA?AV?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@AEBU?$com_ptr@UIApplicationView@@@winrt@@@Z
 *     ?IsActive@InteractionRecord@SnapInteraction@@QEAAX_N@Z
 *     ?reset@?$shared_ptr@UPeoplePaneViewInfo@@@std@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall SnapInteraction::InteractionTracker::OnViewUnfocused(RTL_SRWLOCK *a1, _QWORD *a2)
{
  RTL_SRWLOCK *v4; // rdi
  SnapInteraction::InteractionRecord *v5; // rbx
  SnapInteraction::InteractionRecord *v6; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v7; // [rsp+28h] [rbp-10h]

  v4 = a1 + 13;
  AcquireSRWLockExclusive(a1 + 13);
  SnapInteraction::InteractionTracker::FindRecord((__int64)a1, &v6, a2);
  v5 = v6;
  if ( v6 )
  {
    SnapInteraction::InteractionRecord::IsActive((RTL_SRWLOCK *)v6, 0);
  }
  if ( v5 == a1[9].Ptr )
  {
    std::shared_ptr<PeoplePaneViewInfo>::reset((struct _GUID *)&a1[9]);
  }
  if ( v7 )
  {
    std::_Ref_count_base::_Decref(v7);
  }
  if ( v4 )
  {
    ReleaseSRWLockExclusive(v4);
  }
}
