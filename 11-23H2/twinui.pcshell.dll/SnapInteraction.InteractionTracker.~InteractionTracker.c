/*
 * XREFs of ??1InteractionTracker@SnapInteraction@@UEAA@XZ
 * Callers:
 *     ??1CShellSnapComponent@@UEAA@XZ
 *     ??_EInteractionTracker@SnapInteraction@@UEAAPEAXI@Z
 *     _CShellSnapComponent::CShellSnapComponent_::_1_::dtor$25
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU?$com_ptr@UIApplicationView@@@winrt@@V?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$com_ptr@UIApplicationView@@@winrt@@V?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU?$com_ptr@UIApplicationView@@@winrt@@V?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU?$com_ptr@UIApplicationView@@@winrt@@V?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@@std@@PEAX@1@@Z
 *     ??Fatomic_ref_count@impl@winrt@@QEAAIXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?subtract_reference@?$root_implements@UDesktopTaskGroupsSwitchItemController@factory_implementation@DesktopTaskGroups@Shell@Internal@Windows@winrt@@UIActivationFactory@Foundation@67@@impl@winrt@@IEAAIXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

void __fastcall SnapInteraction::InteractionTracker::~InteractionTracker(SnapInteraction::InteractionTracker *this)
{
  winrt::Windows::Foundation::IUnknown *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  v2 = (SnapInteraction::InteractionTracker *)((char *)this + 112);
  if ( *(_QWORD *)v2 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref(v2);
  }
  std::_Tree_val<std::_Tree_simple_types<std::pair<winrt::com_ptr<IApplicationView> const,std::shared_ptr<SnapInteraction::InteractionRecord>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<winrt::com_ptr<IApplicationView> const,std::shared_ptr<SnapInteraction::InteractionRecord>>,void *>>>(
    (__int64)this + 88,
    (__int64)this + 88,
    *(_QWORD *)(*((_QWORD *)this + 11) + 8LL));
  std::_Deallocate<16,0>(*((void **)this + 11), 0x38uLL);
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 10);
  if ( v3 )
  {
    std::_Ref_count_base::_Decref(v3);
  }
  if ( *((_QWORD *)this + 7) )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((RTL_SRWLOCK *)this + 7);
  }
  if ( *((_QWORD *)this + 5) )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((RTL_SRWLOCK *)this + 5);
  }
  winrt::impl::root_implements<winrt::Windows::Internal::Shell::DesktopTaskGroups::factory_implementation::DesktopTaskGroupsSwitchItemController,winrt::Windows::Foundation::IActivationFactory>::subtract_reference((__int64)this + 24);
  winrt::impl::atomic_ref_count::operator--(&`winrt::get_module_lock'::`2'::s_lock);
}
