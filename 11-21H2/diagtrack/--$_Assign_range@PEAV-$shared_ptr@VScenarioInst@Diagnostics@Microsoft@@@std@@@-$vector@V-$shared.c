/*
 * XREFs of ??$_Assign_range@PEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXPEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@1@0Uforward_iterator_tag@1@@Z @ 0x18022660C
 * Callers:
 *     ??4?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180226994 (--4-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001CAF0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Destroy@?$vector@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@V?$allocator@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@@2@@std@@AEAAXPEAV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@2@0@Z @ 0x18001CF4C (-_Destroy@-$vector@V-$shared_ptr@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18011BF0C (--$_Destroy_range@V-$allocator@V-$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@std@@.c)
 *     ??$_Copy_unchecked@PEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@PEAV12@@std@@YAPEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@PEAV10@00@Z @ 0x1802266E8 (--$_Copy_unchecked@PEAV-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@PEAV12@@std@@YAPE.c)
 *     ?_Clear_and_reserve_geometric@?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAX_K@Z @ 0x180227418 (-_Clear_and_reserve_geometric@-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>::_Assign_range<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst> *>(
        __int64 *a1,
        char *a2,
        char *a3)
{
  __int64 v3; // rbx
  __int64 v5; // r8
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rdi
  char *v10; // rdi
  _QWORD *v11; // rbx
  __int64 v12; // rcx

  v3 = a3 - a2;
  v5 = *a1;
  v7 = v3 >> 4;
  v8 = (a1[1] - *a1) >> 4;
  if ( v7 <= v8 )
  {
    v11 = (_QWORD *)(v5 + 16 * v7);
    std::_Copy_unchecked<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst> *,std::shared_ptr<Microsoft::Diagnostics::ScenarioInst> *>(a2);
    __Destroy___vector_V__shared_ptr_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___std__V__allocator_V__shared_ptr_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___std___2__std__AEAAXPEAV__shared_ptr_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___2_0_Z(
      v12,
      (__int64)v11,
      a1[1]);
  }
  else
  {
    if ( v7 > (a1[2] - v5) >> 4 )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::_Clear_and_reserve_geometric(a1, v7);
      v8 = 0LL;
    }
    v10 = &a2[16 * v8];
    std::_Copy_unchecked<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst> *,std::shared_ptr<Microsoft::Diagnostics::ScenarioInst> *>(a2);
    v11 = (_QWORD *)a1[1];
    while ( v10 != a3 )
    {
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
        v11,
        v10);
      v11 += 2;
      v10 += 16;
    }
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IFilterDef const>>>(
      (__int64)v11,
      (__int64)v11);
  }
  a1[1] = (__int64)v11;
}
