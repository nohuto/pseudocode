/*
 * XREFs of ??$_Large_integer_to_chars@D@std@@YA?AU?$pair@PEADW4errc@std@@@0@QEAD0IH@Z @ 0x180167144
 * Callers:
 *     ??$__to_chars@D@std@@YA?AU?$pair@PEADW4errc@std@@@0@QEAD0U__floating_decimal_32@0@W4chars_format@0@II@Z @ 0x180167504 (--$__to_chars@D@std@@YA-AU-$pair@PEADW4errc@std@@@0@QEAD0U__floating_decimal_32@0@W4chars_format.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??$__append_n_digits@D@std@@YAXIIQEAD@Z @ 0x1801672F4 (--$__append_n_digits@D@std@@YAXIIQEAD@Z.c)
 *     ??$__append_nine_digits@D@std@@YAXIQEAD@Z @ 0x1801673E0 (--$__append_nine_digits@D@std@@YAXIQEAD@Z.c)
 *     ?__decimalLength9@std@@YAII@Z @ 0x1801683C0 (-__decimalLength9@std@@YAII@Z.c)
 */

__int64 __fastcall std::_Large_integer_to_chars<char>(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5)
{
  unsigned int v8; // edx
  __int64 v9; // r10
  int v10; // edi
  _DWORD *v11; // r11
  unsigned int v12; // r8d
  __int64 v13; // r15
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // rsi
  bool v16; // zf
  unsigned int v17; // r9d
  unsigned int v18; // esi
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rdi
  __int64 v22; // rsi
  unsigned int v24[4]; // [rsp+20h] [rbp-58h]
  _DWORD v25[4]; // [rsp+30h] [rbp-48h] BYREF

  *(_OWORD *)v24 = 0LL;
  v8 = a4 << (a5 & 0x1F);
  v9 = ((unsigned int)(a5 + 55) >> 5) - 1;
  if ( (a5 & 0x1Fu) > 8 )
  {
    v24[((unsigned int)(a5 + 55) >> 5) - 2] = v8;
    v8 = a4 >> (32 - (a5 & 0x1F));
  }
  v10 = 0;
  v24[v9] = v8;
  if ( (unsigned int)(a5 + 55) >> 5 != 1 )
  {
    v11 = v25;
    while ( 1 )
    {
      v12 = v24[v9];
      LODWORD(v13) = v9;
      v24[v9] = v12 / 0x3B9ACA00;
      v14 = v12 % 0x3B9ACA00;
      do
      {
        v13 = (unsigned int)(v13 - 1);
        v15 = v24[v13] | (v14 << 32);
        v24[v13] = v15 / 0x3B9ACA00;
        v14 = v15 % 0x3B9ACA00;
      }
      while ( (_DWORD)v13 );
      *v11 = v14;
      ++v10;
      ++v11;
      if ( !(v12 / 0x3B9ACA00) )
      {
        v16 = (_DWORD)v9 == 1;
        v9 = (unsigned int)(v9 - 1);
        if ( v16 )
          break;
      }
    }
  }
  v17 = v24[0];
  if ( v24[0] < 0x3B9ACA00 )
    v18 = std::__decimalLength9(v24[0]);
  else
    v18 = 10;
  if ( a3 - a2 >= v10 + v18 + 8 * v10 )
  {
    std::__append_n_digits<char>(v18, v17, a2);
    v19 = v10 - 1;
    v20 = a2 + v18;
    v21 = v10 - 1;
    if ( v19 >= 0 )
    {
      v22 = a2 + v18;
      do
      {
        std::__append_nine_digits<char>((unsigned int)v25[v21--], v20);
        v20 = v22 + 9;
        v22 += 9LL;
      }
      while ( v21 >= 0 );
    }
    *(_DWORD *)(a1 + 8) = 0;
    *(_QWORD *)a1 = v20;
  }
  else
  {
    *(_QWORD *)a1 = a3;
    *(_DWORD *)(a1 + 8) = 132;
  }
  return a1;
}
