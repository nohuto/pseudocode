/*
 * XREFs of ExpPcwDisabledStatus
 * Callers:
 *     PcwAddInstance
 *     PcwCreateInstance
 *     PcwRegister
 * Callees:
 *     RtlpQueryRegistryValues
 */

__int64 ExpPcwDisabledStatus()
{
  int v0; // eax
  __int64 result; // rax
  _RTL_QUERY_REGISTRY_TABLE v2; // [rsp+30h] [rbp-19h] BYREF
  __int128 v3; // [rsp+68h] [rbp+1Fh]
  __int128 v4; // [rsp+78h] [rbp+2Fh]
  __int128 v5; // [rsp+88h] [rbp+3Fh]
  __int64 v6; // [rsp+98h] [rbp+4Fh]
  int v7; // [rsp+B0h] [rbp+67h] BYREF
  int v8; // [rsp+B8h] [rbp+6Fh] BYREF

  v7 = 0;
  v0 = ExpPcwEnableState;
  if ( ExpPcwEnableState )
  {
    return v0 != 1 ? 0xC0000002 : 0;
  }
  v8 = -1;
  v2.QueryRoutine = 0LL;
  v2.Name = L"Start";
  v2.Flags = 288;
  v2.DefaultType = 67108868;
  v2.EntryContext = &v7;
  v2.DefaultLength = 4;
  v2.DefaultData = &v8;
  v3 = 0LL;
  v6 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  result = RtlpQueryRegistryValues(1, L"pcw", &v2, 0LL);
  if ( (_DWORD)result == -1073741772 || (int)result >= 0 )
  {
    v0 = 2 - (v7 != 0);
    ExpPcwEnableState = v0;
    return v0 != 1 ? 0xC0000002 : 0;
  }
  return result;
}
