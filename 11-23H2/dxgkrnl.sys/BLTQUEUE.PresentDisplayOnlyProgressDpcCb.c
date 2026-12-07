/*
 * XREFs of ?PresentDisplayOnlyProgressDpcCb@BLTQUEUE@@SAXPEAU_KDPC@@PEAX11@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall BLTQUEUE::PresentDisplayOnlyProgressDpcCb(
        _KDPC *Dpc,
        _KEVENT *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  KeSetEvent(DeferredContext, 0, 0);
}
