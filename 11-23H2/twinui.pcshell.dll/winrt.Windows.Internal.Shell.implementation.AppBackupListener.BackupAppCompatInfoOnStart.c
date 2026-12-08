/*
 * XREFs of ?BackupAppCompatInfoOnStart@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::AppBackupListener::InitializeAppBackupListenerAsync$_ResumeCoro$1
 * Callees:
 *     ??$?0PEBG$0A@@path@filesystem@std@@QEAA@AEBQEBGW4format@012@@Z
 *     ??$?0V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0A@@path@filesystem@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@W4format@012@@Z
 *     ??$?0Vpath@filesystem@std@@$0A@@?$basic_fstream@DU?$char_traits@D@std@@@std@@QEAA@AEBVpath@filesystem@1@HH@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z
 *     ??$duration_cast@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@_JU?$ratio@$00$0JIJGIA@@3@$0A@@chrono@std@@YA?AV?$duration@_JU?$ratio@$00$0DOI@@std@@@01@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@01@@Z
 *     ??$ExpandEnvironmentStringsW@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0BAA@@wil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 *     ??$time_point_cast@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@Usystem_clock@23@V123@$0A@@chrono@std@@YA?AV?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@01@AEBV201@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??0directory_iterator@filesystem@std@@QEAA@AEBVpath@12@@Z
 *     ??0path@filesystem@std@@QEAA@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z
 *     ??0path@filesystem@std@@QEAA@AEBV012@@Z
 *     ??1?$value_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??_D?$basic_fstream@DU?$char_traits@D@std@@@std@@QEAAXXZ
 *     ??Edirectory_iterator@filesystem@std@@QEAAAEAV012@XZ
 *     ??Kfilesystem@std@@YA?AVpath@01@AEBV201@0@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CommercialCloudAppBackup_AppCompatBackupOnStartFix@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?BackupAppCompatInfoAsync@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?end@filesystem@std@@YA?AVdirectory_iterator@12@V312@@Z
 *     ?exists@filesystem@std@@YA_NAEBVpath@12@@Z
 *     ?filename@path@filesystem@std@@QEBA?AV123@XZ
 *     ?GetCompatJsonFileNameForThisUser@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?JsonFileBelongsToThisUser@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAA_NPEBG@Z
 *     ?last_write_time@filesystem@std@@YA?AV?$time_point@U_File_time_clock@filesystem@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@3@@chrono@2@AEBVpath@12@@Z
 *     ?now@_File_time_clock@filesystem@std@@SA?AV?$time_point@U_File_time_clock@filesystem@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@3@@chrono@3@XZ
 *     ?now@system_clock@chrono@std@@SA?AV?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@23@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=23
void __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppCompatInfoOnStart(
        winrt::Windows::Internal::Shell::implementation::AppBackupListener *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  _QWORD *CompatJsonFileNameForThisUser; // rbx
  char *v6; // rax
  char **v7; // rax
  void **v8; // rcx
  const struct std::filesystem::path *v9; // rdx
  __int64 v10; // rdx
  __int64 *v11; // rbx
  _QWORD *v12; // rax
  __int64 v13; // rax
  void **v14; // rcx
  const struct std::filesystem::path *v15; // rdx
  __int64 v16; // rcx
  _QWORD *v17; // rcx
  void **v18; // rcx
  const struct std::filesystem::path *v19; // rdx
  char v20; // bl
  std::_Ref_count_base *v21; // rax
  __int128 v22; // xmm0
  char *v23; // rdi
  __int64 v24; // rax
  __int64 v25; // r8
  int *v26; // r9
  bool v27; // bl
  __int64 *v28; // rbx
  _QWORD *v29; // rax
  __int64 v30; // rax
  void **v31; // rax
  const struct std::filesystem::path *v32; // rdx
  __int64 v33; // r8
  __int64 v34; // rcx
  _DWORD *v35; // rax
  __int64 v36; // rcx
  _DWORD *v37; // rax
  __int64 v38; // rcx
  unsigned __int64 v39; // [rsp+30h] [rbp-298h] BYREF
  _QWORD *v40; // [rsp+38h] [rbp-290h] BYREF
  unsigned __int64 v41; // [rsp+40h] [rbp-288h] BYREF
  _QWORD *v42; // [rsp+48h] [rbp-280h] BYREF
  __int64 v43; // [rsp+50h] [rbp-278h] BYREF
  __int64 v44; // [rsp+58h] [rbp-270h] BYREF
  std::_Ref_count_base *v45[2]; // [rsp+60h] [rbp-268h] BYREF
  std::_Ref_count_base *v46[2]; // [rsp+70h] [rbp-258h] BYREF
  __int128 v47; // [rsp+80h] [rbp-248h] BYREF
  __int64 v48; // [rsp+98h] [rbp-230h] BYREF
  __int64 v49; // [rsp+A0h] [rbp-228h] BYREF
  _QWORD v50[36]; // [rsp+B0h] [rbp-218h] BYREF
  char *v51[4]; // [rsp+1D0h] [rbp-F8h] BYREF
  _BYTE v52[32]; // [rsp+1F0h] [rbp-D8h] BYREF
  _OWORD v53[2]; // [rsp+210h] [rbp-B8h] BYREF
  _QWORD Src[4]; // [rsp+230h] [rbp-98h] BYREF
  void *v55[4]; // [rsp+250h] [rbp-78h] BYREF
  _QWORD v56[4]; // [rsp+270h] [rbp-58h] BYREF
  _QWORD v57[4]; // [rsp+290h] [rbp-38h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CommercialCloudAppBackup_AppCompatBackupOnStartFix>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_CommercialCloudAppBackup_AppCompatBackupOnStartFix>::GetImpl'::`2'::impl,
         a2,
         a3,
         a4) )
  {
    std::wstring::wstring(v53);
    try
    {
      wil::ExpandEnvironmentStringsW<std::wstring,256>((__int64)v55, (__int64)L"%windir%\\appcompat\\Backup");
      CompatJsonFileNameForThisUser = winrt::Windows::Internal::Shell::implementation::AppBackupListener::GetCompatJsonFileNameForThisUser(
                                        (__int64)this,
                                        Src);
      v6 = std::operator+<unsigned short>((char *)v56, v55, L"\\");
      v7 = std::operator+<unsigned short>(v51, v6, CompatJsonFileNameForThisUser);
      std::wstring::operator=(v53, (__int64)v7);
      wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)v51);
      wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)v56);
      wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)Src);
      v8 = (void **)std::filesystem::path::path((__int64)v51, v53);
      LOBYTE(CompatJsonFileNameForThisUser) = std::filesystem::exists(v8, v9);
      wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)v51);
      if ( (_BYTE)CompatJsonFileNameForThisUser )
      {
        v10 = std::filesystem::path::path((__int64)v51, v53);
        std::filesystem::last_write_time(&v39, v10);
        wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)v51);
        v11 = std::chrono::system_clock::now((__int64 *)&v42);
        v12 = std::filesystem::_File_time_clock::now(&v44);
        v39 += *v11 - *v12;
        std::chrono::time_point_cast<std::chrono::duration<__int64,std::ratio<1,10000000>>,std::chrono::system_clock,std::chrono::duration<__int64,std::ratio<1,10000000>>,0>(
          &v40,
          &v39);
        std::chrono::duration_cast<std::chrono::duration<__int64,std::ratio<1,1000>>,__int64,std::ratio<1,10000000>,0>(
          &v39,
          (__int64 *)&v40);
        v13 = wil::ExpandEnvironmentStringsW<std::wstring,256>((__int64)v52, (__int64)L"%LOCALAPPDATA%\\Backup");
        std::filesystem::path::path(v51, v13);
        wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)v52);
        std::filesystem::path::path((__int64)v56, off_1807CC0E0);
        std::filesystem::operator/((std::filesystem *)Src, (__int64)v51, (std::filesystem *)v56);
        v41 = 0LL;
        v14 = (void **)std::filesystem::path::path(
                         (std::filesystem::path *)v52,
                         (const struct std::filesystem::path *)Src);
        LOBYTE(v11) = std::filesystem::exists(v14, v15);
        wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)v52);
        if ( (_BYTE)v11 )
        {
          std::fstream::fstream(v50, Src);
          std::istream::operator>>((__int64)v50, (__int64)&v41);
          std::fstream::`vbase destructor'((__int64)v50);
        }
        if ( v39 > v41 )
        {
          winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppCompatInfoAsync(v16, v53);
        }
        wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)Src);
        wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)v56);
        wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)v51);
      }
      wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)v55);
    }
    catch ( ... )
    {
      v40 = std::wstring::c_str(v53);
      v35 = winrt::to_hresult(&v41);
      CAppBackupListenerTelemetry::CompatInfoBackup_Error<unsigned short const (&)[46],winrt::hresult,unsigned short const *>(
        v36,
        v35,
        (__int64 *)&v40);
    }
    v17 = v53;
  }
  else
  {
    wil::ExpandEnvironmentStringsW<std::wstring,256>((__int64)v57, (__int64)L"%windir%\\appcompat\\Backup");
    v18 = (void **)std::filesystem::path::path((__int64)v52, v57);
    v20 = std::filesystem::exists(v18, v19);
    wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)v52);
    if ( v20 )
    {
      try
      {
        std::filesystem::path::path((__int64)v55, v57);
        std::filesystem::directory_iterator::directory_iterator((std::filesystem::directory_iterator *)v45, v55);
        wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)v55);
        v21 = v45[1];
        if ( v45[1] )
        {
          _InterlockedIncrement((volatile signed __int32 *)v45[1] + 2);
          v21 = v45[1];
        }
        v22 = *(_OWORD *)v45;
        *(_OWORD *)v46 = *(_OWORD *)v45;
        if ( v21 )
        {
          _InterlockedIncrement((volatile signed __int32 *)v21 + 2);
          v22 = *(_OWORD *)v45;
        }
        v47 = v22;
        std::filesystem::end(v53, (__int64)&v47);
        while ( v46[0] != *(std::_Ref_count_base **)&v53[0] )
        {
          v23 = (char *)v46[0] + 32;
          v24 = std::filesystem::path::filename((std::_Ref_count_base *)((char *)v46[0] + 32), (__int64)v52);
          if ( *(_QWORD *)(v24 + 24) >= 8uLL )
          {
            v24 = *(_QWORD *)v24;
          }
          v27 = winrt::Windows::Internal::Shell::implementation::AppBackupListener::JsonFileBelongsToThisUser(
                  this,
                  (const unsigned __int16 *)v24,
                  v25,
                  v26);
          wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)v52);
          if ( v27 )
          {
            std::filesystem::last_write_time(&v40, (__int64)v23);
            v28 = std::chrono::system_clock::now(&v48);
            v29 = std::filesystem::_File_time_clock::now(&v49);
            v43 = (__int64)v40 + *v28 - *v29;
            std::chrono::time_point_cast<std::chrono::duration<__int64,std::ratio<1,10000000>>,std::chrono::system_clock,std::chrono::duration<__int64,std::ratio<1,10000000>>,0>(
              &v44,
              &v43);
            v43 = v44;
            std::chrono::duration_cast<std::chrono::duration<__int64,std::ratio<1,1000>>,__int64,std::ratio<1,10000000>,0>(
              &v42,
              &v43);
            v30 = wil::ExpandEnvironmentStringsW<std::wstring,256>((__int64)v52, (__int64)L"%LOCALAPPDATA%\\Backup");
            std::filesystem::path::path(v56, v30);
            wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)v52);
            std::filesystem::path::path((__int64)v51, off_1807CC0E0);
            std::filesystem::operator/((std::filesystem *)Src, (__int64)v56, (std::filesystem *)v51);
            v39 = 0LL;
            v31 = (void **)std::filesystem::path::path(
                             (std::filesystem::path *)v52,
                             (const struct std::filesystem::path *)Src);
            LOBYTE(v28) = std::filesystem::exists(v31, v32);
            wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)v52);
            if ( (_BYTE)v28 )
            {
              std::fstream::fstream(v50, Src);
              std::istream::operator>>((__int64)v50, (__int64)&v39);
              std::fstream::`vbase destructor'((__int64)v50);
            }
            if ( (unsigned __int64)v42 > v39 )
            {
              if ( *((_QWORD *)v23 + 3) >= 8uLL )
              {
                v23 = *(char **)v23;
              }
              std::wstring::wstring(v55, v23, v33);
              winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppCompatInfoAsync(v34, v55);
              wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)v55);
            }
            wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)Src);
            wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)v51);
            wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)v56);
          }
          std::filesystem::directory_iterator::operator++((__int64)v46);
        }
        if ( *((_QWORD *)&v53[0] + 1) )
        {
          std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v53[0] + 1));
        }
        if ( v46[1] )
        {
          std::_Ref_count_base::_Decref(v46[1]);
        }
        if ( v45[1] )
        {
          std::_Ref_count_base::_Decref(v45[1]);
        }
      }
      catch ( ... )
      {
        v42 = std::wstring::c_str(v57);
        v37 = winrt::to_hresult(&v41);
        CAppBackupListenerTelemetry::CompatInfoBackup_Error<unsigned short const (&)[42],winrt::hresult,unsigned short const *>(
          v38,
          v37,
          (__int64 *)&v42);
      }
    }
    v17 = v57;
  }
  wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)v17);
}
