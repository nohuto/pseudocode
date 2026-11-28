/*
 * XREFs of ??$_Emplace_reallocate@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180035D74
 * Callers:
 *     ?GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800263CC (-GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-.c)
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18005E08C (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 *     ??$emplace_back@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAA?A_TAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18015B114 (--$emplace_back@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@UPropertyKey@Di.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKey@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@0@@Z @ 0x18003C4D0 (--$_Destroy_range@V-$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKe.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAUPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@0@@Z @ 0x1800DCEEC (--$_Uninitialized_move@PEAUPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnost.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180137D30 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801646E0 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 */

Microsoft::Diagnostics::ScenarioDef::EscalationProperties *__fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::_Emplace_reallocate<std::wstring_view &>(
        __int64 *a1,
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties *a2,
        __m128i *a3)
{
  __int64 v5; // rsi
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  __int64 v11; // r13
  __int64 v12; // rdi
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v13; // rsi
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v14; // r9
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v15; // rcx
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *result; // rax
  _QWORD *v17; // r8
  __m128i v18[4]; // [rsp+30h] [rbp-48h] BYREF
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v19; // [rsp+80h] [rbp+8h]
  __int64 v20; // [rsp+88h] [rbp+10h]

  v5 = ((__int64)a2 - *a1) / 40;
  v6 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  if ( v6 == 0x666666666666666LL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength(a1);
  v7 = v6 + 1;
  v8 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 3);
  if ( v8 > 0x666666666666666LL - (v8 >> 1) )
  {
    v10 = 0x666666666666666LL;
    v20 = 0x666666666666666LL;
  }
  else
  {
    v9 = (v8 >> 1) + v8;
    v10 = v7;
    if ( v9 >= v7 )
      v10 = v9;
    v20 = v10;
    if ( v10 > 0x666666666666666LL )
      std::_Throw_bad_array_new_length();
  }
  v11 = 40 * v10;
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(40 * v10);
  v13 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(v12 + 40 * v5);
  v18[0] = *a3;
  try
  {
    std::wstring::wstring(v13, v18);
    *((_QWORD *)v13 + 4) = -1LL;
    v19 = v13;
    v14 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)a1[1];
    v15 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)*a1;
    if ( a2 == v14 )
    {
      if ( v15 != v14 )
      {
        v17 = (_QWORD *)(v12 + 24);
        do
        {
          *(v17 - 3) = 0LL;
          *(v17 - 1) = 0LL;
          *v17 = 0LL;
          *(_OWORD *)(v17 - 3) = *(_OWORD *)v15;
          *(_OWORD *)(v17 - 1) = *((_OWORD *)v15 + 1);
          *((_QWORD *)v15 + 2) = 0LL;
          *((_QWORD *)v15 + 3) = 7LL;
          *(_WORD *)v15 = 0;
          v17[1] = *((_QWORD *)v15 + 4);
          v17 += 5;
          v15 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)((char *)v15 + 40);
        }
        while ( v15 != v14 );
      }
    }
    else
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::PropertyKey *>(v15, a2, v12);
      v19 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12;
      std::_Uninitialized_move<Microsoft::Diagnostics::PropertyKey *>(a2, a1[1], (char *)v13 + 40);
    }
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PropertyKey>>((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)*a1);
      std::_Deallocate<16,0>(*a1, 8 * ((a1[2] - *a1) >> 3));
    }
    *a1 = v12;
    a1[1] = v12 + 40 * v7;
    a1[2] = v12 + v11;
    result = v13;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PropertyKey>>(v19);
    std::_Deallocate<16,0>(v12, 40 * v20);
    throw;
  }
  return result;
}
