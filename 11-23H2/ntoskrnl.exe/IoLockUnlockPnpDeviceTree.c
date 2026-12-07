/*
 * XREFs of IoLockUnlockPnpDeviceTree
 * Callers:
 *     PopDirectedDripsUmMarkTestDevices
 *     PopFxBuildDripsBlockingDeviceList
 *     PopFxDestroyDripsBlockingDeviceList
 * Callees:
 *     PpDevNodeLockTree
 *     PpDevNodeUnlockTree
 */

void __fastcall IoLockUnlockPnpDeviceTree(char a1)
{
  if ( a1 )
  {
    PpDevNodeLockTree(0);
  }
  else
  {
    PpDevNodeUnlockTree(0);
  }
}
