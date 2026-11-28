/*
 * XREFs of sub_1800E3158 @ 0x1800E3158
 * Callers:
 *     sub_18008AA20 @ 0x18008AA20 (sub_18008AA20.c)
 *     sub_1800D836C @ 0x1800D836C (sub_1800D836C.c)
 * Callees:
 *     sub_180068324 @ 0x180068324 (sub_180068324.c)
 *     sub_18006D300 @ 0x18006D300 (sub_18006D300.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800BBCA0 @ 0x1800BBCA0 (sub_1800BBCA0.c)
 *     sub_1800D6A98 @ 0x1800D6A98 (sub_1800D6A98.c)
 *     sub_1800E7764 @ 0x1800E7764 (sub_1800E7764.c)
 */

void __fastcall sub_1800E3158(_RTL_SRWLOCK *a1, __int16 a2)
{
  char *Ptr; // rbx
  char *v5; // rsi
  __int64 v6; // rcx
  __int128 v7; // xmm0
  _RTL_SRWLOCK *v8; // [rsp+20h] [rbp-58h] BYREF
  PVOID P[2]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v10; // [rsp+38h] [rbp-40h]
  int v11; // [rsp+40h] [rbp-38h] BYREF
  __int128 v12; // [rsp+44h] [rbp-34h]

  v10 = 0LL;
  *(_OWORD *)P = 0LL;
  sub_18006D300(a1, &v8);
  Ptr = (char *)a1[1].Ptr;
  v5 = &Ptr[8 * (__int64)a1[3].Ptr];
  while ( Ptr != v5 )
  {
    v6 = *(_QWORD *)Ptr;
    if ( (*(_DWORD *)(*(_QWORD *)Ptr + 60LL) & 0x100) == 0 )
    {
      v7 = *(_OWORD *)(v6 + 12);
      v11 = *(_DWORD *)(v6 + 8);
      v12 = v7;
      sub_1800D6A98((__int64 *)P, (__int64)&v11);
    }
    Ptr += 8;
  }
  sub_180068324(&v8);
  sub_1800BBCA0((int)a1, a2, P);
  if ( P[0] )
    sub_1800E7764(P[0]);
}
