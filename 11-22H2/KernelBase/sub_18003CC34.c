/*
 * XREFs of sub_18003CC34 @ 0x18003CC34
 * Callers:
 *     sub_18003C9D4 @ 0x18003C9D4 (sub_18003C9D4.c)
 * Callees:
 *     wcscmp @ 0x1800F3307 (wcscmp.c)
 */

__int64 __fastcall sub_18003CC34(const wchar_t *a1)
{
  if ( a1 )
    return wcscmp(a1, L"HEAP_SIGNATURE") != 0 ? 0x80004005 : 0;
  DbgPrintEx(0x96u, 0, "WER/Heap:%u: ERROR Invalid args\n", 162);
  return 2147942487LL;
}
