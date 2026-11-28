/*
 * XREFs of FoldDigits @ 0x180107C14
 * Callers:
 *     FoldStringW @ 0x180107F00 (FoldStringW.c)
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     GetAsciiDigit @ 0x1800CCB92 (GetAsciiDigit.c)
 */

__int64 __fastcall FoldDigits(__int64 a1, int a2, __int64 a3, int a4)
{
  int v4; // r10d
  __int64 v5; // rbp
  int v7; // r11d
  DWORD v10; // ecx
  unsigned int v11; // edi
  unsigned __int16 *v12; // r15
  __int64 v13; // rsi
  __int64 v14; // rbx
  int v15; // edx
  unsigned __int16 v16; // r8
  int v17; // eax
  unsigned __int16 AsciiDigit; // ax

  v4 = 0;
  v5 = a4;
  v7 = a2;
  if ( a4 <= 0 )
    return (unsigned int)a2;
  if ( a2 < 0 )
  {
    v10 = 87;
LABEL_5:
    SetLastError_0(v10);
    return 0LL;
  }
  if ( a2 > a4 )
  {
    v10 = 122;
    goto LABEL_5;
  }
  v11 = 0;
  if ( a2 > 0 )
  {
    v12 = (unsigned __int16 *)(a1 + 2);
    v13 = 0LL;
    v14 = 0LL;
    do
    {
      if ( v14 >= v5 )
        return v11;
      v15 = *(unsigned __int16 *)(a1 + 2 * v13);
      if ( (unsigned __int16)(v15 + 9216) <= 0x3FFu )
      {
LABEL_35:
        *(_WORD *)(a3 + 2 * v14) = v15;
        goto LABEL_33;
      }
      if ( (unsigned __int16)(v15 + 10240) > 0x3FFu )
        goto LABEL_31;
      if ( v4 >= v7 + 1 )
        goto LABEL_35;
      v16 = *v12;
      if ( (unsigned __int16)(*v12 + 9216) > 0x3FFu )
        goto LABEL_35;
      switch ( v15 )
      {
        case 55296:
          if ( (unsigned __int16)(v16 + 8953) > 8u && (unsigned __int16)(v16 + 8416) > 1u )
          {
LABEL_24:
            v17 = v4 + 1;
LABEL_25:
            *(_WORD *)(a3 + 2 * v14) = v15;
            if ( v17 >= v7 || (int)(v11 + 1) >= (int)v5 )
              goto LABEL_33;
            ++v12;
            v4 = v17;
            AsciiDigit = *(_WORD *)(a1 + 2 * (v13 + 1));
            ++v14;
            ++v13;
            ++v11;
            goto LABEL_32;
          }
          v17 = v4 + 1;
          break;
        case 55297:
          v17 = v4 + 1;
          if ( (unsigned __int16)(v16 + 9056) > 9u )
            goto LABEL_25;
          break;
        case 55349:
          v17 = v4 + 1;
          if ( v16 < 0xDFCEu )
            goto LABEL_25;
          break;
        default:
          goto LABEL_24;
      }
      if ( v17 < v7 )
      {
        ++v13;
        ++v12;
        LOWORD(v15) = v16;
LABEL_31:
        AsciiDigit = GetAsciiDigit(qword_18033A5F0, v15);
LABEL_32:
        *(_WORD *)(a3 + 2 * v14) = AsciiDigit;
      }
LABEL_33:
      ++v12;
      ++v4;
      ++v13;
      ++v11;
      ++v14;
    }
    while ( v4 < v7 );
  }
  return v11;
}
