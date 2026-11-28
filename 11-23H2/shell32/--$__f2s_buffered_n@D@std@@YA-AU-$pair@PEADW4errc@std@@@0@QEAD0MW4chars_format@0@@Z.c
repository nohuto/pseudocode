/*
 * XREFs of ??$__f2s_buffered_n@D@std@@YA?AU?$pair@PEADW4errc@std@@@0@QEAD0MW4chars_format@0@@Z @ 0x180167968
 * Callers:
 *     ??$_Floating_to_chars_ryu@M@std@@YA?AUto_chars_result@0@QEAD0MW4chars_format@0@@Z @ 0x180167604 (--$_Floating_to_chars_ryu@M@std@@YA-AUto_chars_result@0@QEAD0MW4chars_format@0@@Z.c)
 * Callees:
 *     ??$__to_chars@D@std@@YA?AU?$pair@PEADW4errc@std@@@0@QEAD0U__floating_decimal_32@0@W4chars_format@0@II@Z @ 0x1801679F4 (--$__to_chars@D@std@@YA-AU-$pair@PEADW4errc@std@@@0@QEAD0U__floating_decimal_32@0@W4chars_format.c)
 *     ?__f2d@std@@YA?AU__floating_decimal_32@1@II@Z @ 0x180168928 (-__f2d@std@@YA-AU__floating_decimal_32@1@II@Z.c)
 */

__int64 __fastcall std::__f2s_buffered_n<char>(__int64 a1, _BYTE *a2, _BYTE *a3, float a4)
{
  __int64 v7; // rax

  if ( a4 == 0.0 )
  {
    if ( a2 == a3 )
    {
      *(_QWORD *)a1 = a3;
      *(_DWORD *)(a1 + 8) = 132;
    }
    else
    {
      *a2 = 48;
      *(_DWORD *)(a1 + 8) = 0;
      *(_QWORD *)a1 = a2 + 1;
    }
  }
  else
  {
    v7 = std::__f2d(LODWORD(a4) & 0x7FFFFF, LODWORD(a4) >> 23);
    std::__to_chars<char>(a1, a2, a3, v7);
  }
  return a1;
}
