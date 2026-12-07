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

void __fastcall ViTargetWMIDeregister(__int64 a1, __int64 a2)
{
  int v3; // edx
  unsigned __int64 v4; // r8
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF

  v8 = 0LL;
  VfAvlInitializeLockContext((__int64)&v8, 0, a2);
  v5 = VfAvlLookupTreeNode(ViTargetDriversAvl, (__int64)&v8, v4, (unsigned int)(v3 + 1));
  if ( v5 && (v7 = v5[7]) != 0 && *(_QWORD *)(v7 + 8) == a1 )
  {
    *(_QWORD *)(v7 + 8) = 0LL;
  }
  else
  {
    ++ViTargetWMIRegistrationMismatches;
    VfAvlEnumerateNodes(
      v6,
      (__int64)&v8,
      (unsigned int (__fastcall *)(PVOID, __int64))ViTargetWMIDeregisterCallback,
      a1);
  }
  VfAvlCleanupLockContext((__int64)&v8);
}
