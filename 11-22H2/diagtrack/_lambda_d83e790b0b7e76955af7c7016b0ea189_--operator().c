/*
 * XREFs of _lambda_d83e790b0b7e76955af7c7016b0ea189_::operator() @ 0x1801BD094
 * Callers:
 *     wil::details::lambda_call__lambda_d83e790b0b7e76955af7c7016b0ea189___::_lambda_call__lambda_d83e790b0b7e76955af7c7016b0ea189___ @ 0x1801BBD3C (wil--details--lambda_call__lambda_d83e790b0b7e76955af7c7016b0ea189___--_lambda_call__lambda_d83e.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x1801C43A8 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FBF14 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 */

void __fastcall lambda_d83e790b0b7e76955af7c7016b0ea189_::operator()(
        Microsoft::Diagnostics::AsimovSyntheticEvent ***a1)
{
  Microsoft::Diagnostics::AsimovSyntheticEvent *v1; // rdi
  Microsoft::Diagnostics::AsimovSyntheticEvent *i; // rbx
  int *v3; // rax
  int v4; // eax
  int v5[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v1 = (*a1)[1];
  for ( i = **a1; i != v1; i = (Microsoft::Diagnostics::AsimovSyntheticEvent *)((char *)i + 1184) )
  {
    *(_OWORD *)v5 = 0LL;
    v3 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &v7,
           (__int64)v5);
    v4 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(i, *v3);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x934,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v4);
  }
}
