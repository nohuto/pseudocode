/*
 * XREFs of BasepCloudFileCopy @ 0x1800D10D4
 * Callers:
 *     BasepCopyFileExW @ 0x1800CED10 (BasepCopyFileExW.c)
 * Callees:
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall BasepCloudFileCopy(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        _DWORD *a9)
{
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-B8h] BYREF
  __int128 v11; // [rsp+40h] [rbp-A8h]
  __int128 v12; // [rsp+50h] [rbp-98h]
  __int64 v13; // [rsp+60h] [rbp-88h]
  int v14; // [rsp+68h] [rbp-80h]
  __int128 v15; // [rsp+70h] [rbp-78h]
  __int64 v16; // [rsp+80h] [rbp-68h] BYREF

  UnicodeString = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0;
  v15 = 0LL;
  memset_0(&v16, 0, 0x48uLL);
  *a9 = 1;
  if ( _mm_srli_si128((__m128i)0LL, 8).m128i_u64[0] )
    RtlFreeUnicodeString(&UnicodeString);
  return 1LL;
}
