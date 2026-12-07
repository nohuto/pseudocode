/*
 * XREFs of ?ndisWaitForEvent@@YAXPEAU_KEVENT@@@Z
 * Callers:
 *     ndisIfDeleteCompartment
 * Callees:
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 */

void __fastcall ndisWaitForEvent(struct _KEVENT *a1)
{
  ndisWaitForKernelObject(a1);
}
