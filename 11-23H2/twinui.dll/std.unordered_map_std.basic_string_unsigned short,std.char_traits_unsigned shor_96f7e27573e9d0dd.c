/*
 * XREFs of ??1?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@QEAA@XZ
 * Callers:
 *     _BadgeWindowPositionCache::ThreadSafeData::ThreadSafeData_::_1_::dtor$0
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z
 */

__int64 __fastcall std::unordered_map<std::wstring,BadgeWindowPositionCache::PersistedBadgePosition>::~unordered_map<std::wstring,BadgeWindowPositionCache::PersistedBadgePosition>(
        __int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rsi
  __int64 *v4; // rcx
  __int64 v5; // rbx

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
  {
    operator delete(v2);
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  v3 = **(_QWORD **)a1;
  **(_QWORD **)a1 = *(_QWORD *)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  v4 = *(__int64 **)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( (__int64 *)v3 != v4 )
  {
    do
    {
      v5 = *(_QWORD *)v3;
      std::wstring::_Tidy((const void **)(v3 + 16), 1, 0LL);
      operator delete(v3);
      v4 = *(__int64 **)a1;
      v3 = v5;
    }
    while ( v5 != *(_QWORD *)a1 );
  }
  return operator delete((__int64)v4);
}
