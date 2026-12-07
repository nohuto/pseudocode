/*
 * XREFs of ?LidStateReliabilityChangeCallback@DisplayDiagnostics@@CAJPEBU_GUID@@PEAXK1@Z
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall DisplayDiagnostics::LidStateReliabilityChangeCallback(
        LPCGUID SettingGuid,
        _DWORD *Value,
        ULONG ValueLength,
        _BYTE *Context)
{
  __int64 v7; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8

  if ( ValueLength < 4 )
  {
    WdLogSingleEntry1(1LL, 63LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(v10, v9, v11, 0LL, 2, -1, L"ValueLength >= sizeof(LONG)", 63, 0, 0, 0, 0);
      }
    }
  }
  if ( *Value > 1u )
  {
    WdLogSingleEntry1(1LL, 64LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v13,
          v12,
          v14,
          0LL,
          2,
          -1,
          L"(*(LONG*)pValue == 0) || (*(LONG*)pValue == 1)",
          64,
          0,
          0,
          0,
          0);
      }
    }
  }
  v7 = *(_QWORD *)&SettingGuid->Data1 - *(_QWORD *)&GUID_LIDSWITCH_STATE_RELIABILITY.Data1;
  if ( *(_QWORD *)&SettingGuid->Data1 == *(_QWORD *)&GUID_LIDSWITCH_STATE_RELIABILITY.Data1 )
  {
    v7 = *(_QWORD *)SettingGuid->Data4 - *(_QWORD *)GUID_LIDSWITCH_STATE_RELIABILITY.Data4;
  }
  if ( !v7 )
  {
    Context[152] = *Value != 0;
  }
  return 0LL;
}
