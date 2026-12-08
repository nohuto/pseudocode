/*
 * XREFs of ViTargetWMIDeregister
 * Callers:
 *     VerifierIoWMIRegistrationControl
 * Callees:
 *     VfAvlCleanupLockContext
 *     VfAvlEnumerateNodes
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 */

void __fastcall ViTargetWMIDeregister(__int64 a1)
{
  int v2; // edx
  unsigned __int64 v3; // r8
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0LL;
  VfAvlInitializeLockContext((__int64)&v7, 0);
  v4 = VfAvlLookupTreeNode(ViTargetDriversAvl, (__int64)&v7, v3, (unsigned int)(v2 + 1));
  if ( v4 && (v6 = v4[7]) != 0 && *(_QWORD *)(v6 + 8) == a1 )
  {
    *(_QWORD *)(v6 + 8) = 0LL;
  }
  else
  {
    ++ViTargetWMIRegistrationMismatches;
    VfAvlEnumerateNodes(
      v5,
      (__int64)&v7,
      (unsigned int (__fastcall *)(PVOID, __int64))ViTargetWMIDeregisterCallback,
      a1);
  }
  VfAvlCleanupLockContext((__int64)&v7);
}
