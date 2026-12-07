/*
 * XREFs of VslMakeProtectedPageWritable
 * Callers:
 *     KeSetPagePrivilege
 * Callees:
 *     __security_check_cookie
 *     HvlQueryVsmConnection
 *     memset
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslMakeProtectedPageWritable(__int64 a1, __int128 *a2)
{
  __int64 v4; // rcx
  __int128 v6; // xmm0
  _OWORD v7[7]; // [rsp+20h] [rbp-88h] BYREF

  memset(v7, 0, 0x68uLL);
  if ( !HvlQueryVsmConnection(0LL) )
  {
    return 0LL;
  }
  v6 = *a2;
  *((_QWORD *)&v7[0] + 1) = a1;
  LOBYTE(v4) = 2;
  v7[1] = v6;
  return VslpEnterIumSecureMode(v4, 247LL, 0LL, v7);
}
