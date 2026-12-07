/*
 * XREFs of ?AddMicBoostNotificationClient@CAPOProcessingHost@@AEAAJPEAUAUDIO_MICROPHONE_BOOST_APO_NOTIFICATION_DESCRIPTOR@@PEAVCAPOProcessingHostObject@@@Z
 * Callers:
 *     ?RegisterAPONotifications@CAPOProcessingHost@@UEAAJPEAUIAudioProcessingObjectNotifications@@@Z
 * Callees:
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddNotificationClient@CMicBoostNotificationsHandler@@QEAAJPEAVCAPOProcessingHostObject@@@Z
 *     ?GetMicBoostNotificationHandler@CAPOProcessingHost@@AEAAJPEAUIMMDevice@@PEAPEAVCMicBoostNotificationsHandler@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAPOProcessingHost::AddMicBoostNotificationClient(
        CAPOProcessingHost *this,
        struct IMMDevice **a2,
        struct CAPOProcessingHostObject *a3)
{
  struct IMMDevice *v4; // rdx
  int MicBoostNotificationHandler; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct CMicBoostNotificationsHandler *v8; // [rsp+38h] [rbp+10h] BYREF

  v4 = *a2;
  if ( v4 )
  {
    v8 = 0LL;
    MicBoostNotificationHandler = CAPOProcessingHost::GetMicBoostNotificationHandler(this, v4, &v8);
    if ( MicBoostNotificationHandler >= 0 )
    {
      CMicBoostNotificationsHandler::AddNotificationClient(v8, a3);
      MicBoostNotificationHandler = 0;
    }
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v8);
  }
  else
  {
    MicBoostNotificationHandler = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      255LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
      (const char *)0x80004003LL);
  }
  return (unsigned int)MicBoostNotificationHandler;
}
