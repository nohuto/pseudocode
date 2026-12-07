/*
 * XREFs of VslAbortLiveDump
 * Callers:
 *     IopLiveDumpFreeDumpBuffers
 * Callees:
 *     __security_check_cookie
 *     memset
 *     VslpEnterIumSecureMode
 */

__int64 VslAbortLiveDump()
{
  __int64 v0; // rcx
  _BYTE v2[112]; // [rsp+20h] [rbp-88h] BYREF

  memset(v2, 0, 0x68uLL);
  LOBYTE(v0) = 2;
  return VslpEnterIumSecureMode(v0, 60LL, 0LL, v2);
}
