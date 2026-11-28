/*
 * XREFs of ??$__to_chars@D@std@@YA?AU?$pair@PEADW4errc@std@@@0@QEAD0U__floating_decimal_32@0@W4chars_format@0@II@Z @ 0x1801679F4
 * Callers:
 *     ??$__f2s_buffered_n@D@std@@YA?AU?$pair@PEADW4errc@std@@@0@QEAD0MW4chars_format@0@@Z @ 0x180167968 (--$__f2s_buffered_n@D@std@@YA-AU-$pair@PEADW4errc@std@@@0@QEAD0MW4chars_format@0@@Z.c)
 * Callees:
 *     ??$_Large_integer_to_chars@D@std@@YA?AU?$pair@PEADW4errc@std@@@0@QEAD0IH@Z @ 0x180167634 (--$_Large_integer_to_chars@D@std@@YA-AU-$pair@PEADW4errc@std@@@0@QEAD0IH@Z.c)
 *     ??$fill_n@PEADHD@std@@YAPEADPEADHAEBD@Z @ 0x180167D58 (--$fill_n@PEADHD@std@@YAPEADPEADHAEBD@Z.c)
 *     ?__decimalLength9@std@@YAII@Z @ 0x1801688B0 (-__decimalLength9@std@@YAII@Z.c)
 *     memmove_0 @ 0x1801690C4 (memmove_0.c)
 */

__int64 __fastcall std::__to_chars<char>(
        __int64 a1,
        _BYTE *a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        int a7)
{
  __int64 v9; // rax
  __int64 v10; // r8
  unsigned int v11; // r9d
  int v12; // r10d
  __int64 v13; // r11
  int v14; // ebx
  unsigned int v15; // ecx
  __int64 v16; // r14
  unsigned int v17; // ecx
  _WORD *v18; // r8
  _WORD *v19; // r8
  unsigned int v20; // ecx
  __int64 v21; // rax
  _BYTE *v22; // rcx
  __int64 v23; // rdx
  _BYTE *v24; // rax
  unsigned int v25; // r14d
  unsigned int v26; // r15d
  unsigned int v27; // ecx
  unsigned __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // rdx
  char v31; // r9
  int v32; // r15d
  char v33; // cl
  char v35[8]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v36; // [rsp+38h] [rbp-40h]

  LODWORD(v9) = std::__decimalLength9(a4);
  v13 = (unsigned int)v9;
  v14 = v9 + v12;
  if ( (unsigned int)(v9 + v12 + 3) > 9 )
  {
    v25 = 1;
    v36 = (unsigned int)v9 + ((unsigned int)v9 > 1) + 4;
    if ( v10 - (__int64)a2 >= v36 )
    {
      v26 = 0;
      while ( v11 >= 0x2710 )
      {
        v27 = v11 % 0x2710;
        v11 /= 0x2710u;
        v28 = (unsigned int)v9 - (unsigned __int64)v26;
        v26 += 4;
        *(_WORD *)&a2[v28 - 1] = std::__DIGIT_TABLE<char>[v27 % 0x64];
        *(_WORD *)&a2[v28 - 3] = std::__DIGIT_TABLE<char>[v27 / 0x64];
      }
      if ( v11 >= 0x64 )
      {
        v29 = v11 % 0x64;
        v11 /= 0x64u;
        *(_WORD *)&a2[(unsigned int)v9 - (unsigned __int64)v26 - 1] = std::__DIGIT_TABLE<char>[v29];
      }
      if ( v11 < 0xA )
      {
        v31 = v11 + 48;
      }
      else
      {
        v30 = v11;
        a2[2] = *((_BYTE *)std::__DIGIT_TABLE<char> + (unsigned int)(v30 * 2 + 1));
        v31 = std::__DIGIT_TABLE<char>[v30];
      }
      *a2 = v31;
      if ( (unsigned int)v9 > 1 )
      {
        a2[1] = 46;
        v25 = v9 + 1;
      }
      a2[v25] = 101;
      v32 = 2 - 2 * v14;
      if ( v14 - 1 >= 0 )
        v32 = 2 * v14 - 2;
      v33 = 45;
      if ( v14 - 1 >= 0 )
        v33 = 43;
      a2[v25 + 1] = v33;
      *(_WORD *)&a2[v25 + 2] = *(unsigned __int16 *)((char *)std::__DIGIT_TABLE<char> + v32);
      v24 = &a2[v36];
      goto LABEL_48;
    }
    goto LABEL_32;
  }
  if ( v12 < 0 )
  {
    if ( v14 <= 0 )
      v15 = 2 - v12;
    else
      v15 = v9 + 1;
  }
  else
  {
    v15 = v9 + v12;
    if ( v11 == 1 )
      v15 = v14 - `std::__to_chars<char>'::`33'::_Adjustment[v12];
  }
  v16 = v15;
  if ( v10 - (__int64)a2 < v15 )
  {
LABEL_32:
    *(_QWORD *)a1 = v10;
    *(_DWORD *)(a1 + 8) = 132;
    return a1;
  }
  if ( v12 <= 0 )
  {
    v9 = v15;
    goto LABEL_15;
  }
  if ( v12 <= 10 )
  {
    _BitScanForward(&v17, v11);
    if ( v11 >> v17 <= `std::__to_chars<char>'::`50'::_Max_shifted_mantissa[v12] )
    {
      v9 = (unsigned int)v9;
LABEL_15:
      v18 = &a2[v9];
      while ( v11 >= 0x2710 )
      {
        v19 = v18 - 1;
        v20 = v11 % 0x2710;
        v11 /= 0x2710u;
        *v19 = std::__DIGIT_TABLE<char>[v20 % 0x64];
        v18 = v19 - 1;
        *v18 = std::__DIGIT_TABLE<char>[v20 / 0x64];
      }
      if ( v11 >= 0x64 )
      {
        --v18;
        v21 = v11 % 0x64;
        v11 /= 0x64u;
        *v18 = std::__DIGIT_TABLE<char>[v21];
      }
      if ( v11 < 0xA )
        *((_BYTE *)v18 - 1) = v11 + 48;
      else
        *(v18 - 1) = std::__DIGIT_TABLE<char>[v11];
      if ( v12 > 0 )
      {
        v22 = &a2[v13];
        v23 = (unsigned int)v12;
LABEL_29:
        v35[0] = 48;
        std::fill_n<char *,int,char>(v22, v23, v35);
        goto LABEL_30;
      }
      if ( v12 )
      {
        if ( v14 <= 0 )
        {
          *(_WORD *)a2 = 11824;
          v23 = (unsigned int)-v14;
          v22 = a2 + 2;
          goto LABEL_29;
        }
        memmove_0(a2, a2 + 1, v14);
        a2[v14] = 46;
      }
LABEL_30:
      v24 = &a2[v16];
LABEL_48:
      *(_DWORD *)(a1 + 8) = 0;
      *(_QWORD *)a1 = v24;
      return a1;
    }
  }
  std::_Large_integer_to_chars<char>(a1, (__int64)a2, v10, a6 | 0x800000, a7 - 150);
  return a1;
}
