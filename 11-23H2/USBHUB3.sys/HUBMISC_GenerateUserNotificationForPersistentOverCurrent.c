/*
 * XREFs of HUBMISC_GenerateUserNotificationForPersistentOverCurrent
 * Callers:
 *     HUBPSM20_NotifyingUserAboutPersistentOverCurrent
 * Callees:
 *     WMI_FireNotification
 *     WPP_RECORDER_SF_qqd
 */

int __fastcall HUBMISC_GenerateUserNotificationForPersistentOverCurrent(__int64 *a1)
{
  unsigned __int16 *v2; // rdi
  char v4[4]; // [rsp+38h] [rbp-10h]

  _InterlockedOr((volatile signed __int32 *)a1 + 334, 4u);
  v2 = (unsigned __int16 *)(a1 + 25);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v4 = *v2;
    WPP_RECORDER_SF_qqd(
      (PVOID)a1[179],
      2u,
      4u,
      0x73u,
      &WPP_e2814ce68acd3358790befd2e896c442_Traceguids,
      *a1,
      a1,
      *(_DWORD *)v4);
  }
  return WMI_FireNotification(*a1, *v2, 3);
}
