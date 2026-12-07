/*
 * XREFs of SetGlobalKeyboardTableInfo
 * Callers:
 *     ?SearchAndSetKbdTbl@@YAXPEAUDEVICEINFO@@KK@Z
 *     ?xxxLoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAUtagWINDOWSTATION@@PEAXPEAU1@IIPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGII@Z
 *     xxxChangeForegroundKeyboardTable
 * Callees:
 *     <none>
 */

__int64 __fastcall SetGlobalKeyboardTableInfo(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 32LL);
  *(_QWORD *)(SGDGetUserSessionState(a1) + 13840) = v2;
  if ( *(_QWORD *)(SGDGetUserSessionState(v3) + 13896) != a1 )
  {
    *(_QWORD *)(SGDGetUserSessionState(v4) + 13896) = a1;
  }
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24LL);
  *(_QWORD *)(SGDGetUserSessionState(v4) + 13880) = v5;
  LODWORD(v5) = *(_DWORD *)(*(_QWORD *)(a1 + 48) + 40LL);
  *(_DWORD *)(SGDGetUserSessionState(v6) + 13888) = v5;
  v7 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 48LL);
  result = SGDGetUserSessionState(v8);
  *(_QWORD *)(result + 13848) = v7;
  return result;
}
