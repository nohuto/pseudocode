/*
 * XREFs of VslCloseSecureHandle
 * Callers:
 *     PsDereferenceVsmEnclave
 *     VslCreateEnclave
 * Callees:
 *     __security_check_cookie
 *     memset
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslCloseSecureHandle(__int64 a1)
{
  __int64 v2; // rcx
  _QWORD v4[14]; // [rsp+20h] [rbp-88h] BYREF

  memset(v4, 0, 0x68uLL);
  v4[1] = a1;
  LOBYTE(v2) = 2;
  return VslpEnterIumSecureMode(v2, 30LL, 0LL, v4);
}
