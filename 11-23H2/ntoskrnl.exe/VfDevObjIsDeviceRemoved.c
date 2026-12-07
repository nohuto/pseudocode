/*
 * XREFs of VfDevObjIsDeviceRemoved
 * Callers:
 *     VfWmiVerifyIrpStackUpward
 * Callees:
 *     VfAvlCleanupLockContext
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 */

char __fastcall VfDevObjIsDeviceRemoved(__int64 a1)
{
  bool v2; // bl
  unsigned __int64 v3; // r8
  _BYTE *v4; // rax
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  if ( (MmVerifierData & 0x10) == 0 )
  {
    return 1;
  }
  v2 = 1;
  VfAvlInitializeLockContext((__int64)&v5, 1, a1);
  v4 = VfAvlLookupTreeNode(ViDevObjAvl, (__int64)&v5, v3, 0LL);
  if ( v4 )
  {
    v2 = (v4[16] & 2) != 0;
  }
  VfAvlCleanupLockContext((__int64)&v5);
  return v2;
}
