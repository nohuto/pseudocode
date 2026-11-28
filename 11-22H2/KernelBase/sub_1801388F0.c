/*
 * XREFs of sub_1801388F0 @ 0x1801388F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180011B28 @ 0x180011B28 (sub_180011B28.c)
 *     FormatMessageW @ 0x180022100 (FormatMessageW.c)
 */

DWORD __fastcall sub_1801388F0(DWORD dwMessageId, LPWSTR lpBuffer, DWORD nSize)
{
  HMODULE v6; // rax

  v6 = sub_180011B28();
  return FormatMessageW(0x1A00u, v6, dwMessageId, 0x400u, lpBuffer, nSize, 0LL);
}
