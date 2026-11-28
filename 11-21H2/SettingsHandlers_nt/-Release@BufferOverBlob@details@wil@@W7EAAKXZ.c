/*
 * XREFs of ?Release@BufferOverBlob@details@wil@@W7EAAKXZ @ 0x1800DF820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::BufferOverBlob::Release(__int64 a1)
{
  return wil::details::BufferOverBlob::Release((volatile signed __int64 *)(a1 - 8));
}
