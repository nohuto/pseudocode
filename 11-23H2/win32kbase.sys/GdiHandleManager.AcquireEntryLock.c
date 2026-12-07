/*
 * XREFs of ?AcquireEntryLock@GdiHandleManager@@QEAAPEAU_ENTRY@@I@Z
 * Callers:
 *     ?vLockHandle@HANDLELOCK@@AEAAXIHHH@Z
 * Callees:
 *     ?AcquireEntryLock@GdiHandleEntryDirectory@@QEAAPEAU_ENTRY@@I_N@Z
 *     ?DecodeIndex@GdiHandleManager@@QEAAII@Z
 */

struct _ENTRY *__fastcall GdiHandleManager::AcquireEntryLock(GdiHandleEntryDirectory **this, unsigned int a2)
{
  unsigned int v3; // eax

  v3 = GdiHandleManager::DecodeIndex(this, a2);
  return GdiHandleEntryDirectory::AcquireEntryLock(this[2], v3, 0);
}
