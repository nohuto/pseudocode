/*
 * XREFs of ??_GConflictInterruptElement@@UEAAPEAXI@Z @ 0x1803F5270
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800B6260 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ?SaveCollectedConflictTelemetry@CollectedConflictTelemetry@@QEAAXXZ @ 0x180589620 (-SaveCollectedConflictTelemetry@CollectedConflictTelemetry@@QEAAXXZ.c)
 */

ConflictInterruptElement *__fastcall ConflictInterruptElement::`scalar deleting destructor'(
        ConflictInterruptElement *this,
        char a2)
{
  void **v2; // rbx

  v2 = (void **)((char *)this + 200);
  CollectedConflictTelemetry::SaveCollectedConflictTelemetry((ConflictInterruptElement *)((char *)this + 200));
  CZeroInitNew::operator delete(*v2);
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
