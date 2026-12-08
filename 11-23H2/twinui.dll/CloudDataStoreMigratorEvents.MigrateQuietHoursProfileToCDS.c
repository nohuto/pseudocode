/*
 * XREFs of ?MigrateQuietHoursProfileToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z
 * Callers:
 *     ?MigrateDoNotDisturbSettingsToCDS@CloudDataStoreMigratorEvents@@UEAAJXZ
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z
 *     ??$_Copy@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tmap_traits@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@$0A@@std@@@std@@IEAAXAEBV01@U?$integral_constant@_N$0A@@1@@Z
 *     ??$_Copy@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAXAEBV01@U?$integral_constant@_N$0A@@1@@Z
 *     ??$load@UQuietHoursProfile@Notifications@Data@Windows@@@cloud_store@wil@@QEAA?AV?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@1@AEBU?$ItemReference@UQuietHoursProfile@Notifications@Data@Windows@@@Platform@Data@Windows@@W4cloud_store_load_options@1@PEBD@Z
 *     ??$load_internal@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@1@W4cloud_store_load_options@1@PEBU?$ItemReference@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
 *     ??$make_cloud_store_data_reference@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@YA?AU?$ItemReference@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@Platform@Data@Windows@@PEBG0@Z
 *     ??$make_cloud_store_data_reference@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@YA?AU?$ItemReference@UQuietHoursProfile@Notifications@Data@Windows@@@Platform@Data@Windows@@PEBG0@Z
 *     ??$save@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@cloud_store@wil@@QEAA?AVcloud_store_save_result@1@AEBV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@1@AEBU?$ItemReference@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@Platform@Data@Windows@@W4cloud_store_save_options@1@_KPEBD@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@II@Z
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ
 *     ??1?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ
 *     ??1?$ItemReference@UQuietHoursProfile@Notifications@Data@Windows@@@Platform@Data@Windows@@QEAA@XZ
 *     ??1cloud_store@wil@@QEAA@XZ
 *     ??A?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@QEAAAEA_N$$QEA_K@Z
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z
 *     ?clear@?$_Tree@V?$_Tmap_traits@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@$0A@@std@@@std@@QEAAXXZ
 *     ?clear@?$_Tree@V?$_Tset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=8
void __fastcall CloudDataStoreMigratorEvents::MigrateQuietHoursProfileToCDS(
        CloudDataStoreMigratorEvents *this,
        char *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *v5; // rax
  __int64 *v6; // rax
  const unsigned __int16 *v7; // rax
  const unsigned __int16 *v8; // rbx
  bool v9; // di
  bool v10; // di
  bool v11; // di
  bool v12; // di
  bool v13; // bl
  const char *v14; // r9
  void *Src; // [rsp+20h] [rbp-278h]
  __int64 v16; // [rsp+28h] [rbp-270h]
  char v17; // [rsp+40h] [rbp-258h]
  unsigned int v18; // [rsp+44h] [rbp-254h] BYREF
  __int64 v19[2]; // [rsp+48h] [rbp-250h] BYREF
  unsigned int v20; // [rsp+58h] [rbp-240h] BYREF
  unsigned int v21; // [rsp+5Ch] [rbp-23Ch] BYREF
  unsigned int v22; // [rsp+60h] [rbp-238h] BYREF
  unsigned int v23[3]; // [rsp+64h] [rbp-234h] BYREF
  int v24; // [rsp+70h] [rbp-228h] BYREF
  __int64 v25[2]; // [rsp+78h] [rbp-220h] BYREF
  __int64 v26[2]; // [rsp+88h] [rbp-210h] BYREF
  __int64 v27[2]; // [rsp+98h] [rbp-200h] BYREF
  __int64 v28[7]; // [rsp+A8h] [rbp-1F0h] BYREF
  __int64 v29[6]; // [rsp+E0h] [rbp-1B8h] BYREF
  _BYTE v30[8]; // [rsp+110h] [rbp-188h] BYREF
  __int64 v31; // [rsp+118h] [rbp-180h] BYREF
  __int64 v32; // [rsp+128h] [rbp-170h] BYREF
  __int64 v33; // [rsp+138h] [rbp-160h] BYREF
  __int64 v34[7]; // [rsp+148h] [rbp-150h] BYREF
  __int64 v35[4]; // [rsp+180h] [rbp-118h] BYREF
  const void *v36[4]; // [rsp+1A0h] [rbp-F8h] BYREF
  const void *v37[4]; // [rsp+1C0h] [rbp-D8h] BYREF
  const void *v38[4]; // [rsp+1E0h] [rbp-B8h] BYREF
  int v39[16]; // [rsp+200h] [rbp-98h] BYREF
  const void *v40[8]; // [rsp+240h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  try
  {
    wil::cloud_store::cloud_store(v29, (__int64)a2, a3, a4, (__int64)Src, v16, 30000);
    wil::make_cloud_store_data_reference<Windows::Data::DoNotDisturb::QuietHoursProfile>(v39, a2);
    std::string::string(v35, &byte_180494117);
    wil::cloud_store::load_internal<Windows::Data::DoNotDisturb::QuietHoursProfile>(
      (__int64)v29,
      (__int64)&v24,
      7,
      (__int64)v39,
      v35);
    std::string::~string(v35);
    if ( !(_BYTE)v24 )
    {
      wil::make_cloud_store_data_reference<Windows::Data::Notifications::QuietHoursProfile>(v40, a2);
      wil::cloud_store::load<Windows::Data::Notifications::QuietHoursProfile>(
        (__int64)v29,
        (__int64)v30,
        (__int64)v40,
        5);
      if ( v30[0] )
      {
        std::_Tree<std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>::clear(v25);
        std::_Tree<std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>::_Copy<std::integral_constant<bool,0>>(
          v25,
          &v31,
          v17);
        std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::clear(v27);
        std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::_Copy<std::integral_constant<bool,0>>(
          v27,
          &v33,
          v17);
        std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::clear(v26);
        std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::_Copy<std::integral_constant<bool,0>>(
          v26,
          &v32,
          v17);
        std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::clear(v28);
        std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::_Copy<std::integral_constant<bool,0>>(
          v28,
          v34,
          v17);
        LOBYTE(v24) = v30[0];
      }
      else
      {
        v5 = std::wstring::wstring(
               (__int64 *)v38,
               (char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Notifications\\QuietHours\\Profiles");
        v6 = std::operator+<unsigned short>(v37, v5, L"\\");
        v7 = (const unsigned __int16 *)std::operator+<unsigned short>(v36, v6, a2);
        v8 = v7;
        if ( *((_QWORD *)v7 + 3) >= 8uLL )
        {
          v8 = *(const unsigned __int16 **)v7;
        }
        std::wstring::_Tidy(v36, 1, 0LL);
        std::wstring::_Tidy(v37, 1, 0LL);
        std::wstring::_Tidy(v38, 1, 0LL);
        if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, v8, L"AllowAllCalls", &v20) >= 0 )
        {
          v9 = v20 != 0;
          v19[0] = 0LL;
          *(_BYTE *)std::map<unsigned __int64,bool>::operator[](v25, v19) = v9;
        }
        if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, v8, L"AllowAllTexts", &v21) >= 0 )
        {
          v10 = v21 != 0;
          v19[0] = 1LL;
          *(_BYTE *)std::map<unsigned __int64,bool>::operator[](v25, v19) = v10;
        }
        if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, v8, L"AllowAllReminders", &v22) >= 0 )
        {
          v11 = v22 != 0;
          v19[0] = 2LL;
          *(_BYTE *)std::map<unsigned __int64,bool>::operator[](v25, v19) = v11;
        }
        if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, v8, L"AllowAllPeople", v23) >= 0 )
        {
          v12 = v23[0] != 0;
          v19[0] = 3LL;
          *(_BYTE *)std::map<unsigned __int64,bool>::operator[](v25, v19) = v12;
        }
        if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, v8, L"AllowRepeatCalls", &v18) >= 0 )
        {
          v13 = v18 != 0;
          v19[0] = 4LL;
          *(_BYTE *)std::map<unsigned __int64,bool>::operator[](v25, v19) = v13;
        }
        LOBYTE(v24) = 1;
      }
      wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>::~cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>((Windows::Data::Notifications::QuietHoursProfile *)v30);
      Windows::Data::Platform::ItemReference<Windows::Data::Notifications::QuietHoursProfile>::~ItemReference<Windows::Data::Notifications::QuietHoursProfile>(v40);
    }
    wil::cloud_store::save<Windows::Data::DoNotDisturb::QuietHoursProfile>(
      (__int64)v29,
      v19,
      (__int64)&v24,
      (__int64)v39);
    wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>::~cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>((Windows::Data::Notifications::QuietHoursProfile *)&v24);
    Windows::Data::Platform::ItemReference<Windows::Data::Notifications::QuietHoursProfile>::~ItemReference<Windows::Data::Notifications::QuietHoursProfile>((const void **)v39);
    wil::cloud_store::~cloud_store((wil::cloud_store *)v29);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x184,
      (__int64)"shell\\twinui\\clouddatastoremigratorevents\\lib\\clouddatastoremigratorevents.cpp",
      v14);
  }
}
