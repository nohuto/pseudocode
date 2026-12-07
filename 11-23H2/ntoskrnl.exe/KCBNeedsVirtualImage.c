/*
 * XREFs of KCBNeedsVirtualImage
 * Callers:
 *     CmKeyBodyRemapToVirtual
 *     CmKeyBodyReplicateToVirtual
 *     CmpVEExecuteCreateLogic
 * Callees:
 *     CmpIsSystemEntity
 *     KCBIsVirtualizable
 */

bool __fastcall KCBNeedsVirtualImage(__int64 a1)
{
  __int64 *v1; // rdx
  int *v2; // r8

  return KCBIsVirtualizable(a1) && !CmpIsSystemEntity(KeGetCurrentThread()->PreviousMode, v1, v2);
}
