/*
 * XREFs of ?AdviseImeCompatible@CLinguisticAlternativeGenerator@@UEAAJPEAUIImeCompatibleChangedSink@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Advise@?$CEventSource@UIImeCompatibleChangedSink@@@@QEAAJPEAUIImeCompatibleChangedSink@@PEAK@Z
 */

__int64 __fastcall CLinguisticAlternativeGenerator::AdviseImeCompatible(
        CLinguisticAlternativeGenerator *this,
        struct IImeCompatibleChangedSink *a2,
        unsigned int *a3)
{
  return CEventSource<IImeCompatibleChangedSink>::Advise((__int64)this + 192, (__int64)a2, a3);
}
