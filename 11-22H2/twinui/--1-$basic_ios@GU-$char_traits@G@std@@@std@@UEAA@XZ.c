/*
 * XREFs of ??1?$basic_ios@GU?$char_traits@G@std@@@std@@UEAA@XZ @ 0x180232290
 * Callers:
 *     _std::basic_stringstream_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::basic_stringstream_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____::_1_::dtor$0 @ 0x1802316E9 (_std--basic_stringstream_unsigned_short_std--char_traits_unsigned_short__std--allocator_unsigned.c)
 *     ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x1802331EC (--_D-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??_E?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAPEAXI@Z @ 0x1802334B0 (--_E-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAPEAXI@Z.c)
 *     ??_G?$basic_iostream@GU?$char_traits@G@std@@@std@@UEAAPEAXI@Z @ 0x1802334F0 (--_G-$basic_iostream@GU-$char_traits@G@std@@@std@@UEAAPEAXI@Z.c)
 *     ??_G?$basic_istream@GU?$char_traits@G@std@@@std@@UEAAPEAXI@Z @ 0x180233544 (--_G-$basic_istream@GU-$char_traits@G@std@@@std@@UEAAPEAXI@Z.c)
 *     ??_G?$basic_ostream@GU?$char_traits@G@std@@@std@@UEAAPEAXI@Z @ 0x1802335A8 (--_G-$basic_ostream@GU-$char_traits@G@std@@@std@@UEAAPEAXI@Z.c)
 *     ??_E?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAAPEAXI@Z @ 0x180233690 (--_E-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAAPEAXI@Z.c)
 *     ?LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180235EB4 (-LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z @ 0x180239350 (-SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z.c)
 *     ?SetTaskbarLocationInApp@CPenWorkspaceExperienceManager@@AEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x1802394A4 (-SetTaskbarLocationInApp@CPenWorkspaceExperienceManager@@AEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z.c)
 *     DumpSettingsDataIfEnabled @ 0x180298E0C (DumpSettingsDataIfEnabled.c)
 * Callees:
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x18009C39C (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 */

void __fastcall std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>(
        struct std::ios_base *a1)
{
  *(_QWORD *)a1 = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(a1);
}
