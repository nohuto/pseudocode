/*
 * XREFs of ??_GCPathLookupEntry@@QEAAPEAXI@Z
 * Callers:
 *     ?AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z
 *     ?RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 */

CMountPoint **__fastcall CPathLookupEntry::`scalar deleting destructor'(CMountPoint **this)
{
  CMountPoint::Release(this[130]);
  operator delete(this);
  return this;
}
