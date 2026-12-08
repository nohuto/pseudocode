/*
 * XREFs of ?StartMonitor@StartupAppMonitor@@QEAAXXZ
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6808b338f89be0d2d60c00a970e053ed__&_::Run
 * Callees:
 *     ??$_Emplace@AEBV?$shared_ptr@UREGKEYINFO@@@std@@@?$list@V?$shared_ptr@UREGKEYINFO@@@std@@V?$allocator@V?$shared_ptr@UREGKEYINFO@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@UREGKEYINFO@@@std@@PEAX@1@QEAU21@AEBV?$shared_ptr@UREGKEYINFO@@@1@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??0REGKEYINFO@@QEAA@AEAU0@@Z
 *     ??0StartupFolderNotification@@QEAA@U_GUID@@W4StartupAppLocation@@PEAUHKEY__@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ??0StartupRegKeyNotification@@QEAA@PEAUHKEY__@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4StartupAppLocation@@1@Z
 *     ??1?$function@$$A6A_NJ@Z@wistd@@QEAA@XZ
 *     ??1?$function@$$A6AXAEBE@Z@wistd@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??_Gfolder_change_reader_state@details@wil@@QEAAPEAXI@Z
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?CheckForChange@StartupNotification@@QEAAX_N@Z
 *     ?CloseHandle@details@wil@@YAXPEAX@Z
 *     ?create@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXPEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?make_folder_change_reader@wil@@YA?AV?$unique_any_t@V?$folder_change_reader_t@V?$unique_storage@U?$resource_policy@PEAUfolder_change_reader_state@details@wil@@P6AXPEAU123@@Z$1?delete_folder_change_reader_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@1@PEBG_NW4FolderChangeEvents@1@$$QEAV?$function@$$A6AXW4FolderChangeEvent@wil@@PEBG@Z@wistd@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUfolder_change_reader_state@details@wil@@P6AXPEAU123@@Z$1?delete_folder_change_reader_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUfolder_change_reader_state@23@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUregistry_watcher_state@23@@Z
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=14
void __fastcall StartupAppMonitor::StartMonitor(StartupAppMonitor *this)
{
  int v2; // r15d
  wil::details *v3; // rcx
  wil::details *Event; // rsi
  wil::details *v5; // rdi
  DWORD LastError; // ebx
  void *v7; // rdx
  struct REGKEYINFO *v8; // r13
  HKEY v9; // rax
  BYTE v10; // di
  _DWORD *v11; // rdi
  int v12; // r15d
  _DWORD *v13; // rsi
  __int64 v14; // rbx
  _DWORD *v15; // rdi
  void **v16; // rax
  std::_Ref_count_base *v17; // rcx
  wil::details::registry_watcher_state *v18; // rbx
  void *v19; // rdx
  char *i; // rbx
  RTL_SRWLOCK *v21; // rdi
  _QWORD *v22; // rax
  StartupNotification **v23; // rsi
  std::_Ref_count_base *v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  const WCHAR *v27; // rdx
  wil::details::folder_change_reader_state **v28; // rax
  wil::details::folder_change_reader_state **v29; // rdi
  unsigned __int32 v30; // eax
  unsigned __int32 v31; // eax
  wil::details *v32; // rcx
  HANDLE v33; // rsi
  wil::details *v34; // rdi
  DWORD v35; // ebx
  void *v36; // rdx
  _QWORD *v37; // rax
  const char *v38; // r9
  PHKEY phkResult; // [rsp+20h] [rbp-278h]
  unsigned int phkResulta; // [rsp+20h] [rbp-278h]
  BYTE Data[8]; // [rsp+50h] [rbp-248h] BYREF
  wil::details::registry_watcher_state *v42; // [rsp+58h] [rbp-240h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-238h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+68h] [rbp-230h] BYREF
  HKEY v45; // [rsp+78h] [rbp-220h] BYREF
  _DWORD *v46; // [rsp+80h] [rbp-218h] BYREF
  std::_Ref_count_base *v47; // [rsp+88h] [rbp-210h]
  __int128 v48; // [rsp+90h] [rbp-208h] BYREF
  __int128 v49; // [rsp+A0h] [rbp-1F8h] BYREF
  __int128 v50; // [rsp+B0h] [rbp-1E8h] BYREF
  __int64 *v51; // [rsp+C0h] [rbp-1D8h]
  __int64 v52; // [rsp+C8h] [rbp-1D0h] BYREF
  std::_Ref_count_base *v53; // [rsp+D0h] [rbp-1C8h]
  __int64 v54; // [rsp+D8h] [rbp-1C0h] BYREF
  std::_Ref_count_base *v55; // [rsp+E0h] [rbp-1B8h]
  _DWORD *v56; // [rsp+E8h] [rbp-1B0h]
  KNOWNFOLDERID v57; // [rsp+F0h] [rbp-1A8h] BYREF
  __int64 v58[4]; // [rsp+100h] [rbp-198h] BYREF
  __int64 v59[4]; // [rsp+120h] [rbp-178h] BYREF
  __int64 v60[4]; // [rsp+140h] [rbp-158h] BYREF
  char v61[8]; // [rsp+160h] [rbp-138h] BYREF
  __int64 (__fastcall **v62)(void *); // [rsp+168h] [rbp-130h] BYREF
  __int128 v63; // [rsp+170h] [rbp-128h]
  __int64 (__fastcall ***v64)(void *); // [rsp+1D0h] [rbp-C8h]
  char v65[8]; // [rsp+1E0h] [rbp-B8h] BYREF
  __int64 (__fastcall **v66)(void *); // [rsp+1E8h] [rbp-B0h] BYREF
  __int128 v67; // [rsp+1F0h] [rbp-A8h]
  __int64 (__fastcall ***v68)(void *); // [rsp+250h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v2 = 0;
  LODWORD(v42) = 0;
  Event = (wil::details *)CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    v5 = StartupAppMonitor::s_showNotificationMapUpdateEvent;
    if ( StartupAppMonitor::s_showNotificationMapUpdateEvent )
    {
      LastError = GetLastError();
      wil::details::CloseHandle(v5, v7);
      SetLastError(LastError);
    }
    StartupAppMonitor::s_showNotificationMapUpdateEvent = Event;
  }
  else
  {
    wil::details::GetLastErrorFailHr(v3);
  }
  v45 = 0LL;
  *(_DWORD *)Data = RegOpenKeyExW(
                      HKEY_CURRENT_USER,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\RunNotification",
                      0,
                      0x20019u,
                      &v45) != 2;
  v8 = (StartupAppMonitor *)((char *)this + 184);
  v9 = (HKEY)((char *)this + 496);
  hKey = (HKEY)((char *)this + 496);
  v10 = Data[0];
  try
  {
    while ( v8 != (struct REGKEYINFO *)v9 )
    {
      v11 = operator new(120LL);
      v11[2] = 1;
      v11[3] = 1;
      *(_QWORD *)v11 = &std::_Ref_count_obj2<REGKEYINFO>::`vftable';
      REGKEYINFO::REGKEYINFO((REGKEYINFO *)(v11 + 4), v8);
      v12 = v2 | 1;
      v46 = v11 + 4;
      v47 = (std::_Ref_count_base *)v11;
      std::list<std::shared_ptr<REGKEYINFO>>::_Emplace<std::shared_ptr<REGKEYINFO> const &>(
        (__int64)this + 144,
        *((_QWORD *)this + 18),
        &v46);
      v13 = v46;
      v14 = (__int64)(v46 + 2);
      v15 = operator new(128LL);
      v56 = v15;
      v15[2] = 1;
      v15[3] = 1;
      *(_QWORD *)v15 = &std::_Ref_count_obj2<StartupRegKeyNotification>::`vftable';
      v51 = v58;
      SRWLock[0] = (PSRWLOCK)std::wstring::wstring(v58, (__int64)(v13 + 12));
      LODWORD(v42) = v13[10];
      v16 = (void **)std::wstring::wstring(v59, v14);
      StartupRegKeyNotification::StartupRegKeyNotification(
        (__int64)(v15 + 4),
        *(_QWORD *)v13,
        v16,
        (int)v42,
        (__int64)SRWLock[0]);
      *((_QWORD *)v13 + 10) = v15 + 4;
      v17 = (std::_Ref_count_base *)*((_QWORD *)v13 + 11);
      *((_QWORD *)v13 + 11) = v15;
      if ( v17 )
      {
        std::_Ref_count_base::_Decref(v17);
      }
      std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
        &v52,
        &v46);
      std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
        &v48,
        &v52);
      v62 = &off_1807C8390;
      v63 = v48;
      v48 = 0LL;
      v64 = &v62;
      if ( *(_QWORD *)(v14 + 24) >= 8uLL )
      {
        v14 = *(_QWORD *)v14;
      }
      v42 = 0LL;
      wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>::create(
        &v42,
        *(HKEY *)v13,
        (const WCHAR *)v14,
        0,
        (__int64)v61);
      v2 = v12 | 6;
      if ( v13 + 24 == (_DWORD *)&v42 )
      {
        v18 = v42;
      }
      else
      {
        wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
          (wil::details::registry_watcher_state **)v13 + 12,
          v42);
        v18 = 0LL;
        v42 = 0LL;
      }
      if ( v18 )
      {
        AcquireSRWLockExclusive((PSRWLOCK)v18 + 19);
        SRWLock[0] = (PSRWLOCK)((char *)v18 + 152);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v18 + 37, 0xFFFFFFFF) == 1 )
        {
          wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
            SRWLock,
            0LL);
          wil::details::registry_watcher_state::`scalar deleting destructor'(v42, v19);
        }
        if ( SRWLock[0] )
        {
          ReleaseSRWLockExclusive(SRWLock[0]);
        }
      }
      wistd::function<void (unsigned char const &)>::~function<void (unsigned char const &)>((__int64)v61);
      v10 = Data[0];
      StartupNotification::CheckForChange(*((StartupNotification **)v13 + 10));
      if ( v53 )
      {
        std::_Ref_count_base::_Decref(v53);
      }
      if ( v47 )
      {
        std::_Ref_count_base::_Decref(v47);
      }
      v8 = (struct REGKEYINFO *)((char *)v8 + 104);
      v9 = hKey;
    }
    for ( i = (char *)this + 496; i != (char *)this + 672; i += 88 )
    {
      v21 = (RTL_SRWLOCK *)operator new(120LL);
      SRWLock[1] = v21;
      LODWORD(v21[1].Ptr) = 1;
      HIDWORD(v21[1].Ptr) = 1;
      v21->Ptr = &std::_Ref_count_obj2<StartupFolderNotification>::`vftable';
      v22 = std::wstring::wstring(v60, (__int64)(i + 32));
      v57 = *(KNOWNFOLDERID *)i;
      StartupFolderNotification::StartupFolderNotification(
        &v21[2].Ptr,
        &v57,
        *((_DWORD *)i + 4),
        *((void **)i + 3),
        (__int64)v22);
      v2 |= 8u;
      v23 = (StartupNotification **)(i + 64);
      *((_QWORD *)i + 8) = v21 + 2;
      v24 = (std::_Ref_count_base *)*((_QWORD *)i + 9);
      *((_QWORD *)i + 9) = v21;
      if ( v24 )
      {
        std::_Ref_count_base::_Decref(v24);
      }
      std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
        &v54,
        (_QWORD *)i + 8);
      std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
        &v49,
        &v54);
      v66 = &off_1807C8428;
      v67 = v49;
      v49 = 0LL;
      v68 = &v66;
      v27 = (const WCHAR *)((char *)*v23 + 64);
      if ( *((_QWORD *)*v23 + 11) >= 8uLL )
      {
        v27 = *(const WCHAR **)v27;
      }
      v28 = wil::make_folder_change_reader(
              (wil::details::folder_change_reader_state **)&hKey,
              v27,
              v25,
              v26,
              (__int64)v65);
      v29 = v28;
      if ( i + 80 != (char *)v28 )
      {
        wil::details::unique_storage<wil::details::resource_policy<wil::details::folder_change_reader_state *,void (*)(wil::details::folder_change_reader_state *),&void wil::details::delete_folder_change_reader_state(wil::details::folder_change_reader_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::folder_change_reader_state *,wil::details::folder_change_reader_state *,0,std::nullptr_t>>::reset(
          (wil::details::folder_change_reader_state **)i + 10,
          *v28);
        *v29 = 0LL;
      }
      if ( hKey )
      {
        wil::details::folder_change_reader_state::`scalar deleting destructor'((wil::details::folder_change_reader_state *)hKey);
      }
      wistd::function<bool (long)>::~function<bool (long)>((__int64)v65);
      v10 = Data[0];
      StartupNotification::CheckForChange(*v23);
      if ( v55 )
      {
        std::_Ref_count_base::_Decref(v55);
      }
    }
    if ( !v10 )
    {
      hKey = 0LL;
      v30 = RegCreateKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Notifications\\Settings\\Windows.SystemToast.StartupApp",
              0,
              0LL,
              0,
              0x102u,
              0LL,
              &hKey,
              0LL);
      if ( v30 )
      {
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          161LL,
          (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupappmonitorimpl.cpp",
          (const char *)v30,
          phkResulta);
      }
      *(_DWORD *)Data = 0;
      v31 = RegSetValueExW(hKey, L"Enabled", 0, 4u, Data, 4u);
      if ( v31 )
      {
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          164LL,
          (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupappmonitorimpl.cpp",
          (const char *)v31,
          (unsigned int)phkResult);
      }
      if ( hKey )
      {
        RegCloseKey(hKey);
      }
    }
    v33 = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
    if ( v33 )
    {
      GetLastError();
      v34 = (wil::details *)*((_QWORD *)this + 22);
      if ( v34 )
      {
        v35 = GetLastError();
        wil::details::CloseHandle(v34, v36);
        SetLastError(v35);
      }
      *((_QWORD *)this + 22) = v33;
    }
    else
    {
      wil::details::GetLastErrorFailHr(v32);
    }
    v37 = operator new(16LL);
    *v37 = this;
    v37[1] = StartupAppMonitor::StartupToastNotifier;
    hKey = (HKEY)v37;
    LODWORD(phkResult) = 0;
    *(_QWORD *)&v50 = _o__beginthreadex(
                        0LL,
                        0LL,
                        (__int64)____Invoke_V__tuple_P6AXPEAVStartupAppMonitor____EPEAV1__std___0A__00_thread_std__CAIPEAX_Z,
                        (__int64)v37,
                        (__int64)phkResult,
                        (__int64)&v50 + 8);
    if ( (_QWORD)v50 )
    {
      if ( *((_DWORD *)this + 42) )
      {
        _o_terminate();
        __debugbreak();
      }
      *((_OWORD *)this + 10) = v50;
      if ( v45 )
      {
        RegCloseKey(v45);
      }
    }
    else
    {
      DWORD2(v50) = 0;
      std::_Throw_Cpp_error(6LL);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xA9,
      (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupappmonitorimpl.cpp",
      v38);
  }
}
