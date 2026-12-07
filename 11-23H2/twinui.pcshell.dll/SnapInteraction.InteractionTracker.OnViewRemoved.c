/*
 * XREFs of ?OnViewRemoved@InteractionTracker@SnapInteraction@@AEAAXAEBU?$com_ptr@UIApplicationView@@@winrt@@@Z
 * Callers:
 *     ?OnApplicationViewChanged@InteractionTracker@SnapInteraction@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Find_lower_bound@U?$com_ptr@UIApplicationView@@@winrt@@@?$_Tree@V?$_Tmap_traits@U?$com_ptr@UIApplicationView@@@winrt@@V?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@U?$less@U?$com_ptr@UIApplicationView@@@winrt@@@4@V?$allocator@U?$pair@$$CBU?$com_ptr@UIApplicationView@@@winrt@@V?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@@std@@@4@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBU?$com_ptr@UIApplicationView@@@winrt@@V?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@@std@@PEAX@std@@@1@AEBU?$com_ptr@UIApplicationView@@@winrt@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z
 *     ?reset@?$shared_ptr@UPeoplePaneViewInfo@@@std@@QEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 */

void __fastcall SnapInteraction::InteractionTracker::OnViewRemoved(__int64 a1, unsigned __int64 *a2)
{
  RTL_SRWLOCK *v2; // rdi
  __int64 *v5; // rbx
  __int64 v6; // rax
  __int64 *v7; // rsi
  std::_Ref_count_base *v8; // rcx
  _BYTE v9[16]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h]

  v2 = (RTL_SRWLOCK *)(a1 + 104);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 104));
  std::_Tree<std::_Tmap_traits<winrt::com_ptr<IApplicationView>,std::shared_ptr<SnapInteraction::InteractionRecord>,std::less<winrt::com_ptr<IApplicationView>>,std::allocator<std::pair<winrt::com_ptr<IApplicationView> const,std::shared_ptr<SnapInteraction::InteractionRecord>>>,0>>::_Find_lower_bound<winrt::com_ptr<IApplicationView>>(
    (__int64 *)(a1 + 88),
    (__int64)v9,
    a2);
  v5 = (__int64 *)v10;
  if ( !*(_BYTE *)(v10 + 25) && *a2 >= *(_QWORD *)(v10 + 32) && v10 != *(_QWORD *)(a1 + 88) )
  {
    v6 = *(_QWORD *)(a1 + 72);
    if ( v6 && v6 == *(_QWORD *)(v10 + 40) )
    {
      std::shared_ptr<PeoplePaneViewInfo>::reset((_QWORD *)(a1 + 72));
    }
    v7 = std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>::_Extract(
           (_QWORD *)(a1 + 88),
           v5);
    v8 = (std::_Ref_count_base *)v7[6];
    if ( v8 )
    {
      std::_Ref_count_base::_Decref(v8);
    }
    if ( v7[4] )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(v7 + 4);
    }
    std::_Deallocate<16,0>(v7, 0x38uLL);
  }
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
}
