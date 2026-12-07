/*
 * XREFs of VslUpdateFreezeTimeBias
 * Callers:
 *     PsThawMultiProcess
 * Callees:
 *     __security_check_cookie
 *     memset
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslUpdateFreezeTimeBias(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  _QWORD v6[14]; // [rsp+20h] [rbp-88h] BYREF

  memset(v6, 0, 0x68uLL);
  v6[1] = *(_QWORD *)(a1 + 992);
  v6[2] = a2;
  LOBYTE(v4) = 2;
  return VslpEnterIumSecureMode(v4, 64LL, 0LL, v6);
}
