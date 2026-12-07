/*
 * XREFs of ?RemoveState@tagWND@@QEAAXW4WindowPrivateStates@@@Z
 * Callers:
 *     xxxDestroyWindow
 *     xxxFreeWindow
 * Callees:
 *     <none>
 */

void __fastcall tagWND::RemoveState(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 320) &= ~a2;
}
