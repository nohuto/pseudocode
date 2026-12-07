/*
 * XREFs of GreGetBounds
 * Callers:
 *     CreateCacheDC
 *     GetMonitorDC
 * Callees:
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJA@@QEAA@XZ
 */

__int64 __fastcall GreGetBounds(struct HOBJ__ *a1, _DWORD *a2, char a3)
{
  HDC *v5; // rbx
  unsigned int v6; // edi
  int v7; // r8d
  char v8; // r11
  int v9; // r11d
  HDC v10; // rax
  unsigned __int128 v11; // xmm0
  unsigned __int128 v12; // kr00_16
  __int64 v14; // rax
  int v15; // ecx
  int v16; // r9d
  unsigned __int64 v17; // xmm0_8
  bool v18; // zf
  __m128i v19; // [rsp+20h] [rbp-50h]
  HDC *v20[8]; // [rsp+30h] [rbp-40h] BYREF

  DCOBJA::DCOBJA((DCOBJA *)v20, a1);
  v5 = v20[0];
  v6 = 0;
  v7 = 1;
  if ( !v20[0] )
  {
    goto LABEL_10;
  }
  v8 = a3;
  if ( (a3 & 1) != 0 )
  {
    if ( (a3 & 4) == 0 )
    {
      *((_DWORD *)v20[0] + 9) |= 0x20u;
LABEL_12:
      v5 = v20[0];
      v9 = v8 & 4;
      goto LABEL_13;
    }
    *((_DWORD *)v20[0] + 9) |= 0x40u;
LABEL_22:
    v5 = v20[0];
    v9 = v8 & 4;
    goto LABEL_5;
  }
  v9 = a3 & 4;
  if ( (a3 & 2) != 0 )
  {
    v18 = v9 == 0;
    v8 = a3;
    if ( v18 )
    {
      *((_DWORD *)v20[0] + 9) &= ~0x20u;
      goto LABEL_12;
    }
    *((_DWORD *)v20[0] + 9) &= ~0x40u;
    goto LABEL_22;
  }
  if ( (a3 & 4) == 0 )
  {
LABEL_13:
    v11 = *(_OWORD *)(v5 + 133);
    goto LABEL_7;
  }
LABEL_5:
  v10 = v5[148];
  if ( !v10
    || (a3 & 3) != 0
    || (v19 = *(__m128i *)(v10 + 14),
        v17 = _mm_srli_si128(v19, 8).m128i_u64[0],
        v12 = __PAIR128__(v17, *((_QWORD *)v10 + 7)),
        v19.m128i_i32[0] == (_DWORD)v17)
    || v19.m128i_i32[1] == HIDWORD(v17) )
  {
    v11 = *(_OWORD *)(v5 + 135);
LABEL_7:
    v19 = (__m128i)v11;
    v12 = v11;
  }
  if ( (_DWORD)v12 != DWORD2(v12)
    && (int)v12 < SDWORD2(v12)
    && DWORD1(v12) != HIDWORD(v12)
    && SDWORD1(v12) < SHIDWORD(v12) )
  {
    if ( a2 )
    {
      v14 = (_DWORD)v5[5] & 1LL;
      v15 = HIDWORD(v5[v14 + 127]);
      v16 = (int)v5[v14 + 127];
      *a2 = v16 + v12;
      a2[1] = v15 + v19.m128i_i32[1];
      a2[2] = v16 + DWORD2(v12);
      a2[3] = v15 + v19.m128i_i32[3];
    }
    v7 = 0;
    if ( v9 )
    {
      *((_DWORD *)v5 + 270) = 0x7FFFFFFF;
      *((_DWORD *)v20[0] + 271) = 0x7FFFFFFF;
      *((_DWORD *)v20[0] + 272) = 0x80000000;
      *((_DWORD *)v20[0] + 273) = 0x80000000;
    }
    else
    {
      *((_DWORD *)v5 + 266) = 0x7FFFFFFF;
      *((_DWORD *)v20[0] + 267) = 0x7FFFFFFF;
      *((_DWORD *)v20[0] + 268) = 0x80000000;
      *((_DWORD *)v20[0] + 269) = 0x80000000;
    }
  }
LABEL_10:
  LOBYTE(v6) = v7 == 0;
  DCOBJA::~DCOBJA(v20);
  return v6;
}
