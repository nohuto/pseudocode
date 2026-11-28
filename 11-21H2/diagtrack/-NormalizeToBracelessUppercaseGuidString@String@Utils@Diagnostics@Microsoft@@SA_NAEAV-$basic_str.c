/*
 * XREFs of ?NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800B20E0
 * Callers:
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x18004A95C (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x1800B1E14 (-GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x18018BA28 (-PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 *     ?GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAU?$optional@VDeviceIdType@EnumDetails@Utils@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18019401C (-GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ?HashWindowsAccount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0_N@Z @ 0x180194834 (-HashWindowsAccount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$cha.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1801EEF28 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 * Callees:
 *     ?ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800B2204 (-ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?erase@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K0@Z @ 0x1800B2274 (-erase@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ?ValidateGUIDString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800B2F3C (-ValidateGUIDString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits.c)
 */

bool __fastcall Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString(char *a1)
{
  char *v1; // rbx
  __int64 v2; // rax
  __int64 v3; // rcx
  char *v4; // r8
  char *i; // rax
  char *v6; // rdx
  __int64 v7; // rdx
  char *v8; // r8
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  char *j; // rdx
  __int64 v13; // rdx
  _QWORD v15[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = a1;
  Microsoft::Diagnostics::Utils::String::ToUppercase(a1);
  v2 = *((_QWORD *)v1 + 2);
  v3 = 38LL;
  if ( v2 == 38 )
  {
    v4 = v1;
    if ( *((_QWORD *)v1 + 3) >= 8uLL )
      v4 = *(char **)v1;
    for ( i = v4; v3 != 1 && *(_WORD *)i != 123; i += 2 )
      --v3;
    v6 = 0LL;
    if ( *(_WORD *)i == 123 )
      v6 = i;
    if ( !v6 )
      return 0;
    v7 = (v6 - v4) >> 1;
    if ( v7 == -1 )
      return 0;
    std::wstring::erase(v1, v7, 1LL);
    v8 = v1;
    v9 = *((_QWORD *)v1 + 2);
    if ( *((_QWORD *)v1 + 3) >= 8uLL )
      v8 = *(char **)v1;
    if ( !v9 )
      return 0;
    v10 = v9 - 1;
    v11 = -1LL;
    if ( v10 != -1 )
      v11 = v10;
    for ( j = &v8[2 * v11]; *(_WORD *)j != 125; j -= 2 )
    {
      if ( j == v8 )
        return 0;
    }
    v13 = (j - v8) >> 1;
    if ( v13 == -1 )
      return 0;
    std::wstring::erase(v1, v13, 1LL);
    v2 = *((_QWORD *)v1 + 2);
  }
  if ( v2 != 36 )
    return 0;
  if ( *((_QWORD *)v1 + 3) >= 8uLL )
    v1 = *(char **)v1;
  v15[0] = v1;
  v15[1] = 36LL;
  return (int)Microsoft::Diagnostics::Utils::String::ValidateGUIDString(v15) >= 0;
}
