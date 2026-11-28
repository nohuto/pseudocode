/*
 * XREFs of ?GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180157C90
 * Callers:
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x18014E2F0 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?GetAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180157B64 (-GetAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trai.c)
 *     ?CleanAutoLoggerRegistryState@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x180227854 (-CleanAutoLoggerRegistryState@ScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180227AE4 (-CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV-$unique_any_.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18002E350 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPersistedStateLocation@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1W4_STATE_LOCATION_TYPE@@@Z @ 0x1800A9064 (-GetPersistedStateLocation@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_trait.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x1800D5F60 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetMutableAutologgerRegistryKeyPath(__int64 a1)
{
  __int64 v2; // rax
  int PersistedStateLocation; // eax
  __m128i v5; // [rsp+30h] [rbp-28h] BYREF
  __m128i v6; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_WORD *)a1 = 0;
  std::wstring::assign((void **)a1, L"SYSTEM\\CurrentControlSet\\Control\\WMI\\Autologger", 0x2FuLL);
  v5.m128i_i64[0] = (__int64)L"SYSTEM\\CurrentControlSet\\Control\\WMI\\Autologger";
  v2 = -1LL;
  do
    ++v2;
  while ( aSystemCurrentc[v2] );
  v5.m128i_i64[1] = v2;
  v6.m128i_i64[0] = (__int64)L"ETWAutoLoggerPath";
  v6.m128i_i64[1] = 17LL;
  PersistedStateLocation = Microsoft::Diagnostics::Utils::Os::GetPersistedStateLocation((_QWORD *)a1, &v6, &v5);
  if ( PersistedStateLocation < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB8A,
      (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
      (const char *)(unsigned int)PersistedStateLocation);
  std::wstring::push_back((_QWORD *)a1, 92);
  return a1;
}
