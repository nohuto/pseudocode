/*
 * XREFs of GetRegistryQwordValue
 * Callers:
 *     ProcLibGlobalInit
 * Callees:
 *     GetRegistryDwordValueNoDefault
 *     memset
 */

__int64 __fastcall GetRegistryQwordValue(__int64 a1, __int64 a2, __int64 *a3)
{
  NTSTATUS RegistryDwordValueNoDefault; // eax
  unsigned int v5; // ecx
  __int64 result; // rax
  _RTL_QUERY_REGISTRY_TABLE QueryTable[2]; // [rsp+38h] [rbp-29h] BYREF
  __int64 v8; // [rsp+C8h] [rbp+67h] BYREF
  unsigned int v9; // [rsp+D0h] [rbp+6Fh] BYREF
  int v10; // [rsp+D4h] [rbp+73h]

  v10 = HIDWORD(a2);
  v9 = 0;
  v8 = 4294967288LL;
  memset(QueryTable, 0, sizeof(QueryTable));
  QueryTable[0].Flags = 292;
  QueryTable[0].EntryContext = &v8;
  QueryTable[0].Name = L"Capabilities";
  QueryTable[0].DefaultType = 184549376;
  if ( RtlQueryRegistryValuesEx(
         (ULONG)0,
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Processor",
         QueryTable,
         0LL,
         0LL) >= 0 )
  {
    result = v8;
  }
  else
  {
    RegistryDwordValueNoDefault = GetRegistryDwordValueNoDefault(
                                    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Processor",
                                    L"Capabilities",
                                    &v9);
    v5 = v9;
    if ( RegistryDwordValueNoDefault < 0 )
    {
      v5 = 0;
    }
    result = v5;
  }
  *a3 = result;
  return result;
}
