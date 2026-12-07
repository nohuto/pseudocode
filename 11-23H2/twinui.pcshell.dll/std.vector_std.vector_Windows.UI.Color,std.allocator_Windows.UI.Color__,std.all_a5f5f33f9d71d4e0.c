/*
 * XREFs of ?_Tidy@?$vector@V?$vector@UColor@UI@Windows@@V?$allocator@UColor@UI@Windows@@@std@@@std@@V?$allocator@V?$vector@UColor@UI@Windows@@V?$allocator@UColor@UI@Windows@@@std@@@std@@@2@@std@@AEAAXXZ
 * Callers:
 *     ??1?$_Tidy_guard@V?$vector@V?$vector@UColor@UI@Windows@@V?$allocator@UColor@UI@Windows@@@std@@@std@@V?$allocator@V?$vector@UColor@UI@Windows@@V?$allocator@UColor@UI@Windows@@@std@@@std@@@2@@std@@@std@@QEAA@XZ
 *     _dynamic_atexit_destructor_for__error__
 *     _dynamic_atexit_destructor_for__idle__
 *     _dynamic_atexit_destructor_for__listening__
 *     _dynamic_atexit_destructor_for__responding__
 *     _dynamic_atexit_destructor_for__thinking__
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$vector@UColor@UI@Windows@@V?$allocator@UColor@UI@Windows@@@std@@@std@@@std@@@std@@YAXPEAV?$vector@UColor@UI@Windows@@V?$allocator@UColor@UI@Windows@@@std@@@0@QEAV10@AEAV?$allocator@V?$vector@UColor@UI@Windows@@V?$allocator@UColor@UI@Windows@@@std@@@std@@@0@@Z
 */

void __fastcall std::vector<std::vector<Windows::UI::Color>>::_Tidy(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  void *v4; // rcx

  v4 = *(void **)a1;
  if ( v4 )
  {
    std::_Destroy_range<std::allocator<std::vector<Windows::UI::Color>>>((__int64)v4, *(_QWORD *)(a1 + 8), a3);
    std::_Deallocate<16,0>(*(void **)a1, 8 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
