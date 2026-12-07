/*
 * XREFs of ??$__f2s_buffered_n@D@std@@YA?AU?$pair@PEADW4errc@std@@@0@QEAD0MW4chars_format@0@@Z
 * Callers:
 *     ??$_Floating_to_chars_ryu@M@std@@YA?AUto_chars_result@0@QEAD0MW4chars_format@0@@Z
 * Callees:
 *     ??$__to_chars@D@std@@YA?AU?$pair@PEADW4errc@std@@@0@QEAD0U__floating_decimal_32@0@W4chars_format@0@II@Z
 *     ?__f2d@std@@YA?AU__floating_decimal_32@1@II@Z
 */

__int64 __fastcall std::__f2s_buffered_n<char>(__int64 a1, _BYTE *a2, __int64 a3, float a4)
{
  unsigned int v7; // eax
  __int64 v9; // [rsp+20h] [rbp-58h]

  if ( a4 == 0.0 )
  {
    if ( a2 == (_BYTE *)a3 )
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
    std::__to_chars<char>(a1, a2, a3, v7, v9, LODWORD(a4) & 0x7FFFFF, LODWORD(a4) >> 23);
  }
  return a1;
}
