/*
 * XREFs of sub_1800E5490 @ 0x1800E5490
 * Callers:
 *     sub_1800E0BD8 @ 0x1800E0BD8 (sub_1800E0BD8.c)
 *     sub_1800E5538 @ 0x1800E5538 (sub_1800E5538.c)
 *     sub_1800E6C14 @ 0x1800E6C14 (sub_1800E6C14.c)
 *     sub_1800E6C9C @ 0x1800E6C9C (sub_1800E6C9C.c)
 * Callees:
 *     sub_18001AA0C @ 0x18001AA0C (sub_18001AA0C.c)
 *     RegCreateKeyExW @ 0x18002C780 (RegCreateKeyExW.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800D7AC8 @ 0x1800D7AC8 (sub_1800D7AC8.c)
 */

PHKEY __fastcall sub_1800E5490(PHKEY phkResult)
{
  WCHAR SubKey[264]; // [rsp+50h] [rbp-228h] BYREF

  *phkResult = 0LL;
  sub_1800D7AC8(SubKey, L"AggregateResults");
  if ( SubKey[0] )
  {
    sub_18001AA0C(phkResult, 0LL);
    RegCreateKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0LL, 0, 0x3001Fu, 0LL, phkResult, 0LL);
  }
  return phkResult;
}
