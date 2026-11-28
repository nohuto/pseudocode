/*
 * XREFs of ?DismissEdit@CListViewHost@@UEAAJXZ @ 0x1804AA5F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::DismissEdit(HWND *this)
{
  SendMessageW(this[98], 0x10B3u, 0LL, 0LL);
  return 0LL;
}
