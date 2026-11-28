/*
 * XREFs of ?IsSourceTrigger@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z @ 0x180067330
 * Callers:
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18005E08C (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18003AFC4 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@XZ @ 0x180067420 (-GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVITriggerDef@.c)
 *     ?GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@E@Z @ 0x1800682D8 (-GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$sh.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioStateModelDef::IsSourceTrigger(
        Microsoft::Diagnostics::ScenarioStateModelDef *this,
        const struct Microsoft::Diagnostics::ITriggerDef *a2,
        __int64 a3)
{
  char *v4; // rbx
  char *i; // rdi
  _QWORD *TransitionTrigger; // rax
  char v7; // bp
  char v9[8]; // [rsp+20h] [rbp-38h] BYREF
  std::_Ref_count_base *v10; // [rsp+28h] [rbp-30h]
  char *v11; // [rsp+30h] [rbp-28h] BYREF
  char *v12; // [rsp+38h] [rbp-20h]
  __int64 v13; // [rsp+40h] [rbp-18h]

  LOBYTE(a3) = -6;
  Microsoft::Diagnostics::ScenarioStateModelDef::GetTransitionsByStateOrdinal(this, &v11, a3);
  v4 = v11;
  for ( i = v11; i != v12; i += 16 )
  {
    TransitionTrigger = (_QWORD *)Microsoft::Diagnostics::TransitionDef::GetTransitionTrigger(*(_QWORD *)i, v9);
    v7 = (*(__int64 (__fastcall **)(_QWORD, const struct Microsoft::Diagnostics::ITriggerDef *))(*(_QWORD *)*TransitionTrigger
                                                                                               + 72LL))(
           *TransitionTrigger,
           a2);
    if ( v10 )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v10);
    if ( v7 )
    {
      if ( v4 )
      {
        std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
          (__int64)v4,
          (__int64)v12);
        std::_Deallocate<16,0>(v4, (v13 - (_QWORD)v4) & 0xFFFFFFFFFFFFFFF0uLL);
      }
      return 1;
    }
  }
  if ( v4 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
      (__int64)v4,
      (__int64)v12);
    std::_Deallocate<16,0>(v4, (v13 - (_QWORD)v4) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  return 0;
}
