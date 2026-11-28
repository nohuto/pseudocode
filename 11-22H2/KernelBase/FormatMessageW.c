/*
 * XREFs of FormatMessageW @ 0x180022100
 * Callers:
 *     sub_1801388F0 @ 0x1801388F0 (sub_1801388F0.c)
 *     sub_180138994 @ 0x180138994 (sub_180138994.c)
 *     sub_180166620 @ 0x180166620 (sub_180166620.c)
 * Callees:
 *     sub_180022144 @ 0x180022144 (sub_180022144.c)
 */

DWORD __stdcall FormatMessageW(
        DWORD dwFlags,
        LPCVOID lpSource,
        DWORD dwMessageId,
        DWORD dwLanguageId,
        LPWSTR lpBuffer,
        DWORD nSize,
        va_list *Arguments)
{
  return sub_180022144(0LL, dwFlags, lpSource, dwMessageId, dwLanguageId, lpBuffer, nSize, Arguments);
}
