/*
 * XREFs of ?AddNotificationClient@CMicBoostNotificationsHandler@@QEAAJPEAVCAPOProcessingHostObject@@@Z
 * Callers:
 *     ?AddMicBoostNotificationClient@CAPOProcessingHost@@AEAAJPEAUAUDIO_MICROPHONE_BOOST_APO_NOTIFICATION_DESCRIPTOR@@PEAVCAPOProcessingHostObject@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??0?$com_ptr_t@VCAPOProcessingHostObject@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCAPOProcessingHostObject@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RegisterMicBoostNotification@CMicBoostNotificationsHandler@@AEAAJXZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMicBoostNotificationsHandler::AddNotificationClient(
        CMicBoostNotificationsHandler *this,
        struct CAPOProcessingHostObject *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  _QWORD *v5; // rsi
  __int64 **i; // rax
  __int64 result; // rax
  int v8; // eax
  _QWORD *v9; // rdi
  const char *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 72);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  v5 = (_QWORD *)((char *)this + 120);
  for ( i = (__int64 **)*((_QWORD *)this + 15); i; i = (__int64 **)*i )
  {
    if ( i[1] == (__int64 *)a2 )
    {
      if ( v4 )
      {
        LeaveCriticalSection(v4);
      }
      return 0LL;
    }
  }
  try
  {
    v8 = CMicBoostNotificationsHandler::RegisterMicBoostNotification(this);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        116LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apomicboostnotificationshandler.cpp",
        (const char *)(unsigned int)v8);
    }
    v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(16LL);
    wil::com_ptr_t<CAPOProcessingHostObject,wil::err_returncode_policy>::com_ptr_t<CAPOProcessingHostObject,wil::err_returncode_policy>(
      v9 + 1,
      (__int64)a2);
    *v9 = *v5;
    *v5 = v9;
    if ( v4 )
    {
      LeaveCriticalSection(v4);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7A,
                           (unsigned int)"avcore\\audiocore\\server\\audiodg\\exe\\apomicboostnotificationshandler.cpp",
                           v10);
  }
  return result;
}
