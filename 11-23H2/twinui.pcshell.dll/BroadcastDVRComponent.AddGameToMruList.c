/*
 * XREFs of ?AddGameToMruList@BroadcastDVRComponent@@AEAAXPEAUBroadcastDVRActiveAppInfo@@@Z
 * Callers:
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z
 * Callees:
 *     ??$assign@Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBUhstring@winrt@@@Z
 *     ??$call@AEAV_lambda_93cf3dd1a637ea07f09c92a2c241488e_@@@?$factory_cache_entry@UAppInfo@ApplicationModel@Windows@winrt@@UIAppInfoStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_93cf3dd1a637ea07f09c92a2c241488e_@@@Z
 *     ??$make_shared@UGameMruItem@@AEAV?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@std@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@AEAV54@AEAV54@@std@@YA?AV?$shared_ptr@UGameMruItem@@@0@AEAV?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@0@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@11@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AddMruItem@JsonGameMruManager@@QEAAXV?$shared_ptr@UGameMruItem@@@std@@@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?DisplayName@?$consume_Windows_ApplicationModel_IPackage2@UPackage@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetFromAppUserModelId@?$consume_Windows_ApplicationModel_IAppInfoStatics@UIAppInfoStatics@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?Package@?$consume_Windows_ApplicationModel_IAppInfo2@UAppInfo@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?TryGetTitleFromExePath@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=8
void __fastcall BroadcastDVRComponent::AddGameToMruList(
        BroadcastDVRComponent *this,
        struct BroadcastDVRActiveAppInfo *a2)
{
  __int64 ticks; // rax
  _QWORD *v5; // rdx
  void (__fastcall ***v6)(_QWORD, __int64 *, __int64 *); // rcx
  __int64 *v7; // rdx
  HWND v8; // rcx
  char *v9; // rbx
  unsigned __int64 v10; // r8
  __m128i *TitleFromExePath; // rsi
  __int64 v12; // rbx
  __int64 **v13; // rax
  const char *v14; // r9
  volatile signed __int32 *dwProcessId; // [rsp+30h] [rbp-328h] BYREF
  __int64 v16; // [rsp+38h] [rbp-320h] BYREF
  __int64 v17; // [rsp+40h] [rbp-318h] BYREF
  _QWORD *v18; // [rsp+48h] [rbp-310h] BYREF
  __int64 v19[3]; // [rsp+50h] [rbp-308h] BYREF
  _QWORD v20[4]; // [rsp+68h] [rbp-2F0h] BYREF
  void *v21[2]; // [rsp+88h] [rbp-2D0h] BYREF
  __int64 v22; // [rsp+98h] [rbp-2C0h]
  __int64 v23; // [rsp+A0h] [rbp-2B8h]
  __m128i v24; // [rsp+A8h] [rbp-2B0h] BYREF
  __m128i si128; // [rsp+B8h] [rbp-2A0h]
  void *v26[2]; // [rsp+C8h] [rbp-290h] BYREF
  __int64 v27; // [rsp+D8h] [rbp-280h]
  __int64 v28; // [rsp+E0h] [rbp-278h]
  _QWORD v29[5]; // [rsp+E8h] [rbp-270h] BYREF
  WCHAR Filename[264]; // [rsp+110h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+358h] [rbp+0h]

  if ( *((_QWORD *)this + 70) )
  {
    ticks = _Xtime_get_ticks();
    try
    {
      v19[0] = ticks;
      v24.m128i_i64[0] = 0LL;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v21[0] = 0LL;
      v22 = 0LL;
      v23 = 7LL;
      v26[0] = 0LL;
      v27 = 0LL;
      v28 = 7LL;
      if ( *((_QWORD *)a2 + 11) )
      {
        v5 = (_QWORD *)((char *)a2 + 72);
        if ( v21 != (void **)((char *)a2 + 72) )
        {
          if ( *((_QWORD *)a2 + 12) >= 8uLL )
          {
            v5 = (_QWORD *)*v5;
          }
          std::wstring::assign(v21, v5, *((_QWORD *)a2 + 11));
        }
        winrt::param::hstring::hstring((winrt::param::hstring *)v20, (const unsigned __int16 *)v21);
        v18 = v20;
        v19[2] = (__int64)&qword_180990AA8;
        _InterlockedIncrement64(&qword_180990AA8);
        if ( winrt::impl::factory_cache_entry_v<winrt::Windows::ApplicationModel::AppInfo,winrt::Windows::ApplicationModel::IAppInfoStatics> )
        {
          winrt::impl::consume_Windows_ApplicationModel_IAppInfoStatics<winrt::Windows::ApplicationModel::IAppInfoStatics>::GetFromAppUserModelId(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::ApplicationModel::AppInfo,winrt::Windows::ApplicationModel::IAppInfoStatics>,
            &v16,
            v20);
          _InterlockedAdd64(&qword_180990AA8, 0xFFFFFFFFFFFFFFFFuLL);
        }
        else
        {
          _InterlockedAdd64(&qword_180990AA8, 0xFFFFFFFFFFFFFFFFuLL);
          winrt::impl::factory_cache_entry<winrt::Windows::ApplicationModel::AppInfo,winrt::Windows::ApplicationModel::IAppInfoStatics>::call<_lambda_93cf3dd1a637ea07f09c92a2c241488e_ &>(
            v6,
            &v16,
            &v18);
        }
        winrt::impl::consume_Windows_ApplicationModel_IAppInfo2<winrt::Windows::ApplicationModel::AppInfo>::Package(
          &v16,
          &v17);
        v7 = winrt::impl::consume_Windows_ApplicationModel_IPackage2<winrt::Windows::ApplicationModel::Package>::DisplayName(
               &v17,
               &dwProcessId);
        std::wstring::assign<winrt::hstring,0>((__int64)&v24, v7);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&dwProcessId);
        if ( v17 )
        {
          winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v17);
        }
        if ( v16 )
        {
          winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v16);
        }
      }
      else
      {
        v8 = *(HWND *)a2;
        if ( !*(_QWORD *)a2 )
        {
          v8 = (HWND)*((_QWORD *)a2 + 1);
        }
        GetWindowThreadProcessId(v8, (LPDWORD)&dwProcessId);
        if ( (_DWORD)dwProcessId )
        {
          v9 = (char *)OpenProcess(0x1000u, 0, (DWORD)dwProcessId);
          v19[1] = (__int64)v9;
          if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          {
            memset_0(Filename, 0, 0x208uLL);
            if ( K32GetModuleFileNameExW(v9, 0LL, Filename, 0x104u) )
            {
              v10 = -1LL;
              do
              {
                ++v10;
              }
              while ( Filename[v10] );
              std::wstring::assign(v26, Filename, v10);
              TitleFromExePath = (__m128i *)TryGetTitleFromExePath(v29, (const WCHAR *)v26);
              if ( &v24 != TitleFromExePath )
              {
                std::wstring::_Tidy_deallocate((__int64)&v24);
                v24 = *TitleFromExePath;
                si128 = TitleFromExePath[1];
                TitleFromExePath[1].m128i_i64[0] = 0LL;
                TitleFromExePath[1].m128i_i64[1] = 7LL;
                TitleFromExePath->m128i_i16[0] = 0;
              }
              std::wstring::_Tidy_deallocate((__int64)v29);
            }
          }
          if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          {
            CloseHandle(v9);
          }
        }
      }
      if ( v22 || v27 )
      {
        v12 = *((_QWORD *)this + 70);
        v13 = (__int64 **)std::make_shared<GameMruItem,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<__int64,std::ratio<1,10000000>>> &,std::wstring &,std::wstring &,std::wstring &>(
                            v29,
                            v19,
                            (void **)&v24,
                            v21,
                            v26);
        JsonGameMruManager::AddMruItem(v12, v13);
        *((_DWORD *)a2 + 14) |= 0x100u;
      }
      std::wstring::_Tidy_deallocate((__int64)v26);
      std::wstring::_Tidy_deallocate((__int64)v21);
      std::wstring::_Tidy_deallocate((__int64)&v24);
    }
    catch ( std::bad_alloc )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4151LL,
        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)0x8007000ELL);
      return;
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x1039,
        (unsigned int)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v14);
    }
  }
}
