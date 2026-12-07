/*
 * XREFs of ?IsMultiScreenClonedByDefault@@YA_NXZ
 * Callers:
 *     ?GetMultiScreenDefaultShellTopology@@YAJPEAW4MultiScreenDefaultShellTopology@@@Z
 * Callees:
 *     __security_check_cookie
 */

char IsMultiScreenClonedByDefault(void)
{
  __int128 v0; // xmm1
  char v1; // bl
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  int v7; // eax
  int v9; // [rsp+30h] [rbp-D0h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v11; // [rsp+78h] [rbp-88h]
  int v12; // [rsp+80h] [rbp-80h]
  __int128 v13; // [rsp+88h] [rbp-78h]
  __int128 v14; // [rsp+98h] [rbp-68h]
  __int64 v15; // [rsp+A8h] [rbp-58h]
  _OWORD Path[9]; // [rsp+B0h] [rbp-50h] BYREF
  int v17; // [rsp+140h] [rbp+40h]
  wchar_t v18; // [rsp+144h] [rbp+44h]

  QueryTable.Flags = 292;
  v0 = *(_OWORD *)L"y\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\MultiScreen";
  QueryTable.DefaultType = 0x4000000;
  v13 = 0LL;
  v1 = 0;
  QueryTable.Name = L"ClonedByDefault";
  v14 = 0LL;
  QueryTable.EntryContext = &v9;
  v9 = 0;
  Path[0] = *(_OWORD *)L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\MultiScreen";
  v15 = 0LL;
  v2 = *(_OWORD *)L"e\\Software\\Microsoft\\Windows NT\\CurrentVersion\\MultiScreen";
  QueryTable.QueryRoutine = 0LL;
  Path[1] = v0;
  QueryTable.DefaultData = 0LL;
  v3 = *(_OWORD *)L"re\\Microsoft\\Windows NT\\CurrentVersion\\MultiScreen";
  QueryTable.DefaultLength = 0;
  Path[2] = v2;
  v11 = 0LL;
  v4 = *(_OWORD *)L"soft\\Windows NT\\CurrentVersion\\MultiScreen";
  v12 = 0;
  Path[3] = v3;
  v5 = *(_OWORD *)L"dows NT\\CurrentVersion\\MultiScreen";
  Path[4] = v4;
  v6 = *(_OWORD *)L"CurrentVersion\\MultiScreen";
  Path[5] = v5;
  Path[6] = v6;
  Path[7] = *(_OWORD *)L"ersion\\MultiScreen";
  v7 = *(_DWORD *)L"en";
  Path[8] = *(_OWORD *)L"ultiScreen";
  v17 = v7;
  v18 = aRegistryMachin_4[74];
  if ( RtlQueryRegistryValuesEx(0, (PCWSTR)Path, &QueryTable, 0LL, 0LL) >= 0 )
  {
    return v9 != 0;
  }
  return v1;
}
