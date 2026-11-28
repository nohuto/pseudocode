/*
 * XREFs of ?RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18012655C
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x180128208 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802BE49C (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802BF0FC (-BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x18001EFA0 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BB000 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$_Emplace@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@std@@_N@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEA_K@Z @ 0x1800D588C (--$_Emplace@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEA_K@-$_Tree@V-$_Tmap_traits.c)
 *     ?TriggerSettingsDownload@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180167E64 (-TriggerSettingsDownload@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x1801C7874 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall Microsoft::Diagnostics::SettingsManager::RegisterTelemetryFeature(__int64 a1, __m128i *a2, char a3)
{
  _FILETIME v5; // r8
  __int64 v6; // rbx
  int result; // eax
  const char *v8; // r9
  int v9; // eax
  Microsoft::Diagnostics::SettingsManager *v10; // rcx
  int v11[4]; // [rsp+70h] [rbp-38h] BYREF
  int v12[4]; // [rsp+80h] [rbp-28h] BYREF
  __int128 v13; // [rsp+90h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  _FILETIME v15; // [rsp+B0h] [rbp+8h] BYREF

  if ( a3 )
  {
    GetSystemTimeAsFileTime(&v15);
    v5 = v15;
  }
  else
  {
    v5 = 0LL;
  }
  v15 = v5;
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v12,
      (struct _Mtx_internal_imp_t *)(a1 + 232));
    std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::_Emplace<std::wstring_view &,unsigned __int64 &>(
      (__int64 *)(a1 + 56),
      (__int64)v11,
      a2,
      &v15);
    v6 = (__int64)v15;
    if ( !LOBYTE(v11[2]) )
      *(_FILETIME *)(*(_QWORD *)v11 + 64LL) = v15;
    result = std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v12);
    if ( LOBYTE(v11[2]) )
    {
      *(__m128i *)v12 = *a2;
      *(_OWORD *)v11 = *(_OWORD *)&off_18037FB40;
      v9 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v11, (__int64)v12, v6, 0);
      v10 = retaddr;
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xE36,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v9);
      Microsoft::Diagnostics::SettingsManager::TriggerSettingsDownload(v10);
      *(_QWORD *)v11 = &LocaleName;
      *(_QWORD *)&v11[2] = 0LL;
      *(_OWORD *)v12 = (unsigned __int64)&LocaleName;
      *(__m128i *)v11 = *a2;
      v13 = *(_OWORD *)&off_180375108;
      result = Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
                 a1,
                 (unsigned int)&v13,
                 (unsigned int)v11,
                 1,
                 2,
                 2,
                 0,
                 0,
                 0,
                 (__int64)v12);
    }
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0xE48,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
             v8);
  }
  return result;
}
