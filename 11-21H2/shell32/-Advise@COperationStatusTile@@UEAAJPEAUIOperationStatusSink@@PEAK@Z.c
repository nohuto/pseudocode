/*
 * XREFs of ?Advise@COperationStatusTile@@UEAAJPEAUIOperationStatusSink@@PEAK@Z @ 0x18036E5D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTile::Advise(
        COperationStatusTile *this,
        struct IOperationStatusSink *a2,
        unsigned int *a3)
{
  return CEventSource<IOperationStatusSink>::Advise((__int64)this + 80, (__int64)a2, a3);
}
