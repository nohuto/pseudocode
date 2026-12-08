/*
 * XREFs of PopSqmCreateDwordStreamEntry
 * Callers:
 *     PopBatteryApplyCompositeState
 * Callees:
 *     <none>
 */

void __fastcall PopSqmCreateDwordStreamEntry(struct _EVENT_DATA_DESCRIPTOR *a1, int a2)
{
  a1->Size = a2;
  LODWORD(a1->Ptr) = 1;
}
