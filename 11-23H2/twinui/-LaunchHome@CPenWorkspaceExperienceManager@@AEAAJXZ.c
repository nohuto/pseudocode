/*
 * XREFs of ?LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180235944
 * Callers:
 *     ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x180235D48 (-LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Expe.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1802296D0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x18022F574 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x1802310D8 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_ios@GU?$char_traits@G@std@@@std@@UEAA@XZ @ 0x180231D20 (--1-$basic_ios@GU-$char_traits@G@std@@@std@@UEAA@XZ.c)
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x180231E64 (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@J@Z @ 0x1802327BC (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV01@J@Z.c)
 *     ?PenMenu_LaunchInitiated@PWSExperienceManagerTelemetry@@SAXXZ @ 0x1802380D0 (-PenMenu_LaunchInitiated@PWSExperienceManagerTelemetry@@SAXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PMC@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180238A48 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PMC@@@details@wil@@QEAAX_NW4ReportingKind.c)
 *     ?ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x18023964C (-ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x18023F460 (-str@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU-$c.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall CPenWorkspaceExperienceManager::LaunchHome(CPenWorkspaceExperienceManager *this)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  const unsigned __int16 *v6; // rdx
  unsigned int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-138h] BYREF
  _BYTE v10[8]; // [rsp+40h] [rbp-128h] BYREF
  _BYTE v11[128]; // [rsp+48h] [rbp-120h] BYREF
  _BYTE v12[104]; // [rsp+C8h] [rbp-A0h] BYREF
  unsigned __int16 *v13[4]; // [rsp+130h] [rbp-38h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PMC>::ReportUsage(&`wil::Feature<__WilFeatureTraits_Feature_PMC>::GetImpl'::`2'::impl);
  PWSExperienceManagerTelemetry::PenMenu_LaunchInitiated();
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(&v9);
  v2 = std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v10, L"LaunchMode=Home");
  v3 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v2, L"&x=");
  v4 = std::basic_ostream<unsigned short>::operator<<(v3);
  v5 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v4, L"&y=");
  std::basic_ostream<unsigned short>::operator<<(v5);
  std::basic_stringbuf<unsigned short>::str(v11, v13);
  v6 = (const unsigned __int16 *)v13;
  if ( v13[3] >= (unsigned __int16 *)8 )
    v6 = v13[0];
  v7 = CPenWorkspaceExperienceManager::ShowInternal(this, v6);
  std::wstring::_Tidy((void **)v13, 1, 0LL);
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v12);
  std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>((struct std::ios_base *)v12);
  return v7;
}
