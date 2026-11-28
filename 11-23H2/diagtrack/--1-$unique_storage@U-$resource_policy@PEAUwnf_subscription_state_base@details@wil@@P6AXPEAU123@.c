/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180184BA8
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180183D54 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180184B60 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     ??1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180184C94 (--1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3340 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801ADF88 (--0UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1PrivacyEvents@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801AE5F0 (--1PrivacyEvents@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1UserManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801AE650 (--1UserManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801B3540 (--1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?BeginTrackingSystemState@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B45E4 (-BeginTrackingSystemState@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1EnterpriseData@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801E3168 (--1EnterpriseData@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Initialize@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801E38AC (-Initialize@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180223F54 (--0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802248E4 (--1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0AlternativeSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x180271820 (--0AlternativeSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1AlternativeSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x180271918 (--1AlternativeSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1DevHealthMonTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802BC154 (--1DevHealthMonTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?StartMdmListener@DevHealthMonTenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802BCBA0 (-StartMdmListener@DevHealthMonTenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0PrivacyEvents@Diagnostics@Microsoft@@QEAA@AEAVUserManager@12@@Z @ 0x180301B28 (--0PrivacyEvents@Diagnostics@Microsoft@@QEAA@AEAVUserManager@12@@Z.c)
 * Callees:
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18011E65C (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(
        wil::details **a1,
        struct wil::details::wnf_subscription_state_base *a2)
{
  wil::details *v2; // rcx

  v2 = *a1;
  if ( v2 )
    wil::details::delete_wnf_subscription_state(v2, a2);
}
