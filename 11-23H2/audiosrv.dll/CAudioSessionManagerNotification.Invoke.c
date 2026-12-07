/*
 * XREFs of ?Invoke@CAudioSessionManagerNotification@@UEAAJVCAudioSessionNotificationProcess@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_d
 *     WPP_SF_dd
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioSessionManagerNotification::Invoke(__int64 a1, __int64 *a2)
{
  int MediaEvent; // ebx
  int v5; // eax
  int v6; // ebp
  unsigned int v7; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax

  MediaEvent = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 644LL)
    && (v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 48LL))(*a2),
        v6 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 644LL),
        v6 != v5) )
  {
    if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 48LL))(*a2);
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Cu,
        (__int64)&WPP_c22fced76a16385f24e46043528014d7_Traceguids,
        v9,
        v6);
    }
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 40LL))(*a2);
    MediaEvent = GenerateMediaEvent(*(_QWORD *)(a1 + 8), v7);
    if ( MediaEvent )
    {
      if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 40LL))(*a2);
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Au,
          (__int64)&WPP_c22fced76a16385f24e46043528014d7_Traceguids,
          v10);
      }
      if ( MediaEvent < 0 )
      {
        AudSrvTraceLoggingErrorHelper("CAudioSessionManagerNotification::Invoke", 748, MediaEvent);
      }
    }
    else if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 40LL))(*a2);
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Bu,
        (__int64)&WPP_c22fced76a16385f24e46043528014d7_Traceguids,
        v11);
    }
  }
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(a2);
  return (unsigned int)MediaEvent;
}
