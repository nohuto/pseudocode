/*
 * XREFs of VslpLiveDumpStart
 * Callers:
 *     VslSetupLiveDumpBufferInSk
 * Callees:
 *     __security_check_cookie
 *     memset
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslpLiveDumpStart(unsigned int a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // rbx
  __int64 v6; // rcx
  _QWORD v8[14]; // [rsp+20h] [rbp-88h] BYREF

  v3 = a2;
  v4 = a3;
  v5 = a1;
  memset(v8, 0, 0x68uLL);
  v8[1] = v5;
  v8[2] = v3;
  v8[3] = v4;
  LOBYTE(v6) = 2;
  return VslpEnterIumSecureMode(v6, 56LL, 0LL, v8);
}
