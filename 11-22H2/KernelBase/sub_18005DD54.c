/*
 * XREFs of sub_18005DD54 @ 0x18005DD54
 * Callers:
 *     RegGetKeySecurity @ 0x18000B730 (RegGetKeySecurity.c)
 *     RegSetKeySecurity @ 0x18000B9D0 (RegSetKeySecurity.c)
 *     sub_18002C5D4 @ 0x18002C5D4 (sub_18002C5D4.c)
 *     sub_180031C30 @ 0x180031C30 (sub_180031C30.c)
 *     sub_18005D4C8 @ 0x18005D4C8 (sub_18005D4C8.c)
 *     sub_18005DBF8 @ 0x18005DBF8 (sub_18005DBF8.c)
 *     sub_18005F1D8 @ 0x18005F1D8 (sub_18005F1D8.c)
 *     sub_1800892A4 @ 0x1800892A4 (sub_1800892A4.c)
 *     sub_180184F6C @ 0x180184F6C (sub_180184F6C.c)
 * Callees:
 *     sub_18002F4C0 @ 0x18002F4C0 (sub_18002F4C0.c)
 *     sub_1800318E0 @ 0x1800318E0 (sub_1800318E0.c)
 *     sub_18005DE80 @ 0x18005DE80 (sub_18005DE80.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_18005DD54(__int128 *a1, void *a2, int a3, _QWORD *a4, _QWORD *a5)
{
  _QWORD *v5; // rsi
  __int128 *v10; // rcx
  char v11; // al
  __int64 result; // rax
  __int128 v13; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE *v14; // [rsp+50h] [rbp-B0h]
  UNICODE_STRING Source; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v16[400]; // [rsp+70h] [rbp-90h] BYREF

  v5 = a5;
  v14 = 0LL;
  v13 = 0LL;
  Source = 0LL;
  memset(v16, 0, 0x18AuLL);
  *a4 = 0LL;
  *a5 = 0LL;
  if ( a1 )
  {
    v10 = a1;
  }
  else
  {
    LODWORD(v13) = v13 & 0xFFFFFFDF;
    v14 = v16;
    HIDWORD(v13) = 394;
    result = sub_1800318E0(a2, &Source, (int *)&v13);
    if ( (int)result < 0 )
      return result;
    v10 = &v13;
  }
  v11 = 2;
  if ( (*(_BYTE *)v10 & 2) != 0 )
  {
    *a4 = a2;
  }
  else
  {
    *a5 = a2;
    v11 = 1;
    v5 = a4;
  }
  sub_18002F4C0((__int64)v10, a2, &Source, a3 & 0x1000300 | 0x2000000, v11, 0, v5, 0LL);
  if ( !a1 )
    sub_18005DE80(&v13);
  return 0LL;
}
