/*
 * XREFs of ?CheckForNewStartupAppAdded@StartupFolderNotification@@UEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@1@AEBV?$allocator@G@1@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0directory_iterator@filesystem@std@@QEAA@AEBVpath@12@@Z
 *     ??0STARTUPAPPINFO@@QEAA@$$QEAU0@@Z
 *     ??1STARTUPAPPINFO@@QEAA@XZ
 *     ??Edirectory_iterator@filesystem@std@@QEAAAEAV012@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?end@filesystem@std@@YA?AVdirectory_iterator@12@V312@@Z
 *     ?filename@path@filesystem@std@@QEBA?AV123@XZ
 *     ?IsValidStartupAppFile@StartupFolderNotification@@CA_NAEBVdirectory_entry@filesystem@std@@@Z
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?UpdateNotificationMap@StartupAppMonitor@@SAJUSTARTUPAPPINFO@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=16
void __fastcall StartupFolderNotification::CheckForNewStartupAppAdded(StartupFolderNotification *this, char a2)
{
  std::_Ref_count_base *v4; // rax
  std::_Ref_count_base *v5; // rcx
  std::_Ref_count_base *v6; // rax
  __int128 v7; // xmm0
  __int64 v8; // r8
  std::_Ref_count_base *v9; // rsi
  _QWORD *v10; // rax
  unsigned __int64 v11; // r8
  __int64 v12; // rax
  bool v13; // bl
  __int64 v14; // rax
  unsigned __int32 v15; // eax
  const WCHAR *v16; // rdx
  unsigned __int32 v17; // eax
  const WCHAR *v18; // rdx
  __int64 v19; // rax
  __int64 v20; // r8
  STARTUPAPPINFO *v21; // rax
  int updated; // eax
  const WCHAR *v23; // rdx
  unsigned __int32 v24; // eax
  unsigned int lpData; // [rsp+20h] [rbp-E0h]
  int lpDataa; // [rsp+20h] [rbp-E0h]
  unsigned int lpDatab; // [rsp+20h] [rbp-E0h]
  BYTE Data[16]; // [rsp+30h] [rbp-D0h] BYREF
  std::_Ref_count_base *v29[2]; // [rsp+40h] [rbp-C0h] BYREF
  std::_Ref_count_base *v30; // [rsp+50h] [rbp-B0h] BYREF
  std::_Ref_count_base *v31; // [rsp+58h] [rbp-A8h]
  std::_Ref_count_base *v32[2]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v33; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v34[192]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v35; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v36[4]; // [rsp+158h] [rbp+58h] BYREF
  __int128 v37; // [rsp+178h] [rbp+78h]
  __int128 v38; // [rsp+188h] [rbp+88h]
  __int128 v39; // [rsp+198h] [rbp+98h]
  __int128 v40; // [rsp+1A8h] [rbp+A8h]
  __int128 v41; // [rsp+1B8h] [rbp+B8h]
  __int128 v42; // [rsp+1C8h] [rbp+C8h]
  int v43; // [rsp+1D8h] [rbp+D8h]
  __int64 v44; // [rsp+1E0h] [rbp+E0h] BYREF
  LPCWSTR v45[5]; // [rsp+1E8h] [rbp+E8h] BYREF
  LPCWSTR lpValueName[2]; // [rsp+210h] [rbp+110h] BYREF
  __int128 v47; // [rsp+220h] [rbp+120h]
  __int128 v48; // [rsp+230h] [rbp+130h] BYREF
  __int128 v49; // [rsp+240h] [rbp+140h]
  BYTE v50[16]; // [rsp+250h] [rbp+150h] BYREF
  __int128 v51; // [rsp+260h] [rbp+160h]
  _BYTE v52[32]; // [rsp+270h] [rbp+170h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  v4 = (StartupFolderNotification *)((char *)this + 64);
  v5 = (std::_Ref_count_base *)*((_QWORD *)this + 10);
  if ( *((_QWORD *)v4 + 3) >= 8uLL )
  {
    v4 = *(std::_Ref_count_base **)v4;
  }
  v30 = v4;
  v31 = v5;
  std::wstring::wstring((__int64)&v48, (void **)&v30);
  std::filesystem::directory_iterator::directory_iterator((std::filesystem::directory_iterator *)v29, (void **)&v48);
  std::wstring::_Tidy_deallocate((__int64)&v48);
  v6 = v29[1];
  if ( v29[1] )
  {
    _InterlockedIncrement((volatile signed __int32 *)v29[1] + 2);
    v6 = v29[1];
  }
  v7 = *(_OWORD *)v29;
  *(_OWORD *)v32 = *(_OWORD *)v29;
  if ( v6 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v6 + 2);
    v7 = *(_OWORD *)v29;
  }
  v33 = v7;
  std::filesystem::end(&v30, (__int64)&v33);
  while ( 1 )
  {
    v9 = v32[0];
    if ( v32[0] == v30 )
    {
      break;
    }
    std::wstring::wstring(lpValueName, L"StartupTNoti", v8);
    v10 = (_QWORD *)std::filesystem::path::filename((std::_Ref_count_base *)((char *)v9 + 32), (__int64)&v48);
    if ( v10[3] >= 8uLL )
    {
      v10 = (_QWORD *)*v10;
    }
    v11 = -1LL;
    do
    {
      ++v11;
    }
    while ( *((_WORD *)v10 + v11) );
    std::wstring::append((void **)lpValueName, v10, v11);
    std::wstring::_Tidy_deallocate((__int64)&v48);
    v12 = std::filesystem::path::filename((std::_Ref_count_base *)((char *)v9 + 32), (__int64)&v48);
    if ( *(_QWORD *)(v12 + 24) >= 8uLL )
    {
      v12 = *(_QWORD *)v12;
    }
    v13 = RegQueryValueExW(*((HKEY *)this + 1), (LPCWSTR)v12, 0LL, 0LL, 0LL, 0LL) == 0;
    std::wstring::_Tidy_deallocate((__int64)&v48);
    if ( v13 )
    {
      v14 = std::filesystem::path::filename((std::_Ref_count_base *)((char *)v9 + 32), (__int64)&v48);
      if ( *(_QWORD *)(v14 + 24) >= 8uLL )
      {
        v14 = *(_QWORD *)v14;
      }
      v15 = RegDeleteValueW(*((HKEY *)this + 1), (LPCWSTR)v14);
      if ( v15 )
      {
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          328LL,
          (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
          (const char *)v15);
      }
      std::wstring::_Tidy_deallocate((__int64)&v48);
      *(_DWORD *)Data = *((_DWORD *)this + 14);
      v16 = (const WCHAR *)lpValueName;
      if ( *((_QWORD *)&v47 + 1) >= 8uLL )
      {
        v16 = lpValueName[0];
      }
      v17 = RegSetValueExW(*((HKEY *)this + 1), v16, 0, 4u, Data, 4u);
      if ( v17 )
      {
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          331LL,
          (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
          (const char *)v17,
          lpData);
      }
    }
    v18 = (const WCHAR *)lpValueName;
    if ( *((_QWORD *)&v47 + 1) >= 8uLL )
    {
      v18 = lpValueName[0];
    }
    if ( RegQueryValueExW(*((HKEY *)this + 1), v18, 0LL, 0LL, 0LL, 0LL) == 2
      && StartupFolderNotification::IsValidStartupAppFile(v9) )
    {
      if ( a2 )
      {
        v19 = std::filesystem::path::filename((std::_Ref_count_base *)((char *)v9 + 32), (__int64)v52);
        std::wstring::wstring(&v48, v19);
        std::wstring::_Tidy_deallocate((__int64)v52);
        std::wstring::wstring(v50, (__int64)v9 + 32);
        v35 = *((_QWORD *)this + 12);
        std::wstring::wstring(v36, &Buffer, v20);
        v37 = v48;
        v38 = v49;
        *(_QWORD *)&v49 = 0LL;
        *((_QWORD *)&v49 + 1) = 7LL;
        LOWORD(v48) = 0;
        v39 = *(_OWORD *)lpValueName;
        v40 = v47;
        *(_QWORD *)&v47 = 0LL;
        *((_QWORD *)&v47 + 1) = 7LL;
        LOWORD(lpValueName[0]) = 0;
        v41 = *(_OWORD *)v50;
        v42 = v51;
        *(_QWORD *)&v51 = 0LL;
        *((_QWORD *)&v51 + 1) = 7LL;
        *(_WORD *)v50 = 0;
        v43 = *((_DWORD *)this + 14);
        std::chrono::steady_clock::now(&v44);
        std::wstring::wstring(v45, (__int64)this + 24);
        v21 = (STARTUPAPPINFO *)STARTUPAPPINFO::STARTUPAPPINFO((__int64)v34, (__int64)&v35);
        updated = StartupAppMonitor::UpdateNotificationMap(v21);
        if ( updated < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            345LL,
            (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
            (const char *)(unsigned int)updated,
            lpDataa);
        }
        STARTUPAPPINFO::~STARTUPAPPINFO((STARTUPAPPINFO *)&v35);
        std::wstring::_Tidy_deallocate((__int64)v50);
        std::wstring::_Tidy_deallocate((__int64)&v48);
      }
      else
      {
        *(_DWORD *)v50 = *((_DWORD *)this + 14);
        v23 = (const WCHAR *)lpValueName;
        if ( *((_QWORD *)&v47 + 1) >= 8uLL )
        {
          v23 = lpValueName[0];
        }
        v24 = RegSetValueExW(*((HKEY *)this + 1), v23, 0, 4u, v50, 4u);
        if ( v24 )
        {
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            353LL,
            (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
            (const char *)v24,
            lpDatab);
        }
      }
    }
    std::wstring::_Tidy_deallocate((__int64)lpValueName);
    std::filesystem::directory_iterator::operator++((__int64)v32);
  }
  if ( v31 )
  {
    std::_Ref_count_base::_Decref(v31);
  }
  if ( v32[1] )
  {
    std::_Ref_count_base::_Decref(v32[1]);
  }
  if ( v29[1] )
  {
    std::_Ref_count_base::_Decref(v29[1]);
  }
}
