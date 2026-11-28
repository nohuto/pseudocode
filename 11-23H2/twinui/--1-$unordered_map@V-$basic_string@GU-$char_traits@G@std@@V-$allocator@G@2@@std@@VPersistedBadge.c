/*
 * XREFs of ??1?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@QEAA@XZ @ 0x180228398
 * Callers:
 *     _BadgeWindowPositionCache::ThreadSafeData::ThreadSafeData_::_1_::dtor$0 @ 0x1802282B3 (_BadgeWindowPositionCache--ThreadSafeData--ThreadSafeData_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1802296D0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall std::unordered_map<std::wstring,BadgeWindowPositionCache::PersistedBadgePosition>::~unordered_map<std::wstring,BadgeWindowPositionCache::PersistedBadgePosition>(
        __int64 a1,
        __int64 a2)
{
  void *v3; // rcx
  _QWORD *v4; // rsi
  _QWORD *v5; // rcx
  _QWORD *v6; // rbx

  v3 = *(void **)(a1 + 16);
  if ( v3 )
  {
    operator delete(v3);
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  v4 = **(_QWORD ***)a1;
  **(_QWORD **)a1 = *(_QWORD *)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  v5 = *(_QWORD **)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v4 != v5 )
  {
    do
    {
      v6 = (_QWORD *)*v4;
      LOBYTE(a2) = 1;
      std::wstring::_Tidy(v4 + 2, a2, 0LL);
      operator delete(v4);
      v5 = *(_QWORD **)a1;
      v4 = v6;
    }
    while ( v6 != *(_QWORD **)a1 );
  }
  operator delete(v5);
}
