/*
 * XREFs of HvlpFastFlushAddressSpaceTb
 * Callers:
 *     HvlFlushAddressSpaceTb
 * Callees:
 *     __security_check_cookie
 *     HvcallFastExtended
 *     HvlpPrepareFlushHeader
 */

__int64 __fastcall HvlpFastFlushAddressSpaceTb(__int64 a1, __int64 a2, char a3)
{
  _QWORD v4[4]; // [rsp+40h] [rbp-38h] BYREF

  HvlpPrepareFlushHeader(v4, a1, a2, a3);
  return HvcallFastExtended(65538LL, (__int64)v4, 0x18u, 0LL, 0);
}
