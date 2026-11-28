/*
 * XREFs of sub_18013B8D8 @ 0x18013B8D8
 * Callers:
 *     BuildIoRingRegisterBuffers @ 0x18013CAA0 (BuildIoRingRegisterBuffers.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18013B810 @ 0x18013B810 (sub_18013B810.c)
 *     sub_18013B874 @ 0x18013B874 (sub_18013B874.c)
 *     sub_18013B980 @ 0x18013B980 (sub_18013B980.c)
 *     sub_18013C460 @ 0x18013C460 (sub_18013C460.c)
 */

__int64 __fastcall sub_18013B8D8(__int64 a1, __int128 *a2, _QWORD *a3)
{
  __m128i si128; // xmm0
  int v6; // ebx
  int v7; // eax
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF
  __m128i v10; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+40h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  si128 = _mm_load_si128((const __m128i *)&xmmword_180355ED0);
  *a3 = 0LL;
  v11 = -1LL;
  v10 = si128;
  v9 = *a2;
  v6 = sub_18013B980(a1, &v9, &v10);
  if ( v6 >= 0 )
  {
    v7 = sub_18013B874(a1, a3);
    v6 = v7;
    if ( v7 >= 0 )
    {
      sub_18013B810((_QWORD *)(a1 + 64), v10.m128i_i64);
      v6 = 0;
    }
    else
    {
      sub_180013598((int)retaddr, 190, (int)"mincore\\ioringlib\\src\\um_ioring.cpp", v7);
    }
  }
  sub_18013C460(&v10);
  return (unsigned int)v6;
}
