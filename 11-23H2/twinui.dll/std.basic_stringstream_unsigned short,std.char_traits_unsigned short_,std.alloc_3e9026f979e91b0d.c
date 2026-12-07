/*
 * XREFs of ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ
 * Callers:
 *     _CPenWorkspaceExperienceManager::LaunchHome_::_1_::dtor$0
 *     _CPenWorkspaceExperienceManager::SetHomePositionInApp_::_1_::dtor$0
 *     _CPenWorkspaceExperienceManager::SetTaskbarLocationInApp_::_1_::dtor$0
 *     _DumpSettingsDataIfEnabled_::_1_::dtor$0
 *     _DumpSettingsDataIfEnabled_::_1_::dtor$3
 *     _DumpSettingsDataIfEnabled_::_1_::dtor$6
 *     _DumpSettingsDataIfEnabled_::_1_::dtor$9
 * Callees:
 *     ??1?$basic_ios@GU?$char_traits@G@std@@@std@@UEAA@XZ
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ
 */

void __fastcall std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'(
        __int64 a1)
{
  struct std::ios_base *v1; // rbx

  v1 = (struct std::ios_base *)(a1 + 152);
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(a1 + 152);
  std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>(v1);
}
