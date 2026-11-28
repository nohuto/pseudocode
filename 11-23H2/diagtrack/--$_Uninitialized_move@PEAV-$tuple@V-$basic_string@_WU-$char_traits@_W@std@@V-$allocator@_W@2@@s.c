/*
 * XREFs of ??$_Uninitialized_move@PEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@2@@std@@YAPEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@0@QEAV10@0PEAV10@AEAV?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@0@@Z @ 0x180178700
 * Callers:
 *     ??$_Emplace_reallocate@AEBV?$basic_zstring_view@_W@wil@@AEBV12@_NH@?$vector@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@2@@std@@QEAAPEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@1@QEAV21@AEBV?$basic_zstring_view@_W@wil@@1$$QEA_N$$QEAH@Z @ 0x180178420 (--$_Emplace_reallocate@AEBV-$basic_zstring_view@_W@wil@@AEBV12@_NH@-$vector@V-$tuple@V-$basic_st.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@std@@@std@@YAXPEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@0@QEAV10@AEAV?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@0@@Z @ 0x1801782FC (--$_Destroy_range@V-$allocator@V-$tuple@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W.c)
 */

_DWORD *__fastcall std::_Uninitialized_move<std::tuple<std::wstring,std::wstring,bool,unsigned long> *,std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>(
        __int64 a1,
        __int64 a2,
        _DWORD *a3)
{
  __int64 v4; // r8
  char *v5; // r9
  __int128 v6; // xmm0

  if ( a1 != a2 )
  {
    v4 = a1 + 32;
    v5 = (char *)a3 - a1;
    do
    {
      *a3 = *(_DWORD *)(v4 - 32);
      a3 += 18;
      v5[v4 - 28] = *(_BYTE *)(v4 - 28);
      *(_QWORD *)&v5[v4 - 24] = 0LL;
      *(_QWORD *)&v5[v4 - 8] = 0LL;
      *(_QWORD *)&v5[v4] = 0LL;
      *(_OWORD *)&v5[v4 - 24] = *(_OWORD *)(v4 - 24);
      *(_OWORD *)&v5[v4 - 8] = *(_OWORD *)(v4 - 8);
      *(_QWORD *)(v4 - 8) = 0LL;
      *(_QWORD *)v4 = 7LL;
      *(_WORD *)(v4 - 24) = 0;
      *(_QWORD *)&v5[v4 + 8] = 0LL;
      *(_QWORD *)&v5[v4 + 24] = 0LL;
      *(_QWORD *)&v5[v4 + 32] = 0LL;
      v6 = *(_OWORD *)(v4 + 8);
      v4 += 72LL;
      *(_OWORD *)&v5[v4 - 64] = v6;
      *(_OWORD *)&v5[v4 - 48] = *(_OWORD *)(v4 - 48);
      *(_QWORD *)(v4 - 48) = 0LL;
      *(_QWORD *)(v4 - 40) = 7LL;
      *(_WORD *)(v4 - 64) = 0;
    }
    while ( v4 - 32 != a2 );
  }
  std::_Destroy_range<std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>(
    (__int64)a3,
    (__int64)a3);
  return a3;
}
