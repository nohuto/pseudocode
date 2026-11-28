/*
 * XREFs of ??1?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@@2@@std@@QEAA@XZ @ 0x1800774D0
 * Callers:
 *     __anonymous_namespace_::ListCompatibleBrailleDisplays_::_1_::dtor$0 @ 0x1802B8083 (__anonymous_namespace_--ListCompatibleBrailleDisplays_--_1_--dtor$0.c)
 *     _SystemSettings::Accessibility::BrailleDriverSettings::UpdateBrailleDrivers_::_1_::dtor$1 @ 0x1802B8812 (_SystemSettings--Accessibility--BrailleDriverSettings--UpdateBrailleDrivers_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@@0@@Z @ 0x180072A84 (--$_Destroy_range@V-$allocator@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 */

void __fastcall std::vector<std::pair<std::wstring,_SP_DEVINFO_DATA>>::~vector<std::pair<std::wstring,_SP_DEVINFO_DATA>>(
        __int64 a1)
{
  void **v2; // rcx

  v2 = *(void ***)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::pair<std::wstring,_SP_DEVINFO_DATA>>>(v2, *(void ***)(a1 + 8));
    std::_Deallocate<16,0>(*(void **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFC0uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
