/*
 * XREFs of ??_EBadgeWindowPositionCache@@UEAAPEAXI@Z @ 0x180228A60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180229C40 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?clear@?$list@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@QEAAXXZ @ 0x180229D94 (-clear@-$list@U-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@B.c)
 */

BadgeWindowPositionCache *__fastcall BadgeWindowPositionCache::`vector deleting destructor'(
        BadgeWindowPositionCache *this,
        char a2)
{
  void *v4; // rcx
  __int64 v5; // rdx
  void *v6; // rcx
  _QWORD **v7; // rax
  _QWORD *v8; // rsi
  _QWORD *v9; // rcx
  _QWORD *v10; // rbx

  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v4 = (void *)*((_QWORD *)this + 12);
  if ( v4 )
  {
    operator delete(v4);
    *((_QWORD *)this + 12) = 0LL;
    *((_QWORD *)this + 13) = 0LL;
    *((_QWORD *)this + 14) = 0LL;
  }
  std::list<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>::clear((char *)this + 80);
  operator delete(*((void **)this + 10));
  v6 = (void *)*((_QWORD *)this + 4);
  if ( v6 )
  {
    operator delete(v6);
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
  }
  v7 = (_QWORD **)*((_QWORD *)this + 2);
  v8 = *v7;
  *v7 = v7;
  *(_QWORD *)(*((_QWORD *)this + 2) + 8LL) = *((_QWORD *)this + 2);
  *((_QWORD *)this + 3) = 0LL;
  v9 = (_QWORD *)*((_QWORD *)this + 2);
  if ( v8 != v9 )
  {
    do
    {
      v10 = (_QWORD *)*v8;
      LOBYTE(v5) = 1;
      std::wstring::_Tidy(v8 + 2, v5, 0LL);
      operator delete(v8);
      v9 = (_QWORD *)*((_QWORD *)this + 2);
      v8 = v10;
    }
    while ( v10 != v9 );
  }
  operator delete(v9);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
