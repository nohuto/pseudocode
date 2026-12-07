/*
 * XREFs of ??1?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@QEAA@XZ
 * Callers:
 *     _BadgeWindowPositionCache::ThreadSafeData::ThreadSafeData_::_1_::dtor$3
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z
 */

__int64 __fastcall std::list<std::pair<std::wstring const,BadgeWindowPositionCache::PersistedBadgePosition>>::~list<std::pair<std::wstring const,BadgeWindowPositionCache::PersistedBadgePosition>>(
        __int64 a1)
{
  __int64 v2; // rsi
  __int64 *v3; // rcx
  __int64 v4; // rbx

  v2 = **(_QWORD **)a1;
  **(_QWORD **)a1 = *(_QWORD *)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  v3 = *(__int64 **)a1;
  if ( (__int64 *)v2 != v3 )
  {
    do
    {
      v4 = *(_QWORD *)v2;
      std::wstring::_Tidy((const void **)(v2 + 16), 1, 0LL);
      operator delete(v2);
      v3 = *(__int64 **)a1;
      v2 = v4;
    }
    while ( v4 != *(_QWORD *)a1 );
  }
  return operator delete((__int64)v3);
}
