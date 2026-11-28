/*
 * XREFs of ?Global_WindowsStorage_MountPoint@@YAPEAVCMountPointStaticData@@XZ @ 0x1802D0060
 * Callers:
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x1804DA434 (-OnNetShareArrival@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
struct CMountPointStaticData *Global_WindowsStorage_MountPoint(void)
{
  return Global_WindowsStorage_Untyped_MountPoint();
}
