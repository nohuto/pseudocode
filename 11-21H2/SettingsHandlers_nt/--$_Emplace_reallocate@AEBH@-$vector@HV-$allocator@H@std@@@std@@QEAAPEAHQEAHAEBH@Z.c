/*
 * XREFs of ??$_Emplace_reallocate@AEBH@?$vector@HV?$allocator@H@std@@@std@@QEAAPEAHQEAHAEBH@Z @ 0x18014DED8
 * Callers:
 *     ?GetAllThemesAsIndexList@ThemeHelper@Personalization@SystemSettings@@AEAAJPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801521B0 (-GetAllThemesAsIndexList@ThemeHelper@Personalization@SystemSettings@@AEAAJPEAV-$vector@HV-$alloc.c)
 *     ?PopulateConfigWithDefaultCustomActionsIfEmpty@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1801C5F0C (-PopulateConfigWithDefaultCustomActionsIfEmpty@RadialControllerSettings@SystemSettings@@YAJPEAUR.c)
 *     ?SetCustomActionVector@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJUCustomAction_BaseKeyType@23@UCustomAction_ModifierKeyType@23@AEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801CCD4C (-SetCustomActionVector@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJUCustom.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x1800245D4 (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x18004C0F8 (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     memmove_0 @ 0x1802350F7 (memmove_0.c)
 */

_DWORD *__fastcall std::vector<int>::_Emplace_reallocate<int const &>(__int64 a1, _BYTE *a2, _DWORD *a3)
{
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rcx
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdx
  __int64 v13; // r14
  _QWORD *v14; // rdi
  _DWORD *v15; // rsi
  _BYTE *v16; // r8
  _BYTE *v17; // rdx
  void *v18; // rcx
  size_t v19; // r8

  v6 = (__int64)&a2[-*(_QWORD *)a1] >> 2;
  v7 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 2;
  v8 = 0x3FFFFFFFFFFFFFFFLL;
  if ( v7 == 0x3FFFFFFFFFFFFFFFLL )
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v9 = v7 + 1;
  v10 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 2;
  if ( v10 <= 0x3FFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v11 = (v10 >> 1) + v10;
    v12 = v9;
    if ( v11 >= v9 )
      v12 = v11;
    if ( v12 > 0x3FFFFFFFFFFFFFFFLL )
      __scrt_throw_std_bad_array_new_length();
    v8 = v12;
  }
  v13 = 4 * v8;
  v14 = std::_Allocate<16,std::_Default_allocate_traits,0>(4 * v8);
  v15 = (_DWORD *)v14 + v6;
  *v15 = *a3;
  v16 = *(_BYTE **)(a1 + 8);
  v17 = *(_BYTE **)a1;
  v18 = v14;
  if ( a2 == v16 )
  {
    v19 = v16 - v17;
  }
  else
  {
    memmove_0(v14, v17, (size_t)&a2[-*(_QWORD *)a1]);
    v18 = v15 + 1;
    v19 = *(_QWORD *)(a1 + 8) - (_QWORD)a2;
    v17 = a2;
  }
  memmove_0(v18, v17, v19);
  if ( *(_QWORD *)a1 )
    std::_Deallocate<16,0>(*(char **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFFCuLL);
  *(_QWORD *)a1 = v14;
  *(_QWORD *)(a1 + 8) = (char *)v14 + 4 * v9;
  *(_QWORD *)(a1 + 16) = (char *)v14 + v13;
  return v15;
}
