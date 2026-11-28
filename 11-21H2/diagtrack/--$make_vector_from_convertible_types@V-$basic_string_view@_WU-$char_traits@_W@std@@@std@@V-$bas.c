/*
 * XREFs of ??$make_vector_from_convertible_types@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@X@General@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x18025A55C
 * Callers:
 *     ?OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18025AF30 (-OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Emplace_reallocate@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAAPEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@QEAV21@$$QEAV21@@Z @ 0x180259E9C (--$_Emplace_reallocate@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vecto_ea_180259E9C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Microsoft::Diagnostics::Utils::General::make_vector_from_convertible_types<std::wstring_view,std::wstring,void>(
        __int64 *a1,
        __int64 a2)
{
  _QWORD *v3; // rsi
  _QWORD *i; // rbx
  __int64 v5; // rcx
  _QWORD *v6; // rax
  char *v7; // rdx
  __int128 v9; // [rsp+28h] [rbp-20h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v3 = *(_QWORD **)(a2 + 8);
  for ( i = *(_QWORD **)a2; i != v3; i += 4 )
  {
    v5 = i[2];
    v6 = i;
    if ( i[3] >= 8uLL )
      v6 = (_QWORD *)*i;
    *(_QWORD *)&v9 = v6;
    *((_QWORD *)&v9 + 1) = v5;
    v7 = (char *)a1[1];
    if ( v7 == (char *)a1[2] )
    {
      std::vector<std::wstring_view>::_Emplace_reallocate<std::wstring_view>(a1, v7, &v9);
    }
    else
    {
      *(_OWORD *)v7 = v9;
      a1[1] += 16LL;
    }
  }
  return a1;
}
