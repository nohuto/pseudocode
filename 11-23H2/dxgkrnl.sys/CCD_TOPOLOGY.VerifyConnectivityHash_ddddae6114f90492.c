/*
 * XREFs of ?VerifyConnectivityHash@CCD_TOPOLOGY@@QEBAJAEBVCCD_SET_STRING_ID@@@Z
 * Callers:
 *     ?Persist@CCD_TOPOLOGY@@QEAAJI@Z
 * Callees:
 *     ?_QueryStringHash@CCD_SET_STRING_ID@@CAJAEBU_STRING@@PEAUD3DKMT_HASH@@@Z
 *     ?GetConnectedSetStr@CCD_SET_STRING_ID@@QEBAAEBU_STRING@@XZ
 *     ?VerifyConnectivityHash@CCD_TOPOLOGY@@QEBAJAEBUD3DKMT_HASH@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCD_TOPOLOGY::VerifyConnectivityHash(CCD_TOPOLOGY *this, const struct CCD_SET_STRING_ID *a2)
{
  STRING *ConnectedSetStr; // rax
  int StringHash; // eax
  unsigned int v6; // edi
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+40h] [rbp-18h]

  v8 = 0LL;
  v9 = 0;
  ConnectedSetStr = (STRING *)CCD_SET_STRING_ID::GetConnectedSetStr(a2);
  StringHash = CCD_SET_STRING_ID::_QueryStringHash(ConnectedSetStr, (struct D3DKMT_HASH *)&v8);
  v6 = StringHash;
  if ( StringHash >= 0 )
  {
    return CCD_TOPOLOGY::VerifyConnectivityHash(this, (const struct D3DKMT_HASH *)&v8);
  }
  WdLogSingleEntry4(2LL, StringHash, (__int64)this, *((_QWORD *)this + 8), (__int64)a2);
  return v6;
}
