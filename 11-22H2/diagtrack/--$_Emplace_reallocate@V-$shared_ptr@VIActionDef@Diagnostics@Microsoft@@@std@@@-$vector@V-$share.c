/*
 * XREFs of ??$_Emplace_reallocate@V?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@1@@Z @ 0x180069B64
 * Callers:
 *     ?ParseTriggers@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18007C468 (-ParseTriggers@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState.c)
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@@Z @ 0x18007FA88 (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18003AFC4 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180138460 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180164E10 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 */

unsigned __int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IActionDef>>(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  unsigned __int64 v6; // r12
  __int64 v7; // r15
  __int64 v8; // r14
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rcx
  __int64 v13; // r14
  __int64 v14; // rax
  __int64 v15; // rsi
  unsigned __int64 v16; // r12
  _QWORD *v17; // rcx
  _QWORD *v18; // rdx
  _QWORD *v19; // r8
  _QWORD *v20; // rcx
  _QWORD *v21; // rdx
  unsigned __int64 result; // rax
  _QWORD *v23; // r8
  _QWORD *v24; // rcx
  unsigned __int64 v25; // rdi
  __int64 v26; // [rsp+20h] [rbp-48h]
  char *v27; // [rsp+28h] [rbp-40h]
  __int64 v28; // [rsp+70h] [rbp+8h]
  __int64 v29; // [rsp+78h] [rbp+10h]
  unsigned __int64 v30; // [rsp+88h] [rbp+20h]

  v6 = (unsigned __int64)a2 - *a1;
  v7 = (a1[1] - *a1) >> 4;
  v8 = 0xFFFFFFFFFFFFFFFLL;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength(a1);
  v9 = v7 + 1;
  v10 = (a1[2] - *a1) >> 4;
  if ( v10 <= 0xFFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v11 = (v10 >> 1) + v10;
    v12 = v9;
    if ( v11 >= v9 )
      v12 = v11;
    if ( v12 > 0xFFFFFFFFFFFFFFFLL )
      std::_Throw_bad_array_new_length();
    v8 = v12;
  }
  v29 = v8;
  v13 = 16 * v8;
  v14 = std::_Allocate<16,std::_Default_allocate_traits,0>(v13);
  v15 = v14;
  v27 = (char *)v14;
  v16 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
  v17 = (_QWORD *)(v16 + v14);
  v30 = v16 + v14;
  v18 = (_QWORD *)(v16 + v14 + 16);
  v26 = (__int64)v18;
  try
  {
    *v17 = 0LL;
    v17[1] = 0LL;
    *v17 = *a3;
    v17[1] = a3[1];
    *a3 = 0LL;
    a3[1] = 0LL;
    v28 = v16 + v14;
    v19 = (_QWORD *)a1[1];
    v20 = (_QWORD *)*a1;
    if ( a2 == v19 )
    {
      v21 = (_QWORD *)v14;
      while ( v20 != v19 )
      {
        *v21 = 0LL;
        v21[1] = 0LL;
        *v21 = *v20;
        v21[1] = v20[1];
        *v20 = 0LL;
        v20[1] = 0LL;
        v21 += 2;
        v20 += 2;
      }
    }
    else
    {
      v23 = (_QWORD *)v14;
      while ( v20 != a2 )
      {
        *v23 = 0LL;
        v23[1] = 0LL;
        *v23 = *v20;
        v23[1] = v20[1];
        *v20 = 0LL;
        v20[1] = 0LL;
        v23 += 2;
        v20 += 2;
      }
      v28 = v14;
      v24 = (_QWORD *)a1[1];
      if ( a2 != v24 )
      {
        v25 = (unsigned __int64)a2 - v16 - v14;
        do
        {
          *v18 = 0LL;
          v18[1] = 0LL;
          *v18 = *(_QWORD *)((char *)v18 + v25 - 16);
          v18[1] = *(_QWORD *)((char *)v18 + v25 - 8);
          *(_QWORD *)((char *)v18 + v25 - 16) = 0LL;
          *(_QWORD *)((char *)v18 + v25 - 8) = 0LL;
          v18 += 2;
        }
        while ( (_QWORD *)((char *)v18 + v25 - 16) != v24 );
      }
    }
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(*a1, a1[1]);
      std::_Deallocate<16,0>((char *)*a1, (a1[2] - *a1) & 0xFFFFFFFFFFFFFFF0uLL);
    }
    *a1 = v15;
    a1[1] = v15 + 16 * v9;
    a1[2] = v13 + v15;
    result = v30;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(v28, v26);
    std::_Deallocate<16,0>(v27, 16 * v29);
    throw;
  }
  return result;
}
