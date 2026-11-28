/*
 * XREFs of sub_180184280 @ 0x180184280
 * Callers:
 *     sub_180030940 @ 0x180030940 (sub_180030940.c)
 *     sub_18005E7BC @ 0x18005E7BC (sub_18005E7BC.c)
 *     sub_180184B84 @ 0x180184B84 (sub_180184B84.c)
 * Callees:
 *     sub_18002F4C0 @ 0x18002F4C0 (sub_18002F4C0.c)
 *     sub_1800318E0 @ 0x1800318E0 (sub_1800318E0.c)
 *     sub_18005DE80 @ 0x18005DE80 (sub_18005DE80.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_180184280(HANDLE KeyHandle, UNICODE_STRING *Source, char a3, int a4, _QWORD *a5, __int64 a6)
{
  __int64 result; // rax
  unsigned int v11; // ebx
  __int64 v12; // [rsp+40h] [rbp-C0h] BYREF
  int v13; // [rsp+48h] [rbp-B8h]
  int v14; // [rsp+4Ch] [rbp-B4h]
  _BYTE *v15; // [rsp+50h] [rbp-B0h]
  _BYTE v16[400]; // [rsp+60h] [rbp-A0h] BYREF

  memset(v16, 0, 0x182uLL);
  v13 = 0;
  v12 = 0LL;
  v15 = v16;
  v14 = 386;
  result = sub_1800318E0(KeyHandle, Source, (int *)&v12);
  if ( (int)result >= 0 )
  {
    v11 = sub_18002F4C0((__int64)&v12, KeyHandle, Source, a4, 3, a3, a5, a6);
    sub_18005DE80((__int64)&v12);
    return v11;
  }
  return result;
}
