/*
 * XREFs of PopDecompressCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopRequestRead
 */

void __fastcall PopDecompressCallback(ULONG_PTR a1)
{
  PopRequestRead(a1, (__int64)qword_140C3CE98, 1);
}
