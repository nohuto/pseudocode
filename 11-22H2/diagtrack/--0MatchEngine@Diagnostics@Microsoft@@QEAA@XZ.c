/*
 * XREFs of ??0MatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802331F0
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A4CC8 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18001FC50 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18001FDA0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18001FDA0.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800441F0 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800B2D9C (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil.c)
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z @ 0x1800FED30 (--$_Get_size_of_n@$0EI@@std@@YA_K_K@Z.c)
 *     ??0TimeTriggerScheduler@Diagnostics@Microsoft@@QEAA@XZ @ 0x180253D00 (--0TimeTriggerScheduler@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ScenarioThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x18025418C (--0ScenarioThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=6
Microsoft::Diagnostics::MatchEngine *__fastcall Microsoft::Diagnostics::MatchEngine::MatchEngine(
        Microsoft::Diagnostics::MatchEngine *this)
{
  size_t size_of; // rax
  _QWORD *v3; // rax
  __int128 v5[2]; // [rsp+30h] [rbp-28h] BYREF
  char v6; // [rsp+68h] [rbp+10h] BYREF
  char *v7; // [rsp+70h] [rbp+18h]

  std::recursive_mutex::recursive_mutex(this);
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::MatchEngine *)((char *)this + 80));
  *((_QWORD *)this + 20) = GetTickCount64();
  *((_QWORD *)this + 21) = 0LL;
  v7 = (char *)this + 176;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  size_of = std::_Get_size_of_n<72>(1uLL);
  v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  *((_QWORD *)this + 22) = v3;
  *((_QWORD *)this + 24) = 0LL;
  v5[0] = *(_OWORD *)&off_180381450;
  *((_BYTE *)this + 200) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v5);
  *((_BYTE *)this + 201) = 0;
  *((_QWORD *)this + 26) = 0LL;
  Microsoft::Diagnostics::TimeTriggerScheduler::TimeTriggerScheduler((char *)this + 216);
  *((_BYTE *)this + 320) = 0;
  Microsoft::Diagnostics::ScenarioThrottleMonitor::ScenarioThrottleMonitor((Microsoft::Diagnostics::MatchEngine *)((char *)this + 328));
  _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)this + 168);
  v5[0] = *(_OWORD *)&off_180381440;
  *((_BYTE *)this + 321) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v5, (__int64)&v6);
  return this;
}
