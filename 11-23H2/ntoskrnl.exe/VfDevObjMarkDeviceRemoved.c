/*
 * XREFs of VfDevObjMarkDeviceRemoved
 * Callers:
 *     IovpCallDriver1
 * Callees:
 *     VfAvlCleanupLockContext
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 */

void __fastcall VfDevObjMarkDeviceRemoved(__int64 a1)
{
  unsigned __int64 v1; // r8
  volatile signed __int32 *v2; // rax
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  if ( (MmVerifierData & 0x10) != 0 )
  {
    VfAvlInitializeLockContext((__int64)&v3, 1, a1);
    v2 = (volatile signed __int32 *)VfAvlLookupTreeNode(ViDevObjAvl, (__int64)&v3, v1, 0LL);
    if ( v2 )
    {
      _InterlockedOr(v2 + 4, 2u);
    }
    VfAvlCleanupLockContext((__int64)&v3);
  }
}
