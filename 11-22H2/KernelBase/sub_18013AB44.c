/*
 * XREFs of sub_18013AB44 @ 0x18013AB44
 * Callers:
 *     WilFailureWatcherSubscribe @ 0x18013B1C0 (WilFailureWatcherSubscribe.c)
 * Callees:
 *     sub_1800167F4 @ 0x1800167F4 (sub_1800167F4.c)
 *     sub_180043690 @ 0x180043690 (sub_180043690.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_18013A5A4 @ 0x18013A5A4 (sub_18013A5A4.c)
 */

_QWORD *__fastcall sub_18013AB44(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int16 *a5)
{
  __int64 v5; // r13
  _QWORD *v9; // rbx
  __int64 v10; // rax
  _QWORD *v11; // rdi
  _QWORD *v12; // rax
  __int16 v13; // ax
  __int64 v14; // xmm1_8
  unsigned __int16 v15; // r10
  char v16; // r11
  char v17; // dl
  char v18; // dl
  _QWORD v20[6]; // [rsp+50h] [rbp-68h] BYREF
  __int64 v21; // [rsp+80h] [rbp-38h]

  v5 = qword_180383B08;
  v9 = 0LL;
  v10 = sub_18013A5A4(qword_180383B08, a2);
  v11 = (_QWORD *)v10;
  if ( v10 )
  {
    v9 = *(_QWORD **)v10;
    if ( *(_QWORD *)v10 && *v9 == -1LL )
    {
      *(_QWORD *)v10 = v9[10];
    }
    else
    {
      v9 = *(_QWORD **)(v10 + 8);
      *(_QWORD *)(v10 + 8) = 0LL;
      if ( !v9 )
      {
        *(_DWORD *)(v10 + 16) = a2;
        v12 = sub_180043690(8u, 0x60uLL);
        v9 = v12;
        if ( !v12 )
          return v9;
        v12[11] = v11;
      }
    }
    *v9 = a3;
    v9[1] = a4;
    if ( a5 )
    {
      *((_OWORD *)v9 + 1) = *(_OWORD *)a5;
      *((_OWORD *)v9 + 2) = *((_OWORD *)a5 + 1);
      *((_OWORD *)v9 + 3) = *((_OWORD *)a5 + 2);
      v9[8] = *((_QWORD *)a5 + 6);
      v13 = *a5;
      if ( (*a5 & 0x40) != 0 )
      {
        v14 = *((_QWORD *)a5 + 4);
        v15 = a5[1];
        v16 = *((_BYTE *)a5 + 8);
        memset(&v20[2], 0, 24);
        v17 = (v13 & 1) != 0;
        LOBYTE(v20[2]) = 4;
        v20[5] = v14;
        *(_OWORD *)v20 = 0LL;
        LODWORD(v20[0]) = -2147024228;
        *(_OWORD *)&v20[3] = *((_OWORD *)a5 + 1);
        if ( (v13 & 2) != 0 )
          v17 |= 2u;
        sub_1800167F4((_DWORD *)(v5 + 424), 2u, v17, *((_DWORD *)a5 + 1), v16, v15, 0LL, (__int64)v20, 1);
      }
      else if ( (v13 & 0x30) != 0 )
      {
        v18 = (v13 & 1) != 0;
        if ( (v13 & 2) != 0 )
          v18 |= 2u;
        sub_1800167F4(
          (_DWORD *)(v5 + 424),
          (v13 & 0x20) != 0,
          v18,
          *((_DWORD *)a5 + 1),
          *((_BYTE *)a5 + 8),
          a5[1],
          (__int64)(a5 + 8),
          0LL,
          (v13 & 4) != 0);
      }
    }
    else
    {
      *((_OWORD *)v9 + 1) = 0LL;
      v21 = 0LL;
      *((_OWORD *)v9 + 2) = 0LL;
      *((_OWORD *)v9 + 3) = 0LL;
      v9[8] = v21;
    }
    v9[9] = 0LL;
    v9[10] = *v11;
    *v11 = v9;
  }
  return v9;
}
