/*
 * XREFs of ?SetFileOperationContext@CFSTransfer@@UEAAJPEAUIFileOperationContext@@@Z @ 0x1804C7D30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSTransfer::SetFileOperationContext(IUnknown **this, IUnknown *a2)
{
  IUnknown_Set(this + 100, a2);
  return 0LL;
}
