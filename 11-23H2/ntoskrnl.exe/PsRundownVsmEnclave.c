/*
 * XREFs of PsRundownVsmEnclave
 * Callers:
 *     MiCanDeleteEnclave
 * Callees:
 *     __security_check_cookie
 *     memset
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall PsRundownVsmEnclave(__int64 a1)
{
  __int64 v2; // rcx
  _QWORD v4[14]; // [rsp+20h] [rbp-88h] BYREF

  memset(v4, 0, 0x68uLL);
  v4[1] = *(_QWORD *)(a1 + 24);
  LOBYTE(v2) = 2;
  return VslpEnterIumSecureMode(v2, 51LL, 0LL, v4);
}
