/*
 * XREFs of ?UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006CFCC
 * Callers:
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@@Z @ 0x18006AF00 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBVTransitionD.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18003AFC4 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@XZ @ 0x18006AE10 (-GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVITriggerDef@.c)
 *     ?GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@E@Z @ 0x18006BCC8 (-GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$sh.c)
 *     ?Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1800C24C8 (-Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     ??$static_pointer_cast@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@$$CBVIFilterDef@23@@std@@YA?AV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@0@@Z @ 0x1800E6624 (--$static_pointer_cast@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@$$CBVIFilterDef@23@@std.c)
 *     ?GetMatchEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMatchEngine@23@XZ @ 0x1800FA18C (-GetMatchEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMatchEngine@23@XZ.c)
 *     ??$make_shared@VTimeTriggerInst@Diagnostics@Microsoft@@AEBVTimeTriggerDef@23@@std@@YA?AV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@0@AEBVTimeTriggerDef@Diagnostics@Microsoft@@@Z @ 0x18022E6E0 (--$make_shared@VTimeTriggerInst@Diagnostics@Microsoft@@AEBVTimeTriggerDef@23@@std@@YA-AV-$shared.c)
 *     ?Schedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180254060 (-Schedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV-$shared_ptr@VTimeTriggerInst@D.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::ScenarioStateModelInst::UpdateInternalTriggers(const struct _GUID *this)
{
  struct Microsoft::Diagnostics::MatchEngine *MatchEngine; // r14
  const struct _GUID *v3; // r15
  __int64 v4; // r8
  const char *v5; // r9
  __int64 v6; // r8
  const char *v7; // r9
  __int64 *i; // rbx
  _QWORD *v9; // rax
  struct _GUID *v10; // rcx
  struct _GUID *v11; // [rsp+20h] [rbp-50h] BYREF
  std::_Ref_count_base *v12; // [rsp+28h] [rbp-48h]
  __int64 v13; // [rsp+30h] [rbp-40h] BYREF
  std::_Ref_count_base *v14; // [rsp+38h] [rbp-38h]
  char v15[8]; // [rsp+40h] [rbp-30h] BYREF
  std::_Ref_count_base *v16; // [rsp+48h] [rbp-28h]
  char *v17; // [rsp+50h] [rbp-20h] BYREF
  __int64 *v18; // [rsp+58h] [rbp-18h]
  __int64 v19; // [rsp+60h] [rbp-10h]

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180459120, 0LL, 0LL) )
  {
    MatchEngine = Microsoft::Diagnostics::LifetimeManager::GetMatchEngine((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    v3 = this + 1;
    Microsoft::Diagnostics::TimeTriggerScheduler::Unschedule(
      (struct Microsoft::Diagnostics::MatchEngine *)((char *)MatchEngine + 216),
      this + 1);
    LOBYTE(v4) = this[4].Data4[0];
    Microsoft::Diagnostics::ScenarioStateModelDef::GetTransitionsByStateOrdinal(*(_QWORD *)&this->Data1, &v17, v4, v5);
    for ( i = (__int64 *)v17; i != v18; i += 2 )
    {
      Microsoft::Diagnostics::TransitionDef::GetTransitionTrigger(*i, &v13, v6, v7);
      if ( v13 && *(_BYTE *)(v13 + 48) == 1 )
      {
        v9 = (_QWORD *)std::static_pointer_cast<Microsoft::Diagnostics::IScenarioSerializable const,Microsoft::Diagnostics::IFilterDef const>(
                         v15,
                         &v13);
        std::make_shared<Microsoft::Diagnostics::TimeTriggerInst,Microsoft::Diagnostics::TimeTriggerDef const &>(
          &v11,
          *v9);
        if ( v16 )
          std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v16);
        v10 = v11;
        v11[64] = *v3;
        *(_WORD *)((char *)&v10[18].Data1 + 1) = 1;
        Microsoft::Diagnostics::TimeTriggerScheduler::Schedule((struct Microsoft::Diagnostics::MatchEngine *)((char *)MatchEngine + 216));
        if ( v12 )
          std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v12);
      }
      if ( v14 )
        std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v14);
    }
    if ( v17 )
    {
      std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
        (__int64)v17,
        (__int64)v18);
      std::_Deallocate<16,0>(v17, (v19 - (_QWORD)v17) & 0xFFFFFFFFFFFFFFF0uLL);
    }
  }
}
