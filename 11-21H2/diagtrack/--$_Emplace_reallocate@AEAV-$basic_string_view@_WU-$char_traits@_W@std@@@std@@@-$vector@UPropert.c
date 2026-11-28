/*
 * XREFs of ??$_Emplace_reallocate@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180088D18
 * Callers:
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180036D88 (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 *     ?GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180088F3C (-GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-.c)
 *     ??$emplace_back@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180137C40 (--$emplace_back@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@UPropertyKey@Di.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18008C5C8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800ABDA0 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Destroy@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUPropertyKey@Diagnostics@Microsoft@@0@Z @ 0x18012F6A0 (-_Destroy@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnostics@Mic.c)
 *     ??$_Uninitialized_move@PEAUPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@0@@Z @ 0x18013201C (--$_Uninitialized_move@PEAUPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnost.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::_Emplace_reallocate<std::wstring_view &>(
        __int64 *a1,
        __int64 a2,
        __m128i *a3)
{
  __int64 v5; // rsi
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rcx
  __int64 v10; // r13
  __int64 v11; // rax
  __int64 v12; // rdi
  _QWORD *v13; // rsi
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rcx
  _QWORD *result; // rax
  unsigned __int64 v18; // rax
  _QWORD *v19; // r8
  __int64 v20; // [rsp+20h] [rbp-58h]
  __m128i v21[4]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD *v22; // [rsp+80h] [rbp+8h]
  __int64 v23; // [rsp+88h] [rbp+10h]
  _QWORD *v25; // [rsp+98h] [rbp+20h]

  v5 = (a2 - *a1) / 40;
  v6 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  if ( v6 == 0x666666666666666LL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength(a1);
  v7 = v6 + 1;
  v8 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 3);
  if ( v8 <= 0x666666666666666LL - (v8 >> 1) )
  {
    v18 = (v8 >> 1) + v8;
    v9 = v7;
    if ( v18 >= v7 )
      v9 = v18;
    v23 = v9;
    if ( v9 > 0x666666666666666LL )
      std::_Throw_bad_array_new_length();
  }
  else
  {
    v9 = 0x666666666666666LL;
    v23 = 0x666666666666666LL;
  }
  v10 = 40 * v9;
  v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(40 * v9);
  try
  {
    v12 = v11;
    v20 = v11;
    v13 = (_QWORD *)(v11 + 40 * v5);
    v25 = v13 + 5;
    v21[0] = *a3;
    std::wstring::wstring(v13, v21);
    v13[4] = -1LL;
    v22 = v13;
    v14 = a1[1];
    v15 = *a1;
    if ( a2 == v14 )
    {
      if ( v15 != v14 )
      {
        v19 = (_QWORD *)(v12 + 24);
        do
        {
          *(v19 - 1) = 0LL;
          *v19 = 0LL;
          *(_OWORD *)(v19 - 3) = *(_OWORD *)v15;
          *(_OWORD *)(v19 - 1) = *(_OWORD *)(v15 + 16);
          *(_QWORD *)(v15 + 16) = 0LL;
          *(_QWORD *)(v15 + 24) = 7LL;
          *(_WORD *)v15 = 0;
          v19[1] = *(_QWORD *)(v15 + 32);
          v19 += 5;
          v15 += 40LL;
        }
        while ( v15 != v14 );
      }
    }
    else
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::PropertyKey *>(v15, a2, v12);
      v22 = (_QWORD *)v12;
      std::_Uninitialized_move<Microsoft::Diagnostics::PropertyKey *>(a2, a1[1], v13 + 5);
    }
    if ( *a1 )
    {
      std::vector<Microsoft::Diagnostics::PropertyKey>::_Destroy(v15, *a1, a1[1]);
      std::_Deallocate<16,0>(*a1, 8 * ((a1[2] - *a1) >> 3));
    }
    *a1 = v12;
    a1[1] = v12 + 40 * v7;
    v16 = v12 + v10;
    a1[2] = v12 + v10;
    result = v13;
  }
  catch ( ... )
  {
    std::vector<Microsoft::Diagnostics::PropertyKey>::_Destroy(v16, v22, v25);
    std::_Deallocate<16,0>(v20, 40 * v23);
    throw;
  }
  return result;
}
