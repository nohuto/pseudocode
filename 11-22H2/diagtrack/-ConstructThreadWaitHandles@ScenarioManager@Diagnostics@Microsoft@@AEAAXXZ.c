/*
 * XREFs of ?ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18008F0F0
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180052988 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800028FC (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18001DBDC (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18001FDA0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18001FDA0.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18002E350 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18003BB70 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18004AA08 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?IsAzureHostMode@LifetimeManager@Diagnostics@Microsoft@@SA_NXZ @ 0x18008F568 (-IsAzureHostMode@LifetimeManager@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18008F608 (-RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800F3338 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800FC278 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1801379D4 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013D994 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180145698 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??$emplace_back@PEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAA?A_T$$QEAPEAX@Z @ 0x1801610B4 (--$emplace_back@PEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAA-A_T$$QEAPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindCloseChangeNotification@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180166338 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindCloseChangeNotificati.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@PEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAPEAPEAXQEAPEAX$$QEAPEAX@Z @ 0x1801F4318 (--$_Emplace_reallocate@PEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAPEAPEAXQEAPEAX$$QEAPEA.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ScenarioManager::ConstructThreadWaitHandles(
        Microsoft::Diagnostics::ScenarioManager *this)
{
  char *v2; // rsi
  const wchar_t *v3; // rax
  const wchar_t **v4; // rdx
  const wchar_t **v5; // rbx
  const WCHAR *v6; // rcx
  HANDLE v7; // rax
  const wchar_t *v8; // rcx
  const wchar_t **v9; // rdx
  int v10; // ebx
  const wchar_t **v11; // rbx
  const WCHAR *v12; // rcx
  HANDLE v13; // rax
  unsigned __int64 v14; // rax
  Microsoft::Diagnostics::ScenarioManager *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  __int64 v20; // rax
  _QWORD *v21; // rdx
  const wchar_t *v22; // rax
  const wchar_t **v23; // rdx
  int v24; // eax
  int v25; // ebx
  const wchar_t *v26; // rax
  const wchar_t **v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rax
  _QWORD *v32; // rdx
  int v33; // eax
  int v34; // ebx
  __int64 v35; // rax
  _QWORD *v36; // rdx
  __int64 v37; // rax
  _QWORD *v38; // rdx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  const wchar_t *v40[2]; // [rsp+30h] [rbp-19h] BYREF
  LPWSTR v41[3]; // [rsp+40h] [rbp-9h] BYREF
  unsigned __int64 v42; // [rsp+58h] [rbp+Fh]
  LPCWSTR lpPathName[2]; // [rsp+60h] [rbp+17h] BYREF
  __m128i si128; // [rsp+70h] [rbp+27h]

  v2 = (char *)this + 840;
  v3 = (const wchar_t *)*((_QWORD *)this + 2);
  v40[0] = v3;
  v4 = (const wchar_t **)*((_QWORD *)this + 106);
  if ( v4 == *((const wchar_t ***)this + 107) )
  {
    std::vector<void *>::_Emplace_reallocate<void *>((char *)this + 840, v4, v40);
  }
  else
  {
    *v4 = v3;
    *((_QWORD *)this + 106) += 8LL;
  }
  *((_DWORD *)this + 262) = 0;
  lpPathName[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  std::wstring::assign((void **)lpPathName, L"%DiagtrackStorageRoot%\\Sideload", 0x1FuLL);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((LPWSTR *)lpPathName, 1, 0LL);
  v5 = (const wchar_t **)((char *)this + 128);
  v6 = (const WCHAR *)lpPathName;
  if ( si128.m128i_i64[1] >= 8uLL )
    v6 = lpPathName[0];
  v7 = FindFirstChangeNotificationW(v6, 0, 0x11u);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindCloseChangeNotification(void *)>>::reset(
    (char *)this + 128,
    v7);
  v8 = *v5;
  v9 = (const wchar_t **)*((_QWORD *)this + 106);
  if ( (((unsigned __int64)*v5 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    v40[0] = *v5;
    if ( v9 != *((const wchar_t ***)this + 107) )
    {
      *v9 = v8;
      goto LABEL_11;
    }
  }
  else
  {
    v40[0] = 0LL;
    if ( v9 != *((const wchar_t ***)this + 107) )
    {
      *v9 = 0LL;
LABEL_11:
      *((_QWORD *)this + 106) += 8LL;
      goto LABEL_13;
    }
  }
  std::vector<void *>::_Emplace_reallocate<void *>(v2, v9, v40);
LABEL_13:
  v10 = 2;
  *((_DWORD *)this + 263) = 1;
  if ( Microsoft::Diagnostics::LifetimeManager::IsAzureHostMode() )
  {
    std::wstring::wstring(v41, &off_180381300);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v41, 1, 0LL);
    v11 = (const wchar_t **)((char *)this + 136);
    v12 = (const WCHAR *)v41;
    if ( v42 >= 8 )
      v12 = v41[0];
    v13 = FindFirstChangeNotificationW(v12, 0, 0x11u);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindCloseChangeNotification(void *)>>::reset(
      (char *)this + 136,
      v13);
    v14 = (unsigned __int64)*v11 - 1;
    v40[0] = *v11;
    if ( v14 > 0xFFFFFFFFFFFFFFFDuLL )
      v40[0] = 0LL;
    std::vector<void *>::emplace_back<void *>(v2, v40);
    v10 = 3;
    *((_DWORD *)this + 270) = 2;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
  }
  if ( !*((_BYTE *)this + 618) )
  {
    *(_OWORD *)v41 = *(_OWORD *)&off_180381310;
    if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v41) )
    {
      Microsoft::Diagnostics::ScenarioManager::ConfigureSettingsTimer(v15, 1);
      SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v16,
                             v17,
                             v18);
      *(_OWORD *)v41 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_settingsTimerName;
      Microsoft::Diagnostics::SystemStateManager::SetTimer(SystemStateManager, (__m128i *)v41, 1);
    }
  }
  v20 = *((_QWORD *)this + 5);
  v21 = (_QWORD *)*((_QWORD *)this + 106);
  if ( v20 )
  {
    v40[0] = *((const wchar_t **)this + 5);
    if ( v21 != *((_QWORD **)this + 107) )
    {
      *v21 = v20;
LABEL_27:
      *((_QWORD *)this + 106) += 8LL;
      goto LABEL_29;
    }
  }
  else
  {
    v40[0] = 0LL;
    if ( v21 != *((_QWORD **)this + 107) )
    {
      *v21 = 0LL;
      goto LABEL_27;
    }
  }
  std::vector<void *>::_Emplace_reallocate<void *>(v2, v21, v40);
LABEL_29:
  *((_DWORD *)this + 264) = v10;
  v22 = (const wchar_t *)*((_QWORD *)this + 9);
  v40[0] = v22;
  v23 = (const wchar_t **)*((_QWORD *)this + 106);
  if ( v23 == *((const wchar_t ***)this + 107) )
  {
    std::vector<void *>::_Emplace_reallocate<void *>(v2, v23, v40);
  }
  else
  {
    *v23 = v22;
    *((_QWORD *)this + 106) += 8LL;
  }
  v24 = v10 + 1;
  v25 = v10 + 2;
  *((_DWORD *)this + 265) = v24;
  v26 = (const wchar_t *)*((_QWORD *)this + 10);
  v40[0] = v26;
  v27 = (const wchar_t **)*((_QWORD *)this + 106);
  if ( v27 == *((const wchar_t ***)this + 107) )
  {
    std::vector<void *>::_Emplace_reallocate<void *>(v2, v27, v40);
  }
  else
  {
    *v27 = v26;
    *((_QWORD *)this + 106) += 8LL;
  }
  *((_DWORD *)this + 266) = v25;
  Microsoft::Diagnostics::ScenarioManager::RegisterForTelemetryOptInRegKeyListeners(this);
  v31 = *((_QWORD *)this + 6);
  v32 = (_QWORD *)*((_QWORD *)this + 106);
  if ( v31 )
  {
    v40[0] = *((const wchar_t **)this + 6);
    if ( v32 != *((_QWORD **)this + 107) )
    {
      *v32 = v31;
LABEL_40:
      *((_QWORD *)this + 106) += 8LL;
      goto LABEL_42;
    }
  }
  else
  {
    v40[0] = 0LL;
    if ( v32 != *((_QWORD **)this + 107) )
    {
      *v32 = 0LL;
      goto LABEL_40;
    }
  }
  std::vector<void *>::_Emplace_reallocate<void *>(v2, v32, v40);
LABEL_42:
  v33 = v25 + 1;
  v34 = v25 + 2;
  *((_DWORD *)this + 267) = v33;
  v35 = *((_QWORD *)this + 11);
  v36 = (_QWORD *)*((_QWORD *)this + 106);
  if ( v35 )
  {
    v40[0] = *((const wchar_t **)this + 11);
    if ( v36 != *((_QWORD **)this + 107) )
    {
      *v36 = v35;
LABEL_47:
      *((_QWORD *)this + 106) += 8LL;
      goto LABEL_49;
    }
  }
  else
  {
    v40[0] = 0LL;
    if ( v36 != *((_QWORD **)this + 107) )
    {
      *v36 = 0LL;
      goto LABEL_47;
    }
  }
  std::vector<void *>::_Emplace_reallocate<void *>(v2, v36, v40);
LABEL_49:
  *((_DWORD *)this + 268) = v34;
  v37 = *((_QWORD *)this + 12);
  v38 = (_QWORD *)*((_QWORD *)this + 106);
  if ( v37 )
  {
    v40[0] = *((const wchar_t **)this + 12);
    if ( v38 != *((_QWORD **)this + 107) )
    {
      *v38 = v37;
LABEL_54:
      *((_QWORD *)this + 106) += 8LL;
      goto LABEL_56;
    }
  }
  else
  {
    v40[0] = 0LL;
    if ( v38 != *((_QWORD **)this + 107) )
    {
      *v38 = 0LL;
      goto LABEL_54;
    }
  }
  std::vector<void *>::_Emplace_reallocate<void *>(v2, v38, v40);
LABEL_56:
  *((_DWORD *)this + 269) = v34 + 1;
  if ( (unsigned int)(v34 + 2) > 0xC )
  {
    if ( (unsigned int)dword_18044F228 > 2 )
    {
      v40[0] = (const wchar_t *)"ConstructThreadWaitHandles";
      v41[0] = (LPWSTR)"numHandles <= k_maxHandles";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v28,
        (int)&unk_1803E353E,
        v29,
        v30,
        (const wchar_t **)v41,
        v40);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpPathName);
}
