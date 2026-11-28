/*
 * XREFs of sub_1800D959C @ 0x1800D959C
 * Callers:
 *     sub_1800E0BD8 @ 0x1800E0BD8 (sub_1800E0BD8.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800D6A98 @ 0x1800D6A98 (sub_1800D6A98.c)
 *     sub_1800D94C4 @ 0x1800D94C4 (sub_1800D94C4.c)
 *     sub_1800DF1D0 @ 0x1800DF1D0 (sub_1800DF1D0.c)
 *     sub_1800E4464 @ 0x1800E4464 (sub_1800E4464.c)
 *     sub_1800E7764 @ 0x1800E7764 (sub_1800E7764.c)
 */

__int64 *__fastcall sub_1800D959C(__int64 a1, __int64 *a2, __int64 a3)
{
  PVOID v6; // rdi
  unsigned int *v7; // rbx
  __int64 v8; // rdx
  __int128 v9; // xmm0
  PVOID P; // [rsp+20h] [rbp-68h] BYREF
  unsigned int *v12; // [rsp+28h] [rbp-60h]
  _BYTE v13[20]; // [rsp+40h] [rbp-48h] BYREF

  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  sub_1800D94C4(a1 + 32, (__int64 *)&P);
  v6 = P;
  if ( P != v12 )
  {
    v7 = (unsigned int *)((char *)P + 52);
    do
    {
      v8 = *(v7 - 13);
      *(_OWORD *)v13 = *((_OWORD *)v7 - 3);
      if ( (unsigned __int8)sub_1800E4464(a1, v8, v13, v7 - 7)
        && (unsigned __int8)sub_1800DF1D0(a3, *(_QWORD *)(v7 - 3), *v7, 0LL) )
      {
        v9 = *((_OWORD *)v7 - 3);
        *(_DWORD *)v13 = *(v7 - 13);
        *(_OWORD *)&v13[4] = v9;
        sub_1800D6A98(a2, (__int64)v13);
      }
      v7 += 14;
    }
    while ( v7 - 13 != v12 );
  }
  if ( v6 )
    sub_1800E7764(v6);
  return a2;
}
