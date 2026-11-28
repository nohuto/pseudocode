/*
 * XREFs of sub_1800230C8 @ 0x1800230C8
 * Callers:
 *     UrlIsW @ 0x180021470 (UrlIsW.c)
 *     sub_1800230C8 @ 0x1800230C8 (sub_1800230C8.c)
 *     sub_1800237D8 @ 0x1800237D8 (sub_1800237D8.c)
 *     sub_1800242AC @ 0x1800242AC (sub_1800242AC.c)
 *     sub_18005B910 @ 0x18005B910 (sub_18005B910.c)
 *     sub_18005BDB8 @ 0x18005BDB8 (sub_18005BDB8.c)
 * Callees:
 *     sub_1800230C8 @ 0x1800230C8 (sub_1800230C8.c)
 *     sub_1800231F4 @ 0x1800231F4 (sub_1800231F4.c)
 *     sub_180023248 @ 0x180023248 (sub_180023248.c)
 *     sub_1800232A0 @ 0x1800232A0 (sub_1800232A0.c)
 *     sub_180023384 @ 0x180023384 (sub_180023384.c)
 *     sub_1800233CC @ 0x1800233CC (sub_1800233CC.c)
 *     sub_1800234F4 @ 0x1800234F4 (sub_1800234F4.c)
 *     sub_18005BB24 @ 0x18005BB24 (sub_18005BB24.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_1800230C8(_WORD *a1, _DWORD *a2, __int64 a3, __int64 a4, _DWORD *a5, unsigned int a6)
{
  _DWORD *v6; // rsi
  unsigned int v10; // edi
  __int64 result; // rax
  _WORD *v13; // [rsp+30h] [rbp-48h] BYREF

  v6 = a5;
  v13 = a1;
  v10 = 1;
  memset(a2, 0, 0x50uLL);
  if ( !*a1 )
  {
    *a2 = 1024;
    if ( !*a1 && !a3 )
      return v10;
  }
  sub_1800234F4(&v13, a2);
  sub_1800232A0(&v13, a2);
  sub_180023248(&v13, a2);
  if ( !(unsigned int)sub_1800231F4(a2, a3) )
  {
    v6 = a2;
LABEL_4:
    sub_1800233CC(&v13, a2, *v6 & 8);
    sub_180023384(&v13, a2);
    return v10;
  }
  result = sub_18005BB24(a3, a4, a6);
  v10 = result;
  if ( (int)result >= 0 )
  {
    sub_1800230C8(*(_QWORD *)(a4 + 136), (_DWORD)a5, 0, 0, 0LL, 0);
    goto LABEL_4;
  }
  return result;
}
