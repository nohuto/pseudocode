/*
 * XREFs of ?Uninitialize@WindowManagerBridge@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 */

void __fastcall WindowManagerBridge::Uninitialize(wil::details **this, void *a2)
{
  wil::details::SetEvent(this[34], a2);
}
