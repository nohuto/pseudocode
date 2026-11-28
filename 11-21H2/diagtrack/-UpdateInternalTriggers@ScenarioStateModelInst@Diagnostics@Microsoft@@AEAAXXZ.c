/*
 * XREFs of ?UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x180036330
 * Callers:
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@@Z @ 0x180033D80 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBVTransitionD.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x18001CD90 (-_Tidy@-$vector@V-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@E@Z @ 0x180034B40 (-GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$sh.c)
 *     ?GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@XZ @ 0x180037A58 (-GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVITriggerDef@.c)
 *     ?Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1801092C0 (-Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     ??$static_pointer_cast@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@$$CBVIFilterDef@23@@std@@YA?AV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@0@@Z @ 0x180131FD4 (--$static_pointer_cast@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@$$CBVIFilterDef@23@@std.c)
 *     ?GetMatchEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMatchEngine@23@XZ @ 0x18013F3FC (-GetMatchEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMatchEngine@23@XZ.c)
 *     ??$make_shared@VTimeTriggerInst@Diagnostics@Microsoft@@AEBVTimeTriggerDef@23@@std@@YA?AV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@0@AEBVTimeTriggerDef@Diagnostics@Microsoft@@@Z @ 0x180222ECC (--$make_shared@VTimeTriggerInst@Diagnostics@Microsoft@@AEBVTimeTriggerDef@23@@std@@YA-AV-$shared.c)
 *     ?Schedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1802440A8 (-Schedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV-$shared_ptr@VTimeTriggerInst@D.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::ScenarioStateModelInst::UpdateInternalTriggers(const struct _GUID *this)
{
  struct Microsoft::Diagnostics::MatchEngine *MatchEngine; // rdi
  const struct _GUID *v3; // rsi
  _QWORD *i; // rbx
  _QWORD *v5; // rax
  struct _GUID *v6; // rcx
  struct _GUID *v7; // [rsp+20h] [rbp-50h] BYREF
  std::_Ref_count_base *v8; // [rsp+28h] [rbp-48h]
  __int64 v9; // [rsp+30h] [rbp-40h] BYREF
  std::_Ref_count_base *v10; // [rsp+38h] [rbp-38h]
  char v11[8]; // [rsp+40h] [rbp-30h] BYREF
  std::_Ref_count_base *v12; // [rsp+48h] [rbp-28h]
  _QWORD v13[4]; // [rsp+50h] [rbp-20h] BYREF

  if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180404A00 + 1, 0LL, 0LL) )
  {
    MatchEngine = Microsoft::Diagnostics::LifetimeManager::GetMatchEngine((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    v3 = this + 1;
    Microsoft::Diagnostics::TimeTriggerScheduler::Unschedule(
      (struct Microsoft::Diagnostics::MatchEngine *)((char *)MatchEngine + 216),
      this + 1);
    Microsoft::Diagnostics::ScenarioStateModelDef::GetTransitionsByStateOrdinal(
      *(char **)&this->Data1,
      v13,
      this[4].Data4[0]);
    for ( i = (_QWORD *)v13[0]; i != (_QWORD *)v13[1]; i += 2 )
    {
      Microsoft::Diagnostics::TransitionDef::GetTransitionTrigger(*i, &v9);
      if ( v9 && *(_BYTE *)(v9 + 48) == 1 )
      {
        v5 = (_QWORD *)std::static_pointer_cast<Microsoft::Diagnostics::IScenarioSerializable const,Microsoft::Diagnostics::IFilterDef const>(
                         v11,
                         &v9);
        std::make_shared<Microsoft::Diagnostics::TimeTriggerInst,Microsoft::Diagnostics::TimeTriggerDef const &>(
          &v7,
          *v5);
        if ( v12 )
          std::_Ref_count_base::_Decref(v12);
        v6 = v7;
        v7[63] = *v3;
        *(_WORD *)((char *)&v6[17].Data1 + 1) = 1;
        Microsoft::Diagnostics::TimeTriggerScheduler::Schedule((struct Microsoft::Diagnostics::MatchEngine *)((char *)MatchEngine + 216));
        if ( v8 )
          std::_Ref_count_base::_Decref(v8);
      }
      if ( v10 )
        std::_Ref_count_base::_Decref(v10);
    }
    std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((__int64)v13);
  }
}
