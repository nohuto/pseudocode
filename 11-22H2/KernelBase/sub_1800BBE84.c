/*
 * XREFs of sub_1800BBE84 @ 0x1800BBE84
 * Callers:
 *     sub_1800E3050 @ 0x1800E3050 (sub_1800E3050.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800D6A98 @ 0x1800D6A98 (sub_1800D6A98.c)
 *     sub_1800DF1D0 @ 0x1800DF1D0 (sub_1800DF1D0.c)
 */

char __fastcall sub_1800BBE84(__int64 a1, __int64 **a2, __int64 a3)
{
  __int64 *v3; // rbx
  char v6; // di
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // r11
  __int128 v10; // xmm0
  int v12; // [rsp+20h] [rbp-38h] BYREF
  __int128 v13; // [rsp+24h] [rbp-34h]

  v3 = *a2;
  v6 = 0;
  v7 = (__int64)&(*a2)[(_QWORD)a2[2]];
  while ( v3 != (__int64 *)v7 )
  {
    v8 = *v3;
    if ( (*(_DWORD *)(*v3 + 60) & 0x100) == 0 && !*(_BYTE *)(v8 + 5) )
    {
      *(_DWORD *)(v8 + 64) += *(_DWORD *)(a1 + 28);
      if ( (unsigned __int8)sub_1800DF1D0(
                              a1,
                              *(_QWORD *)(*v3 + 32),
                              *(unsigned int *)(*v3 + 40),
                              *(unsigned int *)(*v3 + 64)) )
      {
        v10 = *(_OWORD *)(v9 + 12);
        v12 = *(_DWORD *)(v9 + 8);
        v13 = v10;
        sub_1800D6A98(a3, &v12);
      }
      else
      {
        v6 = 1;
      }
    }
    ++v3;
  }
  return v6;
}
