/*
 * XREFs of ??$_Floating_to_chars_ryu@M@std@@YA?AUto_chars_result@0@QEAD0MW4chars_format@0@@Z
 * Callers:
 *     ??$_Floating_to_chars@$00M@std@@YA?AUto_chars_result@0@PEADQEADMW4chars_format@0@H@Z
 * Callees:
 *     ??$__f2s_buffered_n@D@std@@YA?AU?$pair@PEADW4errc@std@@@0@QEAD0MW4chars_format@0@@Z
 */

__int64 __fastcall std::_Floating_to_chars_ryu<float>(__int64 a1, _BYTE *a2, __int64 a3, float a4)
{
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 result; // rax
  _BYTE v8[24]; // [rsp+30h] [rbp-18h] BYREF

  v5 = std::__f2s_buffered_n<char>((__int64)v8, a2, a3, a4);
  v6 = *(_QWORD *)v5;
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(v5 + 8);
  result = a1;
  *(_QWORD *)a1 = v6;
  return result;
}
