/*
 * XREFs of ??_GConflictInterruptElement@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?SaveCollectedConflictTelemetry@CollectedConflictTelemetry@@QEAAXXZ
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
  {
    operator delete(this);
  }
  return this;
}
