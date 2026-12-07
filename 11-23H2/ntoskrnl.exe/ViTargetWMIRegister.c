/*
 * XREFs of ViTargetWMIRegister
 * Callers:
 *     VerifierIoWMIRegistrationControl
 * Callees:
 *     VfAvlCleanupLockContext
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 */

void __fastcall ViTargetWMIRegister(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r8
  __int64 v4; // r9
  _QWORD *v5; // rax
  __int64 v6; // rax
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0LL;
  VfAvlInitializeLockContext((__int64)&v7, 1, a2);
  v5 = VfAvlLookupTreeNode(ViTargetDriversAvl, (__int64)&v7, v3, v4);
  if ( v5 )
  {
    v6 = v5[7];
    if ( v6 )
    {
      *(_QWORD *)(v6 + 8) = a1;
    }
  }
  VfAvlCleanupLockContext((__int64)&v7);
}
