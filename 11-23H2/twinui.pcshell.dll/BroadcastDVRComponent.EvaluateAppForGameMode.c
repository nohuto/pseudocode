/*
 * XREFs of ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z
 * Callers:
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z
 *     ?OnApplicationViewChangedGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z
 *     ?OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z
 * Callees:
 *     ??$_Emplace_reallocate@VString@Internal@Windows@@@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAAPEAVString@Internal@Windows@@QEAV234@$$QEAV234@@Z
 *     ??$_Sort_unchecked@PEAVString@Internal@Windows@@U?$less@X@std@@@std@@YAXPEAVString@Internal@Windows@@0_JU?$less@X@0@@Z
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy@?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@AEAAXXZ
 *     ?_Tidy@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@AEAAXXZ
 *     ?ApplyGameRelatedForGameModeProcess@BroadcastDVRComponent@@AEAAXKAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z
 *     ?clear@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAAXXZ
 *     ?erase@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@0@Z
 *     ?GetGameModeRequest@BroadcastDVRComponent@@AEAAXW4GameModeReason@@PEAUGameConfigInfo@@PEAU_RM_GAME_MODE_RESOURCE_REQUEST@@@Z
 *     ?GetNonServiceProcessListAndIds@BroadcastDVRComponent@@AEAAXAEAV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z
 *     ?GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@3@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z
 *     ?IsGameModeGame@BroadcastDVRComponent@@AEAA_NPEAUGameConfigInfo@@PEAW4GameModeReason@@@Z
 *     ?Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z
 *     ?RemoveKnownProcessesFromProcessList@BroadcastDVRComponent@@AEAAXAEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@AEAV23@@Z
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?TelemetryLogProcessesLaunchedAfterGame@BroadcastDVRComponent@@AEAAXAEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@@Z
 *     ?TelemetryLogProcessesLaunchedWithGame@BroadcastDVRComponent@@AEAAXAEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=6
void __fastcall BroadcastDVRComponent::EvaluateAppForGameMode(HSTRING **this, struct IApplicationView *a2, HWND *a3)
{
  BroadcastDVRComponent *v6; // rcx
  struct GameConfigInfo *v7; // r12
  HWND v8; // r15
  HWND v9; // rbx
  int IsExpandedResources; // eax
  BroadcastDVRComponent *v11; // rcx
  int v12; // edi
  HSTRING v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  HSTRING *v16; // rdx
  HSTRING *i; // rbx
  HANDLE v18; // rax
  const char *v19; // r9
  char *v20; // rbx
  const WCHAR *FileNameW; // rax
  int LargestValidResourceRequest; // r14d
  int v23; // eax
  int v24; // eax
  HSTRING v25; // rcx
  __int64 v26; // rcx
  bool v27; // [rsp+30h] [rbp-2B8h] BYREF
  DWORD v28; // [rsp+34h] [rbp-2B4h] BYREF
  unsigned int v29; // [rsp+38h] [rbp-2B0h] BYREF
  __int64 (__fastcall ***v30)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-2A8h] BYREF
  __int64 v31; // [rsp+48h] [rbp-2A0h] BYREF
  HANDLE hProcess; // [rsp+50h] [rbp-298h] BYREF
  __int128 v33; // [rsp+58h] [rbp-290h] BYREF
  __int64 v34; // [rsp+68h] [rbp-280h]
  __int128 v35; // [rsp+70h] [rbp-278h] BYREF
  __int128 v36; // [rsp+80h] [rbp-268h]
  __int64 v37; // [rsp+90h] [rbp-258h]
  WCHAR Filename[264]; // [rsp+A0h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+0h]

  v29 = 0;
  if ( (SHRegGetDWORD(
          HKEY_LOCAL_MACHINE,
          L"Software\\Policies\\Microsoft\\Windows\\GameDVR",
          L"AllowAutoGameMode",
          &v29) < 0
     || v29)
    && (SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\GameBar", L"AutoGameModeEnabled", &v29) < 0 || v29) )
  {
    v28 = 0;
    v27 = 0;
    v7 = (struct GameConfigInfo *)(a3 + 2);
    v8 = *a3;
    v9 = a3[1];
    IsExpandedResources = BroadcastDVRComponent::IsExpandedResources(v6, a2, &v27);
    if ( IsExpandedResources != -2147023728 && IsExpandedResources != -2147024444 )
    {
      v11 = retaddr;
      if ( IsExpandedResources < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2013LL,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          (const char *)(unsigned int)IsExpandedResources);
      }
    }
    LOBYTE(v11) = v27;
    v12 = v27 ? 5 : 0;
    LODWORD(v30) = v12;
    if ( !v27 )
    {
      if ( !BroadcastDVRComponent::IsGameModeGame(v11, v7, (enum GameModeReason *)&v30) )
      {
        return;
      }
      v12 = (int)v30;
    }
    if ( v8 )
    {
      v9 = v8;
    }
    GetWindowThreadProcessId(v9, &v28);
    if ( v28 )
    {
      if ( v28 == *((_DWORD *)this + 114) )
      {
        try
        {
          v33 = 0LL;
          v34 = 0LL;
          BroadcastDVRComponent::GetNonServiceProcessListAndIds((__int64)this, (__int64)&v33);
          BroadcastDVRComponent::ApplyGameRelatedForGameModeProcess((__int64)this, v28, &v33);
          v35 = 0LL;
          *(_QWORD *)&v36 = 0LL;
          BroadcastDVRComponent::GetSortedUniqueProcessList(v13, (__int64 *)&v33, (__int64)&v35);
          BroadcastDVRComponent::RemoveKnownProcessesFromProcessList(v14, this + 44, (HSTRING **)&v35);
          BroadcastDVRComponent::TelemetryLogProcessesLaunchedAfterGame(v15, (HSTRING **)&v35);
          for ( i = (HSTRING *)v35; i != *((HSTRING **)&v35 + 1); ++i )
          {
            v16 = this[45];
            if ( v16 == this[46] )
            {
              std::vector<Windows::Internal::String>::_Emplace_reallocate<Windows::Internal::String>(this + 44, v16, i);
            }
            else
            {
              *v16 = *i;
              *i = 0LL;
              ++this[45];
            }
          }
          std::vector<Windows::Internal::String>::erase(
            (__int64)&v35,
            (HSTRING **)&hProcess,
            (HSTRING *)v35,
            *((HSTRING **)&v35 + 1));
          std::_Sort_unchecked<Windows::Internal::String *,std::less<void>>(
            (Windows::Internal::String *)this[44],
            (Windows::Internal::String *)this[45],
            this[45] - this[44],
            0LL);
          std::vector<Windows::Internal::String>::_Tidy((__int64)&v35);
          std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Tidy((__int64)&v33);
        }
        catch ( std::bad_alloc )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2052LL,
            (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            (const char *)0x8007000ELL);
          return;
        }
        return;
      }
      hProcess = 0LL;
      v18 = OpenProcess(0x1000u, 0, v28);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        &hProcess,
        v18);
      v20 = (char *)hProcess;
      if ( hProcess )
      {
        v31 = 0LL;
        v30 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a2;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v30);
        if ( a2 )
        {
          if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v30, &v31) >= 0 )
          {
            if ( K32GetModuleFileNameExW(v20, 0LL, Filename, 0x104u) )
            {
              FileNameW = PathFindFileNameW(Filename);
              if ( CompareStringOrdinal(FileNameW, -1, L"applicationframehost.exe", -1, 1) == 2 )
              {
                goto LABEL_28;
              }
            }
          }
        }
        v35 = 0LL;
        v36 = 0LL;
        v37 = 0LL;
        RmGameModeInitializeResourceRequest((__int64)&v35);
        LargestValidResourceRequest = RmGameModeGetLargestValidResourceRequest((__int64)&v35);
        if ( LargestValidResourceRequest < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2085LL,
            (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            (const char *)(LargestValidResourceRequest | 0x10000000u));
          goto LABEL_28;
        }
        BroadcastDVRComponent::GetGameModeRequest((__int64)this, v12, (__int64)v7, (__int64)&v35);
        v23 = RmGameModeRegisterProcess((__int64)v20, (__int64)&v35, 0LL);
        if ( v23 < 0 )
        {
          if ( v23 != -1073740008 )
          {
            v24 = v23 | 0x10000000;
            if ( v24 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                2099LL,
                (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                (const char *)(unsigned int)v24);
            }
          }
LABEL_28:
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v30);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v31);
          if ( v20 == (char *)-1LL )
          {
            return;
          }
LABEL_39:
          CloseHandle(v20);
          return;
        }
        *((_DWORD *)this + 114) = v28;
        v33 = 0LL;
        v34 = 0LL;
        BroadcastDVRComponent::GetNonServiceProcessListAndIds((__int64)this, (__int64)&v33);
        BroadcastDVRComponent::ApplyGameRelatedForGameModeProcess((__int64)this, v28, &v33);
        std::vector<Windows::Internal::String>::clear(this + 44);
        BroadcastDVRComponent::GetSortedUniqueProcessList(v25, (__int64 *)&v33, (__int64)(this + 44));
        BroadcastDVRComponent::TelemetryLogProcessesLaunchedWithGame(v26, this + 44);
        std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Tidy((__int64)&v33);
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v30);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v31);
      }
      else
      {
        wil::details::in1diag3::Log_GetLastError(
          retaddr,
          (void *)0x845,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          v19);
      }
      if ( (unsigned __int64)(v20 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
      {
        return;
      }
      goto LABEL_39;
    }
  }
}
