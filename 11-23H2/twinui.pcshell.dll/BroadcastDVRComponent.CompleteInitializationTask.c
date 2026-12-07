/*
 * XREFs of ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5e3513c216c4aa17901f526f5b36627d___::Run
 * Callees:
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@1@AEBV?$allocator@G@1@@Z
 *     ??$call@P6A?AUUserDataPaths@Storage@Windows@winrt@@AEBUIUserDataPathsStatics@234@@Z@?$factory_cache_entry@UUserDataPaths@Storage@Windows@winrt@@UIUserDataPathsStatics@234@@impl@winrt@@QEAA?A_P$$QEAP6A?AUUserDataPaths@Storage@Windows@2@AEBUIUserDataPathsStatics@452@@Z@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??1JsonGameMruManager@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??Kfilesystem@std@@YA?AVpath@01@AEBV201@0@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Throw_fs_error@filesystem@std@@YAXPEBDW4__std_win_error@@AEBVpath@12@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?BroadcastDVRComponent_CompleteInitializationTask_OnEntry@GameDVRTraceProvider@@SAXXZ
 *     ?BroadcastDVRComponent_CompleteInitializationTask_OnExit@GameDVRTraceProvider@@SAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Create@JsonGameMruManager@@SA?AV?$unique_ptr@VJsonGameMruManager@@U?$default_delete@VJsonGameMruManager@@@std@@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@3@E@Z
 *     ?CreateIsGameManager@@YAJPEAPEAUIIsGameManager@@@Z
 *     ?exists@filesystem@std@@YA_NAEBVpath@12@@Z
 *     ?GetDefault@?$consume_Windows_Storage_IUserDataPathsStatics@UIUserDataPathsStatics@Storage@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Initialize@GameDVR_OutputDebug@@SAJXZ
 *     ?IsAllowedSku@@YA_NXZ
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ
 *     ?IsMRPInstalled@BroadcastDVRComponent@@AEAA_NXZ
 *     ?LocalAppData@?$consume_Windows_Storage_IUserDataPaths@UIUserDataPaths@Storage@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?RegisterNotifications@BroadcastDVRComponent@@QEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GameMRU@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     __std_fs_create_directory
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=21
void __fastcall BroadcastDVRComponent::CompleteInitializationTask(BroadcastDVRComponent *this)
{
  _BYTE *v2; // rsi
  BroadcastDVRComponent *v3; // rcx
  int v4; // eax
  char *EventW; // rax
  const char *v6; // r9
  _QWORD *v7; // rbx
  int IsGameManager; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  int *v11; // r9
  int v12; // eax
  void (__fastcall ***v13)(_QWORD, __int64 *, __int64 *); // rcx
  __int64 v14; // rbx
  winrt::hstring *v15; // rax
  const unsigned __int16 *v16; // rax
  const struct std::filesystem::path *v17; // rdx
  _QWORD *v18; // rax
  __int64 *v19; // rax
  JsonGameMruManager **v20; // rdi
  JsonGameMruManager *v21; // rdx
  JsonGameMruManager *v22; // rbx
  JsonGameMruManager *v23; // rbx
  const WCHAR *v24; // rcx
  unsigned __int64 v25; // rax
  __int64 v26[2]; // [rsp+20h] [rbp-208h] BYREF
  JsonGameMruManager *v27[2]; // [rsp+30h] [rbp-1F8h] BYREF
  _QWORD v28[2]; // [rsp+40h] [rbp-1E8h] BYREF
  __int64 (__fastcall *v29)(const struct winrt::Windows::Storage::IUserDataPathsStatics *); // [rsp+50h] [rbp-1D8h] BYREF
  volatile signed __int32 *v30[3]; // [rsp+58h] [rbp-1D0h] BYREF
  void *v31[2]; // [rsp+70h] [rbp-1B8h] BYREF
  void *v32[2]; // [rsp+80h] [rbp-1A8h] BYREF
  void *v33[2]; // [rsp+90h] [rbp-198h] BYREF
  void *v34[2]; // [rsp+A0h] [rbp-188h] BYREF
  LPCWSTR lpFileName[4]; // [rsp+B0h] [rbp-178h] BYREF
  _QWORD v36[4]; // [rsp+D0h] [rbp-158h] BYREF
  _BYTE v37[32]; // [rsp+F0h] [rbp-138h] BYREF
  _BYTE v38[32]; // [rsp+110h] [rbp-118h] BYREF
  _BYTE v39[32]; // [rsp+130h] [rbp-F8h] BYREF
  _BYTE v40[32]; // [rsp+150h] [rbp-D8h] BYREF
  _QWORD v41[4]; // [rsp+170h] [rbp-B8h] BYREF
  _QWORD v42[4]; // [rsp+190h] [rbp-98h] BYREF
  _QWORD v43[4]; // [rsp+1B0h] [rbp-78h] BYREF
  _BYTE v44[32]; // [rsp+1D0h] [rbp-58h] BYREF
  _BYTE Src[32]; // [rsp+1F0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+0h]

  v2 = (char *)this + 432;
  v30[1] = (volatile signed __int32 *)((char *)this + 432);
  if ( !*((_BYTE *)this + 432) && IsAllowedSku() && BroadcastDVRComponent::IsMRPInstalled(v3) )
  {
    v4 = GameDVR_OutputDebug::Initialize();
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        236LL,
        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v4);
    }
    GameDVRTraceProvider::BroadcastDVRComponent_CompleteInitializationTask_OnEntry();
    EventW = (char *)CreateEventW(0LL, 1, 0, L"Local\\BcastdvrStartup73BD1D72-A850-47FF-82E1-8F30D2C38FFE");
    if ( (JsonGameMruManager **)((char *)this + 400) == v27 )
    {
      if ( (unsigned __int64)(EventW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        CloseHandle(EventW);
      }
    }
    else
    {
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (void **)this + 50,
        EventW);
    }
    if ( !*((_QWORD *)this + 50) )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xF2,
        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v6);
    }
    v7 = (_QWORD *)((char *)this + 256);
    IsGameManager = CreateIsGameManager((struct IIsGameManager **)this + 32);
    if ( IsGameManager < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        244LL,
        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)IsGameManager);
    }
    BroadcastDVRComponent::RegisterNotifications(this);
    if ( *v7 )
    {
      (*(void (__fastcall **)(_QWORD, void (__fastcall *)(void *), BroadcastDVRComponent *))(*(_QWORD *)*v7 + 80LL))(
        *v7,
        BroadcastDVRComponent::KGLRefreshedCallback,
        this);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 48LL))(*v7);
    }
    BroadcastDVRComponent::IsGameDVREnabled(this);
    if ( *v7 )
    {
      LOBYTE(v9) = *((_BYTE *)this + 444);
      v12 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v7 + 72LL))(*v7, v9);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          264LL,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          (const char *)(unsigned int)v12);
      }
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_GameMRU>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_GameMRU>::GetImpl'::`2'::impl,
      1u,
      v10,
      v11);
    v26[1] = (__int64)&qword_18098DE28;
    _InterlockedIncrement64(&qword_18098DE28);
    if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Storage::UserDataPaths,winrt::Windows::Storage::IUserDataPathsStatics> )
    {
      winrt::impl::consume_Windows_Storage_IUserDataPathsStatics<winrt::Windows::Storage::IUserDataPathsStatics>::GetDefault(
        &winrt::impl::factory_cache_entry_v<winrt::Windows::Storage::UserDataPaths,winrt::Windows::Storage::IUserDataPathsStatics>,
        v26);
      v14 = -1LL;
      _InterlockedAdd64(&qword_18098DE28, 0xFFFFFFFFFFFFFFFFuLL);
    }
    else
    {
      v14 = -1LL;
      _InterlockedAdd64(&qword_18098DE28, 0xFFFFFFFFFFFFFFFFuLL);
      v29 = _lambda_6303e3e5e10b4f0abde3a9b07bd3902f_::_lambda_invoker_cdecl_;
      winrt::impl::factory_cache_entry<winrt::Windows::Storage::UserDataPaths,winrt::Windows::Storage::IUserDataPathsStatics>::call<winrt::Windows::Storage::UserDataPaths (*)(winrt::Windows::Storage::IUserDataPathsStatics const &)>(
        v13,
        (__int64)v26,
        (void (__fastcall **)(__int64, __int64 *))&v29);
    }
    v15 = (winrt::hstring *)winrt::impl::consume_Windows_Storage_IUserDataPaths<winrt::Windows::Storage::IUserDataPaths>::LocalAppData(
                              v26,
                              v30);
    v16 = winrt::hstring::c_str(v15);
    v31[0] = (void *)v16;
    do
    {
      ++v14;
    }
    while ( v16[v14] );
    v31[1] = (void *)v14;
    std::wstring::wstring((__int64)v40, v31);
    winrt::handle_type<winrt::impl::hstring_traits>::close(v30);
    if ( v26[0] )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)v26);
    }
    v32[0] = (void *)L"Microsoft\\GameDVR";
    v32[1] = (void *)17;
    std::wstring::wstring((__int64)v37, v32);
    std::wstring::wstring(v41, (__int64)v40);
    std::filesystem::operator/((std::filesystem *)Src, (__int64)v41, (std::filesystem *)v37);
    std::wstring::_Tidy_deallocate((__int64)v41);
    std::wstring::_Tidy_deallocate((__int64)v37);
    v33[0] = L"GameMRU";
    v33[1] = (void *)7;
    std::wstring::wstring((__int64)v38, v33);
    std::wstring::wstring(v42, (__int64)Src);
    std::filesystem::operator/((std::filesystem *)lpFileName, (__int64)v42, (std::filesystem *)v38);
    std::wstring::_Tidy_deallocate((__int64)v42);
    std::wstring::_Tidy_deallocate((__int64)v38);
    if ( !std::filesystem::exists((void **)lpFileName, v17) )
    {
      v24 = (const WCHAR *)lpFileName;
      if ( lpFileName[3] >= (LPCWSTR)8 )
      {
        v24 = lpFileName[0];
      }
      v25 = (unsigned __int64)_std_fs_create_directory(v24) >> 32;
      if ( (_DWORD)v25 )
      {
        std::filesystem::_Throw_fs_error("create_directory", v25, (void **)lpFileName);
      }
    }
    v34[0] = L"LocalMruGameList.json";
    v34[1] = (void *)21;
    std::wstring::wstring((__int64)v39, v34);
    std::wstring::wstring(v43, (__int64)lpFileName);
    std::filesystem::operator/((std::filesystem *)v44, (__int64)v43, (std::filesystem *)v39);
    std::wstring::_Tidy_deallocate((__int64)v43);
    std::wstring::_Tidy_deallocate((__int64)v39);
    std::wstring::wstring(v36, (__int64)v44);
    v18 = v36;
    if ( v36[3] >= 8uLL )
    {
      v18 = (_QWORD *)v36[0];
    }
    v28[0] = v18;
    v28[1] = v36[2];
    v19 = JsonGameMruManager::Create((__int64 *)v27, (__int64)v28);
    v20 = (JsonGameMruManager **)((char *)this + 560);
    if ( v20 != (JsonGameMruManager **)v19 )
    {
      v21 = (JsonGameMruManager *)*v19;
      *v19 = 0LL;
      v22 = *v20;
      *v20 = v21;
      if ( v22 )
      {
        JsonGameMruManager::~JsonGameMruManager(v22);
        operator delete(v22);
      }
    }
    v23 = v27[0];
    if ( v27[0] )
    {
      JsonGameMruManager::~JsonGameMruManager(v27[0]);
      operator delete(v23);
    }
    std::wstring::_Tidy_deallocate((__int64)v36);
    std::wstring::_Tidy_deallocate((__int64)v44);
    std::wstring::_Tidy_deallocate((__int64)lpFileName);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v40);
    *v2 = 1;
    GameDVRTraceProvider::BroadcastDVRComponent_CompleteInitializationTask_OnExit();
  }
}
