/*
 * XREFs of sub_1C001EAD0 @ 0x1C001EAD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_1C001EAD0(struct _IO_WORKITEM *P)
{
  IoUninitializeWorkItem(P);
  ExFreePoolWithTag(P, 0x70627375u);
}
