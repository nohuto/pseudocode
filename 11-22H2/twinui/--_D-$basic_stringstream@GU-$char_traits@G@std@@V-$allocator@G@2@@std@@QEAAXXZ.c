/*
 * XREFs of ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x1802331EC
 * Callers:
 *     _CPenWorkspaceExperienceManager::LaunchHome_::_1_::dtor$0 @ 0x180235FBF (_CPenWorkspaceExperienceManager--LaunchHome_--_1_--dtor$0.c)
 *     _CPenWorkspaceExperienceManager::SetHomePositionInApp_::_1_::dtor$0 @ 0x18023944B (_CPenWorkspaceExperienceManager--SetHomePositionInApp_--_1_--dtor$0.c)
 *     _CPenWorkspaceExperienceManager::SetTaskbarLocationInApp_::_1_::dtor$0 @ 0x18023958B (_CPenWorkspaceExperienceManager--SetTaskbarLocationInApp_--_1_--dtor$0.c)
 *     _DumpSettingsDataIfEnabled_::_1_::dtor$0 @ 0x1802992B7 (_DumpSettingsDataIfEnabled_--_1_--dtor$0.c)
 *     _DumpSettingsDataIfEnabled_::_1_::dtor$3 @ 0x1802992C3 (_DumpSettingsDataIfEnabled_--_1_--dtor$3.c)
 *     _DumpSettingsDataIfEnabled_::_1_::dtor$6 @ 0x1802992CF (_DumpSettingsDataIfEnabled_--_1_--dtor$6.c)
 *     _DumpSettingsDataIfEnabled_::_1_::dtor$9 @ 0x1802992DB (_DumpSettingsDataIfEnabled_--_1_--dtor$9.c)
 * Callees:
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x1802323D4 (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 */

void __fastcall std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'(
        __int64 a1)
{
  struct std::ios_base *v1; // rbx

  v1 = (struct std::ios_base *)(a1 + 152);
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(a1 + 152);
  std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>(v1);
}
