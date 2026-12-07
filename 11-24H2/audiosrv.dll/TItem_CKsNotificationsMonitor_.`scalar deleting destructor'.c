/*
 * XREFs of ??_G?$TItem@VCKsNotificationsMonitor@@@@QEAAPEAXI@Z
 * Callers:
 *     ?KsNotifications_ServiceStop@@YAXXZ
 *     ?RemoveAt@?$TList@VCKsNotificationsMonitor@@@@QEAAXPEAX@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void *__fastcall TItem<CKsNotificationsMonitor>::`scalar deleting destructor'(void *a1)
{
  operator delete(a1, (const struct std::nothrow_t *)0x18);
  return a1;
}
