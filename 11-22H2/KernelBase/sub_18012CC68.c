/*
 * XREFs of sub_18012CC68 @ 0x18012CC68
 * Callers:
 *     sub_1800FB9E4 @ 0x1800FB9E4 (sub_1800FB9E4.c)
 *     sub_18012C7A4 @ 0x18012C7A4 (sub_18012C7A4.c)
 * Callees:
 *     GetModuleHandleW @ 0x180011BC0 (GetModuleHandleW.c)
 */

HMODULE sub_18012CC68()
{
  HMODULE result; // rax

  result = (HMODULE)qword_180384EC0;
  if ( !qword_180384EC0 )
  {
    result = GetModuleHandleW(L"ntdll.dll");
    qword_180384EC0 = (__int64)result;
  }
  return result;
}
