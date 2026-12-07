/*
 * XREFs of ?SetTaskbarLocationInApp@CPenWorkspaceExperienceManager@@AEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z
 * Callers:
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z
 *     ??1?$basic_ios@GU?$char_traits@G@std@@@std@@UEAA@XZ
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@H@Z
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z
 *     ?ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall CPenWorkspaceExperienceManager::SetTaskbarLocationInApp(
        CPenWorkspaceExperienceManager *a1,
        unsigned int a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  const unsigned __int16 *v6; // rdx
  unsigned int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-138h] BYREF
  _BYTE v10[8]; // [rsp+40h] [rbp-128h] BYREF
  _BYTE v11[128]; // [rsp+48h] [rbp-120h] BYREF
  _BYTE v12[104]; // [rsp+C8h] [rbp-A0h] BYREF
  unsigned __int16 *v13[4]; // [rsp+130h] [rbp-38h] BYREF

  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(&v9);
  v4 = std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v10, L"LaunchMode=SetTaskbarLocation");
  v5 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v4, L"&taskbar=");
  std::basic_ostream<unsigned short>::operator<<(v5, a2);
  std::basic_stringbuf<unsigned short>::str((__int64)v11, v13);
  v6 = (const unsigned __int16 *)v13;
  if ( v13[3] >= (unsigned __int16 *)8 )
  {
    v6 = v13[0];
  }
  v7 = CPenWorkspaceExperienceManager::ReactivateApp(a1, v6);
  std::wstring::_Tidy((const void **)v13, 1, 0LL);
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v12);
  std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>((struct std::ios_base *)v12);
  return v7;
}
