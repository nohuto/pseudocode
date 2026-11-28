/*
 * XREFs of ?AddRef@CDragDropHelper@@W7EAAKXZ @ 0x180138C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDragDropHelper::AddRef(__int64 a1)
{
  return CMVPRichEditOleCallback::AddRef((CMVPRichEditOleCallback *)(a1 - 8));
}
