/*
 * XREFs of sub_180064FCC @ 0x180064FCC
 * Callers:
 *     WerRegisterFile_0 @ 0x180064D8C (WerRegisterFile_0.c)
 *     WerRegisterRuntimeExceptionModule_0 @ 0x1800B0BBC (WerRegisterRuntimeExceptionModule_0.c)
 * Callees:
 *     sub_180064FF8 @ 0x180064FF8 (sub_180064FF8.c)
 */

__int64 __fastcall sub_180064FCC(_WORD *a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rdx
  __int64 result; // rax

  v3 = a2 >> 1;
  if ( v3 - 1 <= 0x7FFFFFFE )
    return sub_180064FF8(a1, v3, a3, a3);
  result = 2147942487LL;
  if ( v3 )
    *a1 = 0;
  return result;
}
