/*
 * XREFs of ?OnViewFocused@InteractionTracker@SnapInteraction@@AEAAXAEBU?$com_ptr@UIApplicationView@@@winrt@@@Z
 * Callers:
 *     ?OnApplicationViewChanged@InteractionTracker@SnapInteraction@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ??$_Insert_or_assign@AEBU?$com_ptr@UIApplicationView@@@winrt@@AEAV?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@@?$map@U?$com_ptr@UIApplicationView@@@winrt@@V?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@U?$less@U?$com_ptr@UIApplicationView@@@winrt@@@4@V?$allocator@U?$pair@$$CBU?$com_ptr@UIApplicationView@@@winrt@@V?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@@std@@@4@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU?$com_ptr@UIApplicationView@@@winrt@@V?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@@std@@PEAX@std@@_N@1@AEBU?$com_ptr@UIApplicationView@@@winrt@@AEAV?$shared_ptr@VInteractionRecord@SnapInteraction@@@1@@Z
 *     ??$make_shared@VInteractionRecord@SnapInteraction@@AEBU?$com_ptr@UIApplicationView@@@winrt@@@std@@YA?AV?$shared_ptr@VInteractionRecord@SnapInteraction@@@0@AEBU?$com_ptr@UIApplicationView@@@winrt@@@Z
 *     ??4?$shared_ptr@UViewEventRegistration@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?EnsureUpdateTimer@InteractionTracker@SnapInteraction@@AEAAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?FindRecord@InteractionTracker@SnapInteraction@@AEAA?AV?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@AEBU?$com_ptr@UIApplicationView@@@winrt@@@Z
 *     ?HasInteraction@InteractionRecord@SnapInteraction@@QEAA_NXZ
 *     ?IsActive@InteractionRecord@SnapInteraction@@QEAAX_N@Z
 *     ?IsSnapped@InteractionRecord@SnapInteraction@@QEAAX_N@Z
 *     ?IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@@Z
 */

// Hidden C++ exception states: #wind=3
void __fastcall SnapInteraction::InteractionTracker::OnViewFocused(
        __int64 a1,
        __int64 (__fastcall ****a2)(ApplicationViewHelpers *, GUID *, __int64 *))
{
  char IsSnappedWindow; // r15
  RTL_SRWLOCK *v5; // r14
  RTL_SRWLOCK *v6; // rbx
  __int64 *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  RTL_SRWLOCK *v11; // rsi
  std::_Ref_count_base *v12; // rdi
  SnapInteraction::InteractionRecord *v13; // [rsp+20h] [rbp-30h] BYREF
  std::_Ref_count_base *v14; // [rsp+28h] [rbp-28h]
  RTL_SRWLOCK *v15; // [rsp+30h] [rbp-20h] BYREF
  std::_Ref_count_base *v16; // [rsp+38h] [rbp-18h]
  _BYTE v17[16]; // [rsp+40h] [rbp-10h] BYREF

  IsSnappedWindow = SnapLayoutHelpers::IsSnappedWindow(*a2, (struct IApplicationView *)a2);
  v5 = (RTL_SRWLOCK *)(a1 + 104);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 104));
  SnapInteraction::InteractionTracker::FindRecord(a1, &v13, a2);
  v6 = (RTL_SRWLOCK *)v13;
  if ( !v13 )
  {
    v7 = std::make_shared<SnapInteraction::InteractionRecord,winrt::com_ptr<IApplicationView> const &>(&v15, a2);
    std::shared_ptr<ViewEventRegistration>::operator=(&v13, v7);
    if ( v16 )
    {
      std::_Ref_count_base::_Decref(v16);
    }
    SnapInteraction::InteractionRecord::IsSnapped((RTL_SRWLOCK *)v13, IsSnappedWindow);
    std::map<winrt::com_ptr<IApplicationView>,std::shared_ptr<SnapInteraction::InteractionRecord>>::_Insert_or_assign<winrt::com_ptr<IApplicationView> const &,std::shared_ptr<SnapInteraction::InteractionRecord> &>(
      (__int64 *)(a1 + 88),
      (__int64)v17,
      (unsigned __int64 *)a2,
      (__int64)&v13);
    v6 = (RTL_SRWLOCK *)v13;
  }
  SnapInteraction::InteractionRecord::IsActive(v6, 1);
  if ( SnapInteraction::InteractionRecord::HasInteraction(v6) )
  {
    SnapInteraction::InteractionTracker::EnsureUpdateTimer(a1, v8);
  }
  v9 = a1 + 72;
  v10 = *(_QWORD *)(a1 + 80);
  if ( v10 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
    v6 = (RTL_SRWLOCK *)v13;
  }
  v15 = *(RTL_SRWLOCK **)v9;
  v11 = v15;
  v12 = *(std::_Ref_count_base **)(a1 + 80);
  v16 = *(std::_Ref_count_base **)(v9 + 8);
  std::shared_ptr<SnapInteraction::InteractionRecord>::operator=((_QWORD *)v9, &v13);
  if ( v11 && v11 != v6 )
  {
    SnapInteraction::InteractionRecord::IsActive(v11, 0);
  }
  if ( v12 )
  {
    std::_Ref_count_base::_Decref(v12);
  }
  if ( v14 )
  {
    std::_Ref_count_base::_Decref(v14);
  }
  if ( v5 )
  {
    ReleaseSRWLockExclusive(v5);
  }
}
