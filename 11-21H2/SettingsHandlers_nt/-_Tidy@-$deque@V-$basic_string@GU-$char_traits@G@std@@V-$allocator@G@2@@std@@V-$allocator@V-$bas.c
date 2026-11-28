/*
 * XREFs of ?_Tidy@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x18015A1E0
 * Callers:
 *     ??1ThemeHelper@Personalization@SystemSettings@@UEAA@XZ @ 0x18014E9D0 (--1ThemeHelper@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ?LoadFromRegistry@ThemeMRU@@AEAAXXZ @ 0x180160D28 (-LoadFromRegistry@ThemeMRU@@AEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::deque<std::wstring>::_Tidy(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  unsigned __int64 v4; // rdx
  __int64 v5; // rdi
  char *v6; // rcx
  char *v7; // rcx

  v2 = a1[4];
  while ( v2 )
  {
    v3 = *(_QWORD *)(a1[1] + 8 * ((a1[2] - 1LL) & (a1[3] - 1LL + v2)));
    v4 = *(_QWORD *)(v3 + 24);
    if ( v4 >= 8 )
      std::_Deallocate<16,0>(*(char **)v3, 2 * v4 + 2);
    *(_QWORD *)(v3 + 16) = 0LL;
    *(_QWORD *)(v3 + 24) = 7LL;
    *(_WORD *)v3 = 0;
    v2 = a1[4] - 1LL;
    a1[4] = v2;
    if ( !v2 )
      a1[3] = 0LL;
  }
  v5 = a1[2];
  while ( v5 )
  {
    --v5;
    v6 = *(char **)(a1[1] + 8 * v5);
    if ( v6 )
      std::_Deallocate<16,0>(v6, 0x20uLL);
  }
  v7 = (char *)a1[1];
  if ( v7 )
    std::_Deallocate<16,0>(v7, 8LL * a1[2]);
  a1[2] = 0LL;
  a1[1] = 0LL;
}
