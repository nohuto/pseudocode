/*
 * XREFs of sub_180011B28 @ 0x180011B28
 * Callers:
 *     sub_180011AB0 @ 0x180011AB0 (sub_180011AB0.c)
 *     sub_1800B6758 @ 0x1800B6758 (sub_1800B6758.c)
 *     sub_1800B67E4 @ 0x1800B67E4 (sub_1800B67E4.c)
 *     sub_1800B6A70 @ 0x1800B6A70 (sub_1800B6A70.c)
 *     sub_1800B6AF0 @ 0x1800B6AF0 (sub_1800B6AF0.c)
 *     sub_1801388F0 @ 0x1801388F0 (sub_1801388F0.c)
 *     sub_180139E00 @ 0x180139E00 (sub_180139E00.c)
 *     sub_180139E60 @ 0x180139E60 (sub_180139E60.c)
 * Callees:
 *     GetModuleHandleW @ 0x180011BC0 (GetModuleHandleW.c)
 */

HMODULE sub_180011B28()
{
  HMODULE result; // rax

  result = (HMODULE)qword_180383548;
  if ( !qword_180383548 )
  {
    result = GetModuleHandleW(L"ntdll.dll");
    qword_180383548 = (__int64)result;
  }
  return result;
}
