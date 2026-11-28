/*
 * XREFs of ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x1800718C0
 * Callers:
 *     ?SplitToSet@String@Utils@Diagnostics@Microsoft@@SA?AV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x18007129C (-SplitToSet@String@Utils@Diagnostics@Microsoft@@SA-AV-$set@V-$basic_string@_WU-$char_traits@_W@s.c)
 *     ??$find@Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KAEBVsz_wstring_view@@_K@Z @ 0x180071878 (--$find@Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@Q.c)
 *     ?IsUserAccount@Os@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAW4_LSA_USER_ACCOUNT_TYPE@@PEBU_tlgProvider_t@@@Z @ 0x1800AC1A0 (-IsUserAccount@Os@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@.c)
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x18010B79C (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NVEndpointUnregistrationReason@23@@Z @ 0x18016D0B8 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_st_ea_18016D0B8.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x1801BC300 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180223E4C (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180224450 (-ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     std::_Func_impl_no_alloc__lambda_2baa37169190cb77c9b173c9e78cc2a2__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x18025DD60 (std--_Func_impl_no_alloc__lambda_2baa37169190cb77c9b173c9e78cc2a2__bool_std--basic__ea_18025DD60.c)
 *     std::_Func_impl_no_alloc__lambda_ecfcdf9f6169fb1be8ba999335d4d5bf__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x180264FD0 (std--_Func_impl_no_alloc__lambda_ecfcdf9f6169fb1be8ba999335d4d5bf__bool_std--basic__ea_180264FD0.c)
 *     ?ReceiveSetting@DevHealthMonTenant@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1802839C0 (-ReceiveSetting@DevHealthMonTenant@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$char_t.c)
 *     ?DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_SYSTEM_PROCESS_INFORMATION@@KW4_EDP_ENFORCEMENT_LEVEL@@AEAVEscalationWorkItemState@23@@Z @ 0x1802DA844 (-DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Traits_find<std::char_traits<wchar_t>>(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int16 *a4,
        unsigned __int64 a5)
{
  unsigned __int64 v7; // rdx
  __int64 v8; // rbp
  _WORD *i; // r11
  _WORD *v10; // rcx
  __int64 v11; // rax
  _WORD *v12; // r11
  __int64 v13; // rax
  unsigned __int64 v14; // rcx
  unsigned __int16 *j; // rax
  unsigned __int16 v16; // dx

  if ( a5 > a2 )
    return -1LL;
  v7 = a2 - a5;
  if ( a3 > v7 )
    return -1LL;
  if ( a5 )
  {
    v8 = a1 + 2 * v7;
    for ( i = (_WORD *)(a1 + 2 * a3); ; i = v12 + 1 )
    {
      v10 = i;
      v11 = v8 + 2 - (_QWORD)i;
      v12 = 0LL;
      v13 = v11 >> 1;
      if ( v13 )
      {
        while ( *v10 != *a4 )
        {
          if ( v13 == 1 )
            goto LABEL_8;
          --v13;
          ++v10;
        }
        v12 = v10;
      }
LABEL_8:
      if ( !v12 )
        break;
      v14 = a5;
      for ( j = a4; ; ++j )
      {
        v16 = *(unsigned __int16 *)((char *)j + (char *)v12 - (char *)a4);
        if ( v16 < *j || v16 > *j )
          break;
        if ( v14 == 1 )
          return ((__int64)v12 - a1) >> 1;
        --v14;
      }
    }
    return -1LL;
  }
  return a3;
}
