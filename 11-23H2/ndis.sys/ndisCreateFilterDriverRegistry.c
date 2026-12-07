/*
 * XREFs of ?ndisCreateFilterDriverRegistry@@YAHPEBU_UNICODE_STRING@@E@Z
 * Callers:
 *     NdisFRegisterFilterDriver
 * Callees:
 *     ?ndisSetAllFilterDefaultParameters@@YAHPEBU_UNICODE_STRING@@00E@Z
 *     memset
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisCreateFilterDriverRegistry(const struct _UNICODE_STRING *a1, unsigned __int8 a2)
{
  int v2; // r14d
  unsigned int v4; // ebx
  __int64 v5; // rdx
  NTSTATUS RegistryValues; // esi
  NTSTATUS v8; // eax
  int v9; // ecx
  ULONG ValueLength[2]; // [rsp+28h] [rbp-61h]
  __int64 v11; // [rsp+30h] [rbp-59h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-49h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[2]; // [rsp+50h] [rbp-39h] BYREF
  int ValueData; // [rsp+100h] [rbp+77h] BYREF

  v2 = a2;
  if ( RtlIsStateSeparationEnabled() )
  {
    return 0LL;
  }
  DestinationString.Length = 0;
  *(_DWORD *)(&DestinationString.MaximumLength + 1) = 0;
  v4 = 0;
  DestinationString.Buffer = 0LL;
  ValueData = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x4Bu,
      (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
      a1);
  }
  DestinationString.MaximumLength = ndisParameterStr.Length + a1->Length + 2;
  DestinationString.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, DestinationString.MaximumLength, '  DN');
  if ( DestinationString.Buffer )
  {
    RtlCopyUnicodeString(&DestinationString, a1);
    RtlAppendUnicodeStringToString(&DestinationString, &ndisParameterStr);
    if ( RtlCheckRegistryKey(1u, DestinationString.Buffer) && RtlCreateRegistryKey(1u, DestinationString.Buffer) )
    {
      v4 = -1073741823;
    }
    else
    {
      memset(QueryTable, 0, sizeof(QueryTable));
      QueryTable[1].Name = 0LL;
      QueryTable[0].Name = (wchar_t *)L"DefaultFilterSettings";
      QueryTable[0].EntryContext = &ValueData;
      QueryTable[0].Flags = (_BYTE)v2 != 0 ? 292 : 36;
      QueryTable[0].DefaultType = (_BYTE)v2 != 0 ? 0x4000000 : 0;
      RegistryValues = RtlQueryRegistryValuesEx(1u, DestinationString.Buffer, QueryTable, 0LL, 0LL);
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        ValueLength[0] = RegistryValues;
        WPP_RECORDER_SF_dd(
          WPP_GLOBAL_Control->AutoLogContext,
          v5,
          1u,
          0x4Cu,
          (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
          *(_QWORD *)ValueLength,
          v2);
      }
      if ( RegistryValues )
      {
        if ( RegistryValues == STATUS_OBJECT_NAME_NOT_FOUND )
        {
          v4 = ndisSetAllFilterDefaultParameters(a1, &DestinationString, &ndisFilterDriverParamsStr, v2);
          if ( !v4 )
          {
            ValueData = 1;
            v8 = RtlWriteRegistryValue(1u, DestinationString.Buffer, L"DefaultFilterSettings", 4u, &ValueData, 4u);
            v9 = 0;
            if ( v8 )
            {
              v9 = -1073741823;
            }
            v4 = v9;
          }
        }
        else
        {
          v4 = -1073741823;
        }
      }
    }
    if ( DestinationString.Buffer )
    {
      ExFreePoolWithTag(DestinationString.Buffer, 0);
    }
  }
  else
  {
    v4 = -1073741670;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v11) = v4;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x4Du,
      (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
      a1,
      v11);
  }
  return v4;
}
