/*
 * XREFs of ?AddEndpointVolumeNotificationClient@CAPOEndpointNotificationsHandler@@QEAAXW4APO_NOTIFICATION_TYPE@@PEAVCAPOProcessingHostObject@@@Z
 * Callers:
 *     ?AddEndpointVolumeNotificationClient@CAPOProcessingHost@@AEAAJW4APO_NOTIFICATION_TYPE@@PEAUAUDIO_ENDPOINT_VOLUME_APO_NOTIFICATION_DESCRIPTOR@@PEAVCAPOProcessingHostObject@@@Z
 * Callees:
 *     ?AddEndpointVolumeNotificationClient@CAPOEndpointNotificationsHandler@@AEAAXAEAV?$forward_list@V?$com_ptr_t@VCAPOProcessingHostObject@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAPOProcessingHostObject@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAVCAPOProcessingHostObject@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAPOEndpointNotificationsHandler::AddEndpointVolumeNotificationClient(__int64 a1, int a2, __int64 a3)
{
  _RTL_CRITICAL_SECTION *v6; // rsi
  const char *v7; // r9
  _QWORD *v8; // rdx

  v6 = (_RTL_CRITICAL_SECTION *)(a1 + 96);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  v8 = (_QWORD *)(a1 + 152);
  if ( a2 != 1 )
  {
    v8 = (_QWORD *)(a1 + 160);
  }
  CAPOEndpointNotificationsHandler::AddEndpointVolumeNotificationClient(
    (CAPOEndpointNotificationsHandler *)a1,
    v8,
    a3,
    v7);
  if ( v6 )
  {
    LeaveCriticalSection(v6);
  }
}
