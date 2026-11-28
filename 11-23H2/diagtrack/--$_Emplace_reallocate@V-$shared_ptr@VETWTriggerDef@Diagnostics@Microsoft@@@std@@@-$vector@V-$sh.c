/*
 * XREFs of ??$_Emplace_reallocate@V?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@1@@Z @ 0x180066C80
 * Callers:
 *     ?AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAUScenarioStorageState@23@@Z @ 0x180063E10 (-AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV-$map@USc.c)
 *     ?GetCompletionEscalationActions@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x1800F7550 (-GetCompletionEscalationActions@ScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$vector@V-$shared_ptr.c)
 *     ??$emplace_back@V?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?A_T$$QEAV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@1@@Z @ 0x180158F80 (--$emplace_back@V-$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_pt.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18003AFC4 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x180066E64 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180137D30 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 */

unsigned __int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::ETWTriggerDef>>(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  unsigned __int64 v6; // r12
  __int64 v7; // r15
  __int64 v8; // rbx
  _QWORD *v9; // rdx
  _QWORD *v10; // rcx
  unsigned __int64 result; // rax
  unsigned __int64 v12; // r15
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  __int64 size_of; // rax
  __int64 v16; // rax
  __int64 v17; // r14
  unsigned __int64 v18; // r12
  _QWORD *v19; // rcx
  _QWORD *v20; // rdx
  _QWORD *v21; // r8
  _QWORD *v22; // r8
  _QWORD *v23; // rcx
  unsigned __int64 v24; // rsi
  __int64 v25; // [rsp+20h] [rbp-48h]
  char *v26; // [rsp+28h] [rbp-40h]
  __int64 v27; // [rsp+70h] [rbp+8h]
  unsigned __int64 v28; // [rsp+88h] [rbp+20h]

  v6 = (unsigned __int64)a2 - *a1;
  v7 = (a1[1] - *a1) >> 4;
  v8 = 0xFFFFFFFFFFFFFFFLL;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength(a1);
  v12 = v7 + 1;
  v13 = (a1[2] - *a1) >> 4;
  v14 = v13 >> 1;
  if ( v13 <= 0xFFFFFFFFFFFFFFFLL - (v13 >> 1) )
  {
    v8 = v14 + v13;
    if ( v14 + v13 < v12 )
      v8 = v12;
  }
  size_of = std::_Get_size_of_n<16>(v8);
  v16 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v17 = v16;
  v26 = (char *)v16;
  v18 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
  v19 = (_QWORD *)(v18 + v16);
  v28 = v18 + v16;
  v20 = (_QWORD *)(v18 + v16 + 16);
  v25 = (__int64)v20;
  try
  {
    *v19 = 0LL;
    v19[1] = 0LL;
    *v19 = *a3;
    v19[1] = a3[1];
    *a3 = 0LL;
    a3[1] = 0LL;
    v27 = v18 + v16;
    v21 = (_QWORD *)a1[1];
    v10 = (_QWORD *)*a1;
    if ( a2 == v21 )
    {
      v9 = (_QWORD *)v16;
      while ( v10 != v21 )
      {
        *v9 = 0LL;
        v9[1] = 0LL;
        *v9 = *v10;
        v9[1] = v10[1];
        *v10 = 0LL;
        v10[1] = 0LL;
        v9 += 2;
        v10 += 2;
      }
    }
    else
    {
      v22 = (_QWORD *)v16;
      while ( v10 != a2 )
      {
        *v22 = 0LL;
        v22[1] = 0LL;
        *v22 = *v10;
        v22[1] = v10[1];
        *v10 = 0LL;
        v10[1] = 0LL;
        v22 += 2;
        v10 += 2;
      }
      v27 = v16;
      v23 = (_QWORD *)a1[1];
      if ( a2 != v23 )
      {
        v24 = (unsigned __int64)a2 - v18 - v16;
        do
        {
          *v20 = 0LL;
          v20[1] = 0LL;
          *v20 = *(_QWORD *)((char *)v20 + v24 - 16);
          v20[1] = *(_QWORD *)((char *)v20 + v24 - 8);
          *(_QWORD *)((char *)v20 + v24 - 16) = 0LL;
          *(_QWORD *)((char *)v20 + v24 - 8) = 0LL;
          v20 += 2;
        }
        while ( (_QWORD *)((char *)v20 + v24 - 16) != v23 );
      }
    }
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(*a1, a1[1]);
      std::_Deallocate<16,0>((char *)*a1, (a1[2] - *a1) & 0xFFFFFFFFFFFFFFF0uLL);
    }
    *a1 = v17;
    a1[1] = v17 + 16 * v12;
    a1[2] = v17 + 16 * v8;
    result = v28;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(v27, v25);
    std::_Deallocate<16,0>(v26, 16 * v8);
    throw;
  }
  return result;
}
