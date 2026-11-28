/*
 * XREFs of ?NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180040718
 * Callers:
 *     ?GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18003FC6C (-GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x180078360 (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1800DECC0 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x18017CDF8 (-PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 *     ?GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAU?$optional@VDeviceIdType@EnumDetails@Utils@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180187640 (-GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ?HashWindowsAccount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0_N@Z @ 0x180187ED4 (-HashWindowsAccount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$cha.c)
 *     ?SetContainerHostId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180188234 (-SetContainerHostId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802578A0 (-Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ?ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180040840 (-ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?ValidateGUIDString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180040AD4 (-ValidateGUIDString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits.c)
 *     ?erase@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K0@Z @ 0x180155F14 (-erase@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K0@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString(_QWORD *a1)
{
  __int64 v2; // rax
  _QWORD *v3; // rdi
  char *v4; // r8
  char *i; // rcx
  char *v6; // rdx
  __int64 v7; // rdx
  _WORD *v8; // r8
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  _WORD *j; // rdx
  __int64 v13; // rdx
  _QWORD v15[3]; // [rsp+20h] [rbp-18h] BYREF

  Microsoft::Diagnostics::Utils::String::ToUppercase();
  v2 = 38LL;
  v3 = a1 + 3;
  if ( a1[2] == 38LL )
  {
    v4 = (char *)a1;
    if ( *v3 >= 8uLL )
      v4 = (char *)*a1;
    for ( i = v4; v2 != 1 && *(_WORD *)i != 123; i += 2 )
      --v2;
    v6 = 0LL;
    if ( *(_WORD *)i == 123 )
      v6 = i;
    if ( !v6 )
      return 0;
    v7 = (v6 - v4) >> 1;
    if ( v7 == -1 )
      return 0;
    std::wstring::erase(a1, v7, 1LL);
    v8 = a1;
    v9 = a1[2];
    if ( *v3 >= 8uLL )
      v8 = (_WORD *)*a1;
    if ( !v9 )
      return 0;
    v10 = v9 - 1;
    v11 = -1LL;
    if ( v10 != -1 )
      v11 = v10;
    for ( j = &v8[v11]; *j != 125; --j )
    {
      if ( j == v8 )
        return 0;
    }
    v13 = j - v8;
    if ( v13 == -1 )
      return 0;
    std::wstring::erase(a1, v13, 1LL);
  }
  if ( a1[2] != 36LL )
    return 0;
  if ( *v3 >= 8uLL )
    a1 = (_QWORD *)*a1;
  v15[0] = a1;
  v15[1] = 36LL;
  return (int)Microsoft::Diagnostics::Utils::String::ValidateGUIDString(v15) >= 0;
}
