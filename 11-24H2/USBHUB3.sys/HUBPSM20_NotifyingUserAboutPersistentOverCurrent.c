/*
 * XREFs of HUBPSM20_NotifyingUserAboutPersistentOverCurrent
 * Callers:
 *     <none>
 * Callees:
 *     HUBMISC_GenerateUserNotificationForPersistentOverCurrent
 */

__int64 __fastcall HUBPSM20_NotifyingUserAboutPersistentOverCurrent(__int64 a1)
{
  HUBMISC_GenerateUserNotificationForPersistentOverCurrent(*(__int64 **)(a1 + 960));
  return 3013LL;
}
