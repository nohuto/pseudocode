/*
 * XREFs of MiAddLockedPageCharge
 * Callers:
 *     MiBuildForkPageTable
 *     MiBuildReservationCluster
 *     MiDbgMarkPfnModified
 *     MiDoubleLockMdlPage
 *     MiHandleCollidedFault
 *     MiIdealClusterPage
 *     MiLockCode
 *     MiLockDownWorkingSet
 *     MiLockDriverPageRange
 *     MiLockPagedAddress
 *     MiMakeDriverPagesPrivate
 *     MiMakeProtoAddressValid
 *     MiMapSystemCachePage
 *     MiMigratePfn
 *     MiMirrorPerformBrownWrites
 *     MiObtainProtoReference
 *     MiPfPutPagesInTransition
 *     MiPrivateFixup
 *     MiPurgeBadFileOnlyPages
 *     MiRelockProtoPoolPage
 *     MiSplitDirectMapPage
 *     MiSwapStackPage
 *     MiSwitchToTransition
 *     MiTryLockProtoPoolPageAtDpc
 *     MiWaitForCollidedFaultComplete
 *     MmCopyToCachedPage
 * Callees:
 *     MiAreChargesNeededToLockPage
 *     MiChargeForLockedPage
 */

__int64 __fastcall MiAddLockedPageCharge(__int64 a1, char a2)
{
  _WORD *v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  char v6; // r10

  v2 = (_WORD *)(a1 + 32);
  if ( (a2 & 1) == 0 && *v2 >= 0x7FFFu )
  {
    return 0LL;
  }
  if ( (unsigned int)MiAreChargesNeededToLockPage(a1) )
  {
    LODWORD(v5) = MiChargeForLockedPage(v3, v6, v4, v5);
    if ( !(_DWORD)v5 )
    {
      return 0LL;
    }
  }
  ++*v2;
  return (unsigned int)v5;
}
