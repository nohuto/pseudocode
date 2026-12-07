/*
 * XREFs of VslApplySecureImageFixups
 * Callers:
 *     MiWalkEntireImage
 * Callees:
 *     __security_check_cookie
 *     memset
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslApplySecureImageFixups(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v6; // rcx
  _QWORD v8[14]; // [rsp+20h] [rbp-88h] BYREF

  v3 = a2;
  memset(v8, 0, 0x68uLL);
  v8[1] = a1;
  v8[2] = v3;
  v8[3] = a3;
  LOBYTE(v6) = 2;
  return VslpEnterIumSecureMode(v6, 44LL, 0LL, v8);
}
