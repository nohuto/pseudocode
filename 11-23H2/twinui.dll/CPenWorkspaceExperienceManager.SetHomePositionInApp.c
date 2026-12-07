/*
 * XREFs of ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z
 * Callers:
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z
 *     ??1?$basic_ios@GU?$char_traits@G@std@@@std@@UEAA@XZ
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@J@Z
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z
 *     ?ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall CPenWorkspaceExperienceManager::SetHomePositionInApp(
        CPenWorkspaceExperienceManager *this,
        unsigned int a2,
        unsigned int a3)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  const unsigned __int16 *v10; // rdx
  unsigned int v11; // ebx
  __int64 v13; // [rsp+30h] [rbp-148h] BYREF
  _BYTE v14[8]; // [rsp+40h] [rbp-138h] BYREF
  _BYTE v15[128]; // [rsp+48h] [rbp-130h] BYREF
  _BYTE v16[104]; // [rsp+C8h] [rbp-B0h] BYREF
  unsigned __int16 *v17[4]; // [rsp+130h] [rbp-48h] BYREF

  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(&v13);
  v6 = std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v14, L"LaunchMode=SetHomePosition");
  v7 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v6, L"&x=");
  v8 = std::basic_ostream<unsigned short>::operator<<(v7, a2);
  v9 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v8, L"&y=");
  std::basic_ostream<unsigned short>::operator<<(v9, a3);
  std::basic_stringbuf<unsigned short>::str((__int64)v15, v17);
  v10 = (const unsigned __int16 *)v17;
  if ( v17[3] >= (unsigned __int16 *)8 )
  {
    v10 = v17[0];
  }
  v11 = CPenWorkspaceExperienceManager::ReactivateApp(this, v10);
  std::wstring::_Tidy((const void **)v17, 1, 0LL);
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v16);
  std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>((struct std::ios_base *)v16);
  return v11;
}
