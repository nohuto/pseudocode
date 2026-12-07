/*
 * XREFs of WPP_RECORDER_SF_S
 * Callers:
 *     ?ndisBindReadFilterDriverFromV2Registry@@YA_NPEAUNDIS_BIND_FILTER_DRIVER@@@Z
 *     ?ndisBindReadFilterDriverSettingsFromV2Registry@@YA_NPEAUNDIS_BIND_FILTER_DRIVER@@AEAVKRegKey@@@Z
 *     ?ndisCheckIfDeviceNeedsFullMigration@@YAJAEAVKRegKey@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@AEA_N@Z
 *     ?ndisCheckIfDeviceNeedsPseudoMigration@@YAJAEAVKRegKey@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@AEA_N@Z
 *     ?ndisDoesSystemSupportSriov@@YAXXZ
 *     ndisBindReadFilterDriverFromV3Registry
 *     ndisLWMBuildConfigurationKeyPath
 *     NdisQueryDiagnosticSetting
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS __fastcall WPP_RECORDER_SF_S(
        PVOID AutoLogContext,
        UCHAR a2,
        ULONG a3,
        unsigned __int16 a4,
        LPGUID MessageGuid,
        const wchar_t *a6)
{
  const wchar_t *v6; // rbx
  __int64 v7; // rdi
  unsigned __int64 v10; // rsi
  __int64 v12; // rbp
  ULONG v14; // eax
  bool v15; // zf
  __int64 v17; // rax
  __int64 v18; // r9
  const wchar_t *v19; // r8

  v6 = a6;
  v7 = -1LL;
  v10 = (unsigned __int64)a3 >> 16;
  v12 = 10LL;
  v14 = WPP_GLOBAL_Control[v10].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v14, (a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v10].Level >= a2 )
  {
    if ( a6 )
    {
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( a6[v17] );
      v18 = 2 * v17 + 2;
    }
    else
    {
      v18 = 10LL;
    }
    v19 = a6;
    if ( !a6 )
    {
      v19 = L"NULL";
    }
    ndisWppFastTraceMessage(MessageGuid, a4, v19, v18, 0LL);
  }
  v15 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      ++v7;
    }
    while ( a6[v7] );
    v12 = 2 * v7 + 2;
    v15 = a6 == 0LL;
  }
  if ( v15 )
  {
    v6 = L"NULL";
  }
  return WppAutoLogTrace(AutoLogContext, a2, a3, MessageGuid, a4, v6, v12, 0LL);
}
