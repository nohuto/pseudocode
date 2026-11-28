/*
 * XREFs of ?AdviseImeCompatible@CLinguisticAlternativeGenerator@@UEAAJPEAUIImeCompatibleChangedSink@@PEAK@Z @ 0x18046CFD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLinguisticAlternativeGenerator::AdviseImeCompatible(
        CLinguisticAlternativeGenerator *this,
        struct IImeCompatibleChangedSink *a2,
        unsigned int *a3)
{
  return CEventSource<IImeCompatibleChangedSink>::Advise((__int64)this + 192, (__int64)a2, a3);
}
