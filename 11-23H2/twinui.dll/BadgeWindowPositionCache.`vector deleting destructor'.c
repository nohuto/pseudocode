/*
 * XREFs of ??_EBadgeWindowPositionCache@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z
 *     ?clear@?$list@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@QEAAXXZ
 */

BadgeWindowPositionCache *__fastcall BadgeWindowPositionCache::`vector deleting destructor'(
        BadgeWindowPositionCache *this,
        char a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 *v6; // rax
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rbx

  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v4 = *((_QWORD *)this + 12);
  if ( v4 )
  {
    operator delete(v4);
    *((_QWORD *)this + 12) = 0LL;
    *((_QWORD *)this + 13) = 0LL;
    *((_QWORD *)this + 14) = 0LL;
  }
  std::list<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>::clear((__int64)this + 80);
  operator delete(*((_QWORD *)this + 10));
  v5 = *((_QWORD *)this + 4);
  if ( v5 )
  {
    operator delete(v5);
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
  }
  v6 = (__int64 *)*((_QWORD *)this + 2);
  v7 = *v6;
  *v6 = (__int64)v6;
  *(_QWORD *)(*((_QWORD *)this + 2) + 8LL) = *((_QWORD *)this + 2);
  *((_QWORD *)this + 3) = 0LL;
  v8 = *((_QWORD *)this + 2);
  if ( v7 != v8 )
  {
    do
    {
      v9 = *(_QWORD *)v7;
      std::wstring::_Tidy((const void **)(v7 + 16), 1, 0LL);
      operator delete(v7);
      v8 = *((_QWORD *)this + 2);
      v7 = v9;
    }
    while ( v9 != v8 );
  }
  operator delete(v8);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
