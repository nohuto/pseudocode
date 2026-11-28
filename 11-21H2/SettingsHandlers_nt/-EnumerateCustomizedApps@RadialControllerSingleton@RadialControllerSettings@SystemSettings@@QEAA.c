/*
 * XREFs of ?EnumerateCustomizedApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@3@@Z @ 0x1801C5138
 * Callers:
 *     ?DoGetValueAsyncWork@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAAXXZ @ 0x1801AB820 (-DoGetValueAsyncWork@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@Sy.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x18004C0F8 (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801ADE50 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@0@@Z @ 0x1801BB2FC (--$_Destroy_range@V-$allocator@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$al_ea_1801BB2FC.c)
 *     std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801BD4A8 (std--_Sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short_.c)
 *     ??$_Ucopy@V?$_Tree_unchecked_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@1@V?$_Tree_unchecked_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@1@0PEAU21@@Z @ 0x1801BDB38 (--$_Ucopy@V-$_Tree_unchecked_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_st.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::EnumerateCustomizedApps(
        __int64 a1,
        __int64 a2)
{
  __int64 *v4; // rbx
  __int64 *v5; // rsi
  __int64 *v6; // rax
  unsigned __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 i; // rcx
  __int64 j; // rdx
  size_t v11; // rdi
  _QWORD *v12; // rax
  const char *v13; // r9
  _QWORD *v14; // rcx
  unsigned __int128 v15; // kr10_16
  __int64 v16; // r14
  _QWORD *v17; // rsi
  _QWORD *v18; // rcx
  _QWORD *v19; // rdi
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 result; // rax
  unsigned __int128 v23; // [rsp+40h] [rbp-68h] BYREF
  size_t v24; // [rsp+50h] [rbp-58h]
  int v25; // [rsp+58h] [rbp-50h] BYREF
  __int64 v26; // [rsp+60h] [rbp-48h]
  _QWORD *v27; // [rsp+68h] [rbp-40h]
  __int64 v28; // [rsp+70h] [rbp-38h]
  _QWORD *v29; // [rsp+78h] [rbp-30h]
  __int64 v30; // [rsp+80h] [rbp-28h]
  char v31; // [rsp+88h] [rbp-20h]
  int v32; // [rsp+8Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  unsigned __int128 *v34; // [rsp+B0h] [rbp+8h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    0x16Fu,
    "EnumerateCustomizedApps: count=%d",
    *(_QWORD *)(a1 + 336));
  v4 = *(__int64 **)(a1 + 328);
  v5 = (__int64 *)*v4;
  v23 = 0LL;
  v24 = 0LL;
  v6 = v5;
  v7 = 0LL;
  while ( v6 != v4 )
  {
    ++v7;
    v8 = v6[2];
    if ( *(_BYTE *)(v8 + 25) )
    {
      for ( i = v6[1]; !*(_BYTE *)(i + 25) && v6 == *(__int64 **)(i + 16); i = *(_QWORD *)(i + 8) )
        v6 = (__int64 *)i;
      v6 = (__int64 *)i;
    }
    else
    {
      v6 = (__int64 *)v6[2];
      for ( j = *(_QWORD *)v8; !*(_BYTE *)(j + 25); j = *(_QWORD *)j )
        v6 = (__int64 *)j;
    }
  }
  try
  {
    if ( v7 )
    {
      if ( v7 > 0x1FFFFFFFFFFFFFFLL )
        std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
      v11 = v7 << 7;
      *(_QWORD *)&v23 = std::_Allocate<16,std::_Default_allocate_traits,0>(v11);
      *((_QWORD *)&v23 + 1) = v23;
      v24 = v11 + v23;
      v34 = &v23;
      v12 = std::vector<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>::_Ucopy<std::_Tree_unchecked_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>>>>(
              (__int64)&v23,
              v5,
              v4,
              (_QWORD *)v23);
      *((_QWORD *)&v23 + 1) = v12;
    }
    else
    {
      v12 = (_QWORD *)*((_QWORD *)&v23 + 1);
    }
    std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
      v23,
      v12,
      (__int64)((__int64)v12 - v23) >> 7,
      (char)v34);
    v14 = (_QWORD *)v23;
    v15 = v23;
    v16 = *((_QWORD *)&v23 + 1);
    while ( (_QWORD)v15 != v16 )
    {
      v17 = (_QWORD *)(v15 + 64);
      v18 = (_QWORD *)(v15 + 64);
      if ( *(_QWORD *)(v15 + 88) >= 8uLL )
        v18 = (_QWORD *)*v17;
      v19 = (_QWORD *)(v15 + 32);
      v20 = v15;
      if ( *(_QWORD *)(v15 + 24) >= 8uLL )
        v20 = *(_QWORD *)v15;
      InputDial::InputDialTraceProvider::Info(
        "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
        "na",
        0x182u,
        "EnumerateCustomizedApps: appId=%ws, friendlyName=%ws, imagePath=%ws",
        v20,
        *((_QWORD *)&v15 + 1),
        v18);
      v28 = 0LL;
      v30 = 0LL;
      v31 = 0;
      v32 = 0;
      v25 = 1;
      v21 = v15;
      if ( *(_QWORD *)(v15 + 24) >= 8uLL )
        v21 = *(_QWORD *)v15;
      v26 = v21;
      if ( *(_QWORD *)(v15 + 56) >= 8uLL )
        v19 = (_QWORD *)*v19;
      v27 = v19;
      if ( *(_QWORD *)(v15 + 88) >= 8uLL )
        v17 = (_QWORD *)*v17;
      v29 = v17;
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 8LL))(a2, &v25);
      v14 = (_QWORD *)v23;
      v15 = __PAIR128__(*((unsigned __int64 *)&v23 + 1), (__int64)v15 + 128);
    }
    if ( v14 )
    {
      std::_Destroy_range<std::allocator<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>>(
        v14,
        *((_QWORD **)&v15 + 1));
      std::_Deallocate<16,0>((char *)v23, (v24 - v23) & 0xFFFFFFFFFFFFFF80uLL);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x18F,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
                           v13);
  }
  return result;
}
