/*
 * XREFs of sub_180142114 @ 0x180142114
 * Callers:
 *     FoldStringW @ 0x180142410 (FoldStringW.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_1800FC106 @ 0x1800FC106 (sub_1800FC106.c)
 */

__int64 __fastcall sub_180142114(__int64 a1, int a2, __int64 a3, int a4)
{
  __int64 v4; // rbp
  int v6; // r10d
  ULONG v9; // ecx
  int v10; // r11d
  unsigned int v11; // edi
  __int64 v12; // rsi
  unsigned __int16 *v13; // r15
  __int64 i; // rbx
  int v15; // edx
  unsigned __int16 v16; // r8
  BOOL v17; // ecx
  int v18; // eax
  unsigned __int16 v19; // ax

  v4 = a4;
  v6 = a2;
  if ( a4 <= 0 )
    return (unsigned int)a2;
  if ( a2 < 0 )
  {
    v9 = 87;
LABEL_5:
    RtlSetLastWin32Error(v9);
    return 0LL;
  }
  if ( a2 > a4 )
  {
    v9 = 122;
    goto LABEL_5;
  }
  v10 = 0;
  v11 = 0;
  if ( a2 > 0 )
  {
    v12 = 0LL;
    v13 = (unsigned __int16 *)(a1 + 2);
    for ( i = 0LL; ; ++i )
    {
      if ( i >= v4 )
        return v11;
      v15 = *(unsigned __int16 *)(a1 + 2 * v12);
      if ( (unsigned __int16)(v15 + 9216) <= 0x3FFu )
      {
LABEL_36:
        *(_WORD *)(a3 + 2 * i) = v15;
        goto LABEL_34;
      }
      if ( (unsigned __int16)(v15 + 10240) > 0x3FFu )
        goto LABEL_32;
      if ( v10 >= v6 + 1 )
        goto LABEL_36;
      v16 = *v13;
      if ( (unsigned __int16)(*v13 + 9216) > 0x3FFu )
        goto LABEL_36;
      if ( v15 == 55296 )
        break;
      if ( v15 == 55297 )
      {
        if ( (unsigned __int16)(v16 + 9056) <= 9u )
          goto LABEL_29;
        v17 = 0;
      }
      else
      {
        if ( v15 != 55349 )
          goto LABEL_25;
        v17 = v16 >= 0xDFCEu;
      }
      v18 = v10 + 1;
      if ( !v17 )
        goto LABEL_26;
LABEL_30:
      if ( v18 < v6 )
      {
        ++v12;
        ++v13;
        LOWORD(v15) = v16;
LABEL_32:
        v19 = sub_1800FC106(qword_180383650, v15);
LABEL_33:
        *(_WORD *)(a3 + 2 * i) = v19;
      }
LABEL_34:
      ++v13;
      ++v10;
      ++v12;
      ++v11;
      if ( v10 >= v6 )
        return v11;
    }
    if ( (unsigned __int16)(v16 + 8953) > 8u && (unsigned __int16)(v16 + 8416) > 1u )
    {
LABEL_25:
      v18 = v10 + 1;
LABEL_26:
      *(_WORD *)(a3 + 2 * i) = v15;
      if ( v18 >= v6 || (int)(v11 + 1) >= (int)v4 )
        goto LABEL_34;
      ++v13;
      v10 = v18;
      v19 = *(_WORD *)(a1 + 2 * (v12 + 1));
      ++i;
      ++v12;
      ++v11;
      goto LABEL_33;
    }
LABEL_29:
    v18 = v10 + 1;
    goto LABEL_30;
  }
  return v11;
}
