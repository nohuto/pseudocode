/*
 * XREFs of ?StartupToastNotifier@StartupAppMonitor@@CAXPEAV1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@1@AEBV?$allocator@G@1@@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$list@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@1@QEAU21@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$_Emplace_reallocate@PEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAPEAPEAXQEAPEAX$$QEAPEAX@Z
 *     ??$_Eqrange@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USTARTUPAPPINFO@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USTARTUPAPPINFO@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USTARTUPAPPINFO@@@std@@PEAX@std@@PEAU12@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$ExpandEnvironmentStringsW@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0BAA@@wil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0STARTUPAPPINFO@@QEAA@AEBU0@@Z
 *     ??1STARTUPAPPINFO@@QEAA@XZ
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIUhstring@winrt@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?_Alloc_sentinel_and_proxy@?$list@U?$pair@$$CBUhstring@winrt@@V?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@V?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@@std@@@2@@std@@AEAAXXZ
 *     ?_Erase_unchecked@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USTARTUPAPPINFO@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USTARTUPAPPINFO@@@std@@@2@$0A@@std@@@std@@AEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USTARTUPAPPINFO@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USTARTUPAPPINFO@@@std@@@std@@@std@@U_Iterator_base0@2@@2@0@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?exists@filesystem@std@@YA_NAEBVpath@12@@Z
 *     ?GetFileDescription@StartupNotification@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z
 *     ?handle_wait@wil@@YA_NPEAXKH@Z
 *     ?IsStartupAppEnabled@StartupAppMonitor@@CA_NPEAUHKEY__@@PEBG1@Z
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ
 *     ?ResetEvent@details@wil@@YAXPEAX@Z
 *     ?ShowStartupAppNotification@StartupNotification@@SAXPEBG0_N@Z
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=14 #try_helpers=1
void __fastcall StartupAppMonitor::StartupToastNotifier(struct StartupAppMonitor *a1)
{
  int v2; // r15d
  unsigned __int32 v3; // eax
  wil **v4; // rdi
  HANDLE *v5; // r14
  HANDLE *v6; // r14
  HANDLE *v7; // r12
  unsigned int v8; // eax
  void *v9; // rdx
  __int64 v10; // rbx
  const char *v11; // r9
  unsigned int v12; // eax
  wil::details *v13; // rax
  char *v14; // rbx
  const WCHAR *v15; // rdx
  LSTATUS Value; // eax
  LPCWSTR *v17; // r9
  char *i; // rax
  __int64 v19; // rcx
  char *v20; // rdx
  char *v21; // rax
  __int64 v22; // r10
  const wchar_t *v23; // rdx
  bool v24; // cc
  wchar_t v25; // cx
  __int64 v26; // rax
  const WCHAR *v27; // rdx
  unsigned __int32 v28; // eax
  const WCHAR *v29; // rdx
  LSTATUS v30; // eax
  BYTE *v31; // rax
  const WCHAR *v32; // rdx
  LPBYTE *v33; // rdx
  __int128 v34; // xmm2
  __int128 v35; // xmm3
  const WCHAR *v36; // rdx
  unsigned __int32 v37; // eax
  const unsigned __int16 *v38; // r8
  const unsigned __int16 *v39; // rdx
  char v40; // r8
  const unsigned __int16 *v41; // rdx
  const unsigned __int16 *v42; // rcx
  _QWORD *v43; // rax
  const struct std::filesystem::path *v44; // rdx
  const WCHAR *v45; // rdx
  unsigned __int32 v46; // eax
  const unsigned __int16 *v47; // r8
  const unsigned __int16 *v48; // rdx
  char v49; // r8
  const unsigned __int16 *v50; // rdx
  const unsigned __int16 *v51; // rcx
  _QWORD **v52; // rcx
  _QWORD *v53; // rbx
  _QWORD *v54; // rdi
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rax
  _QWORD *v58; // rdi
  _QWORD *v59; // rbx
  unsigned int phkResult; // [rsp+20h] [rbp-308h]
  unsigned int phkResulta; // [rsp+20h] [rbp-308h]
  unsigned int phkResultb; // [rsp+20h] [rbp-308h]
  unsigned int phkResultc; // [rsp+20h] [rbp-308h]
  wil::details *v64; // [rsp+50h] [rbp-2D8h] BYREF
  DWORD cbData; // [rsp+58h] [rbp-2D0h] BYREF
  int v66; // [rsp+5Ch] [rbp-2CCh]
  BYTE Data[8]; // [rsp+60h] [rbp-2C8h] BYREF
  void *v68[2]; // [rsp+68h] [rbp-2C0h] BYREF
  HKEY v69; // [rsp+78h] [rbp-2B0h] BYREF
  DWORD Type; // [rsp+80h] [rbp-2A8h] BYREF
  HKEY hKey; // [rsp+88h] [rbp-2A0h] BYREF
  HANDLE *lpHandles[2]; // [rsp+90h] [rbp-298h] BYREF
  HANDLE *v73; // [rsp+A0h] [rbp-288h]
  wil **v74; // [rsp+A8h] [rbp-280h]
  wil::details *v75; // [rsp+B0h] [rbp-278h] BYREF
  __int64 v76; // [rsp+B8h] [rbp-270h]
  __int64 v77; // [rsp+C0h] [rbp-268h] BYREF
  void *v78[4]; // [rsp+D0h] [rbp-258h] BYREF
  HKEY v79; // [rsp+F0h] [rbp-238h] BYREF
  LPCWSTR lpSubKey[2]; // [rsp+F8h] [rbp-230h] BYREF
  unsigned __int64 v81; // [rsp+108h] [rbp-220h]
  unsigned __int64 v82; // [rsp+110h] [rbp-218h]
  LPCWSTR v83[3]; // [rsp+118h] [rbp-210h] BYREF
  unsigned __int64 v84; // [rsp+130h] [rbp-1F8h]
  LPCWSTR lpValueName[3]; // [rsp+138h] [rbp-1F0h] BYREF
  unsigned __int64 v86; // [rsp+150h] [rbp-1D8h]
  _QWORD v87[4]; // [rsp+158h] [rbp-1D0h] BYREF
  int v88; // [rsp+178h] [rbp-1B0h]
  __int64 v89; // [rsp+180h] [rbp-1A8h]
  unsigned __int16 *v90[3]; // [rsp+188h] [rbp-1A0h] BYREF
  unsigned __int64 v91; // [rsp+1A0h] [rbp-188h]
  LPBYTE lpData[2]; // [rsp+1B0h] [rbp-178h] BYREF
  __int128 v93; // [rsp+1C0h] [rbp-168h]
  __int128 v94; // [rsp+1D0h] [rbp-158h] BYREF
  __int64 v95; // [rsp+1E0h] [rbp-148h]
  unsigned __int64 v96; // [rsp+1E8h] [rbp-140h]
  __int128 v97; // [rsp+1F0h] [rbp-138h] BYREF
  __int128 v98; // [rsp+200h] [rbp-128h]
  _QWORD v99[4]; // [rsp+210h] [rbp-118h] BYREF
  _BYTE v100[192]; // [rsp+230h] [rbp-F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+0h]

  v2 = 0;
  v66 = 0;
  hKey = 0LL;
  v3 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\RunNotification",
         0,
         0x2011Bu,
         &hKey);
  try
  {
    if ( v3 )
    {
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        195LL,
        (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupappmonitorimpl.cpp",
        (const char *)v3,
        phkResult);
    }
    *(_OWORD *)lpHandles = 0LL;
    v73 = 0LL;
    v4 = (wil **)((char *)a1 + 176);
    v74 = (wil **)((char *)a1 + 176);
    v64 = (wil::details *)*((_QWORD *)a1 + 22);
    std::vector<void *>::_Emplace_reallocate<void *>((const void **)lpHandles, 0LL, &v64);
    v64 = StartupAppMonitor::s_showNotificationMapUpdateEvent;
    v5 = lpHandles[1];
    if ( lpHandles[1] == v73 )
    {
      std::vector<void *>::_Emplace_reallocate<void *>((const void **)lpHandles, (_BYTE *)lpHandles[1], &v64);
      v6 = lpHandles[1];
    }
    else
    {
      *lpHandles[1] = StartupAppMonitor::s_showNotificationMapUpdateEvent;
      v6 = v5 + 1;
      lpHandles[1] = v6;
    }
    v7 = lpHandles[0];
    while ( 1 )
    {
      v8 = _Mtx_lock((_Mtx_t)&StartupAppMonitor::s_showNotificationMapMutex);
      if ( v8 )
      {
        std::_Throw_C_error(v8);
      }
      v10 = qword_18098F188;
      wil::details::ResetEvent(StartupAppMonitor::s_showNotificationMapUpdateEvent, v9);
      _Mtx_unlock((_Mtx_t)&StartupAppMonitor::s_showNotificationMapMutex);
      if ( !v10 && !WaitForMultipleObjects(v6 - v7, v7, 0, 0xFFFFFFFF) )
      {
        break;
      }
      if ( (unsigned __int8)wil::handle_wait(*v4, (void *)0x2710) )
      {
        break;
      }
      std::chrono::steady_clock::now(&v77);
      v78[2] = &StartupAppMonitor::s_showNotificationMapMutex;
      v12 = _Mtx_lock((_Mtx_t)&StartupAppMonitor::s_showNotificationMapMutex);
      if ( v12 )
      {
        std::_Throw_C_error(v12);
      }
      v68[0] = 0LL;
      v68[1] = 0LL;
      std::list<std::pair<winrt::hstring const,std::vector<winrt::Windows::UI::WindowId>>>::_Alloc_sentinel_and_proxy(v68);
      v13 = *(wil::details **)StartupAppMonitor::s_showNotificationMap;
      v64 = *(wil::details **)StartupAppMonitor::s_showNotificationMap;
      while ( !*((_BYTE *)v13 + 25) )
      {
        v14 = (char *)v13 + 32;
        std::wstring::wstring(v99, (__int64)v13 + 32);
        STARTUPAPPINFO::STARTUPAPPINFO((STARTUPAPPINFO *)v100, (const struct STARTUPAPPINFO *)(v14 + 32));
        STARTUPAPPINFO::STARTUPAPPINFO((STARTUPAPPINFO *)&v79, (const struct STARTUPAPPINFO *)v100);
        if ( v77 - v89 >= 10000000000LL )
        {
          v15 = (const WCHAR *)lpValueName;
          if ( v86 >= 8 )
          {
            v15 = lpValueName[0];
          }
          Value = RegQueryValueExW(hKey, v15, 0LL, 0LL, 0LL, 0LL);
          if ( Value == 2 )
          {
            if ( (unsigned int)(v88 - 3) <= 1 )
            {
              v43 = v87;
              if ( v87[3] >= 8uLL )
              {
                v43 = (_QWORD *)v87[0];
              }
              v78[0] = v43;
              v78[1] = (void *)v87[2];
              std::wstring::wstring((__int64)&v97, v78);
              v2 |= 3u;
              v66 = v2;
              if ( std::filesystem::exists((void **)&v97, v44) )
              {
                std::wstring::wstring(lpData, (__int64)&v97);
                v2 |= 4u;
                v66 = v2;
                StartupNotification::GetFileDescription(&v94, (__int64)lpData);
                std::wstring::_Tidy_deallocate((__int64)lpData);
                if ( v95 )
                {
                  *(_DWORD *)Data = v88;
                  v45 = (const WCHAR *)lpValueName;
                  if ( v86 >= 8 )
                  {
                    v45 = lpValueName[0];
                  }
                  v46 = RegSetValueExW(hKey, v45, 0, 4u, Data, 4u);
                  if ( v46 )
                  {
                    wil::details::in1diag3::Throw_Win32(
                      retaddr,
                      251LL,
                      (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupappmonitorimpl.cpp",
                      (const char *)v46,
                      phkResultc);
                  }
                  std::list<std::wstring>::_Emplace<std::wstring const &>((__int64)v68, (__int64)v68[0], (__int64)v83);
                  v47 = (const unsigned __int16 *)v83;
                  if ( v84 >= 8 )
                  {
                    v47 = v83[0];
                  }
                  v48 = (const unsigned __int16 *)v90;
                  if ( v91 >= 8 )
                  {
                    v48 = v90[0];
                  }
                  if ( StartupAppMonitor::IsStartupAppEnabled(v79, v48, v47) )
                  {
                    v50 = (const unsigned __int16 *)lpValueName;
                    if ( v86 >= 8 )
                    {
                      v50 = lpValueName[0];
                    }
                    v51 = (const unsigned __int16 *)&v94;
                    if ( v96 >= 8 )
                    {
                      v51 = (const unsigned __int16 *)v94;
                    }
                    StartupNotification::ShowStartupAppNotification(v51, v50, v49);
                  }
                }
                std::wstring::_Tidy_deallocate((__int64)&v94);
              }
              else
              {
                std::list<std::wstring>::_Emplace<std::wstring const &>((__int64)v68, (__int64)v68[0], (__int64)v83);
              }
              std::wstring::_Tidy_deallocate((__int64)&v97);
            }
            else
            {
              v69 = 0LL;
              v17 = lpSubKey;
              if ( v82 >= 8 )
              {
                v17 = (LPCWSTR *)lpSubKey[0];
              }
              if ( v81 >= 0x39 )
              {
                for ( i = (char *)v17; ; i = v21 + 2 )
                {
                  v19 = ((char *)v17 + 2 * v81 - 112 - i) >> 1;
                  v20 = 0LL;
                  if ( v19 )
                  {
                    while ( *(_WORD *)i != 83 )
                    {
                      if ( v19 == 1 )
                      {
                        goto LABEL_36;
                      }
                      --v19;
                      i += 2;
                    }
                    v20 = i;
                  }
LABEL_36:
                  v21 = v20;
                  if ( !v20 )
                  {
                    break;
                  }
                  v22 = 57LL;
                  v23 = L"Software\\Wow6432Node\\Microsoft\\Windows\\CurrentVersion\\Run";
                  if ( *(_WORD *)v21 >= 0x53u )
                  {
                    v24 = *(_WORD *)v21 <= 0x53u;
                    while ( v24 )
                    {
                      if ( v22 == 1 )
                      {
                        v26 = (v21 - (char *)v17) >> 1;
                        goto LABEL_45;
                      }
                      --v22;
                      v25 = *(const wchar_t *)((char *)++v23
                                             + v21
                                             - (char *)L"Software\\Wow6432Node\\Microsoft\\Windows\\CurrentVersion\\Run");
                      v24 = v25 <= *v23;
                      if ( v25 < *v23 )
                      {
                        break;
                      }
                    }
                  }
                }
              }
              v26 = -1LL;
LABEL_45:
              v69 = 0LL;
              v27 = (const WCHAR *)lpSubKey;
              if ( v82 >= 8 )
              {
                v27 = lpSubKey[0];
              }
              v28 = RegCreateKeyExW(v79, v27, 0, 0LL, 0, v26 != 0 ? 281 : 537, 0LL, &v69, 0LL);
              if ( v28 )
              {
                wil::details::in1diag3::Throw_Win32(
                  retaddr,
                  271LL,
                  (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupappmonitorimpl.cpp",
                  (const char *)v28,
                  phkResulta);
              }
              cbData = 0;
              v29 = (const WCHAR *)v83;
              if ( v84 >= 8 )
              {
                v29 = v83[0];
              }
              v30 = RegQueryValueExW(v69, v29, 0LL, 0LL, 0LL, &cbData);
              if ( v30 )
              {
                if ( v30 == 2 )
                {
                  std::list<std::wstring>::_Emplace<std::wstring const &>((__int64)v68, (__int64)v68[0], (__int64)v83);
                }
              }
              else
              {
                Type = 0;
                std::wstring::wstring((__int64)lpData, (unsigned __int64)cbData >> 1, 0);
                v31 = (BYTE *)lpData;
                if ( *((_QWORD *)&v93 + 1) >= 8uLL )
                {
                  v31 = lpData[0];
                }
                v32 = (const WCHAR *)v83;
                if ( v84 >= 8 )
                {
                  v32 = v83[0];
                }
                if ( !RegQueryValueExW(v69, v32, 0LL, &Type, v31, &cbData) && Type - 1 <= 1 )
                {
                  if ( Type == 2 )
                  {
                    v33 = lpData;
                    if ( *((_QWORD *)&v93 + 1) >= 8uLL )
                    {
                      v33 = (LPBYTE *)lpData[0];
                    }
                    wil::ExpandEnvironmentStringsW<std::wstring,256>((__int64)&v97, (__int64)v33);
                    v34 = *(_OWORD *)lpData;
                    v35 = v93;
                    *(_OWORD *)lpData = v97;
                    v93 = v98;
                    v97 = v34;
                    v98 = v35;
                    std::wstring::_Tidy_deallocate((__int64)&v97);
                  }
                  StartupNotification::GetFileDescription(&v94, (__int64)lpData);
                  if ( v95 )
                  {
                    *(_DWORD *)Data = v88;
                    v36 = (const WCHAR *)lpValueName;
                    if ( v86 >= 8 )
                    {
                      v36 = lpValueName[0];
                    }
                    v37 = RegSetValueExW(hKey, v36, 0, 4u, Data, 4u);
                    if ( v37 )
                    {
                      wil::details::in1diag3::Throw_Win32(
                        retaddr,
                        297LL,
                        (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupappmonitorimpl.cpp",
                        (const char *)v37,
                        phkResultb);
                    }
                    std::list<std::wstring>::_Emplace<std::wstring const &>((__int64)v68, (__int64)v68[0], (__int64)v83);
                    v38 = (const unsigned __int16 *)v83;
                    if ( v84 >= 8 )
                    {
                      v38 = v83[0];
                    }
                    v39 = (const unsigned __int16 *)v90;
                    if ( v91 >= 8 )
                    {
                      v39 = v90[0];
                    }
                    if ( StartupAppMonitor::IsStartupAppEnabled(v79, v39, v38) )
                    {
                      v41 = (const unsigned __int16 *)lpValueName;
                      if ( v86 >= 8 )
                      {
                        v41 = lpValueName[0];
                      }
                      v42 = (const unsigned __int16 *)&v94;
                      if ( v96 >= 8 )
                      {
                        v42 = (const unsigned __int16 *)v94;
                      }
                      StartupNotification::ShowStartupAppNotification(v42, v41, v40);
                    }
                  }
                  std::wstring::_Tidy_deallocate((__int64)&v94);
                }
                std::wstring::_Tidy_deallocate((__int64)lpData);
              }
              if ( v69 )
              {
                RegCloseKey(v69);
              }
            }
          }
          else if ( !Value )
          {
            std::list<std::wstring>::_Emplace<std::wstring const &>((__int64)v68, (__int64)v68[0], (__int64)v83);
          }
        }
        STARTUPAPPINFO::~STARTUPAPPINFO((STARTUPAPPINFO *)&v79);
        STARTUPAPPINFO::~STARTUPAPPINFO((STARTUPAPPINFO *)v100);
        std::wstring::_Tidy_deallocate((__int64)v99);
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,winrt::hstring>>>,std::_Iterator_base0>::operator++(&v64);
        v13 = v64;
      }
      v52 = (_QWORD **)v68[0];
      v53 = *(_QWORD **)v68[0];
      v54 = v68[0];
      while ( v53 != v54 )
      {
        std::wstring::wstring(&v94, (__int64)(v53 + 2));
        std::_Tree<std::_Tmap_traits<std::wstring,STARTUPAPPINFO,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,STARTUPAPPINFO>>,0>>::_Eqrange<std::wstring>(
          v55,
          (__int64 *)&v75,
          (char *)&v94);
        v57 = (__int64)v75;
        v64 = v75;
        while ( v57 != v76 )
        {
          std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,winrt::hstring>>>,std::_Iterator_base0>::operator++(&v64);
          v57 = (__int64)v64;
        }
        std::_Tree<std::_Tmap_traits<std::wstring,STARTUPAPPINFO,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,STARTUPAPPINFO>>,0>>::_Erase_unchecked(
          v56,
          (__int64)v75,
          v76);
        std::wstring::_Tidy_deallocate((__int64)&v94);
        v53 = (_QWORD *)*v53;
        v52 = (_QWORD **)v68[0];
      }
      *v52[1] = 0LL;
      v58 = *v52;
      if ( *v52 )
      {
        do
        {
          v59 = (_QWORD *)*v58;
          std::wstring::_Tidy_deallocate((__int64)(v58 + 2));
          std::_Deallocate<16,0>(v58, 0x30uLL);
          v58 = v59;
        }
        while ( v59 );
      }
      std::_Deallocate<16,0>(v68[0], 0x30uLL);
      _Mtx_unlock((_Mtx_t)&StartupAppMonitor::s_showNotificationMapMutex);
      v4 = v74;
    }
    if ( v7 )
    {
      std::_Deallocate<16,0>(v7, ((char *)v73 - (char *)v7) & 0xFFFFFFFFFFFFFFF8uLL);
    }
    if ( hKey )
    {
      RegCloseKey(hKey);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x147,
      (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupappmonitorimpl.cpp",
      v11);
  }
}
