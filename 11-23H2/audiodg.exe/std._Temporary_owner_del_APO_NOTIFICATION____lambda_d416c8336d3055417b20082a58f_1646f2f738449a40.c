/*
 * XREFs of std::_Temporary_owner_del_APO_NOTIFICATION____lambda_d416c8336d3055417b20082a58f2fcdf___::__Temporary_owner_del_APO_NOTIFICATION____lambda_d416c8336d3055417b20082a58f2fcdf___
 * Callers:
 *     _CAPOEndpointNotificationsHandler::OnNotifyVolume2_::_1_::dtor$5
 *     _CAPOEndpointNotificationsHandler::OnNotifyVolume_::_1_::dtor$5
 *     _CAPOEndpointNotificationsHandler::OnPropertyValueChanged_::_1_::dtor$2
 *     _QueueInitialDeviceOrientationNotification_::_1_::dtor$1
 *     _QueueInitialEnhancementsEnabledNotification_::_1_::dtor$2
 *     _QueueInitialVolumeNotification_::_1_::dtor$1
 * Callees:
 *     ?CleanupApoNotification@@YAXPEAUAPO_NOTIFICATION@@@Z
 */

void __fastcall std::_Temporary_owner_del_APO_NOTIFICATION____lambda_d416c8336d3055417b20082a58f2fcdf___::__Temporary_owner_del_APO_NOTIFICATION____lambda_d416c8336d3055417b20082a58f2fcdf___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    CleanupApoNotification(*(struct APO_NOTIFICATION **)a1);
  }
}
