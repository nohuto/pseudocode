/*
 * XREFs of ??$_Floating_to_chars_ryu@M@std@@YA?AUto_chars_result@0@QEAD0MW4chars_format@0@@Z @ 0x180167604
 * Callers:
 *     ??$_Floating_to_chars@$00M@std@@YA?AUto_chars_result@0@PEADQEADMW4chars_format@0@H@Z @ 0x180167508 (--$_Floating_to_chars@$00M@std@@YA-AUto_chars_result@0@PEADQEADMW4chars_format@0@H@Z.c)
 * Callees:
 *     ??$__f2s_buffered_n@D@std@@YA?AU?$pair@PEADW4errc@std@@@0@QEAD0MW4chars_format@0@@Z @ 0x180167968 (--$__f2s_buffered_n@D@std@@YA-AU-$pair@PEADW4errc@std@@@0@QEAD0MW4chars_format@0@@Z.c)
 */

__int64 __fastcall std::_Floating_to_chars_ryu<float>(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 result; // rax
  _BYTE v5[24]; // [rsp+30h] [rbp-18h] BYREF

  v2 = std::__f2s_buffered_n<char>(v5);
  v3 = *(_QWORD *)v2;
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(v2 + 8);
  result = a1;
  *(_QWORD *)a1 = v3;
  return result;
}
