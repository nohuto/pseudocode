/*
 * XREFs of ?UnregisterInternalAudioSessionNotificationClients@CAudioSessionManager@@AEAAXPEAVCAudioSession@@@Z
 * Callers:
 *     ??1CAudioSessionManager@@QEAA@XZ
 *     ?CreateAudioSession@CAudioSessionManager@@QEAAJPEAUIAudioProcess@@AEAVCAudioSessionInstanceId@@KKKPEAPEAVCAudioSession@@@Z
 *     ?Disconnect@CAudioSessionManager@@QEAAJW4AudioServerSessionDisconnectReason@@_N@Z
 *     ?OnSessionStateChanged@CAudioSessionManager@@QEAAJPEAUIAudioSessionInfo@@W4_AudioSessionState@@1@Z
 *     wil::details::lambda_call__lambda_3cfec5bda1d5e09fb1a844d56d850595___::_lambda_call__lambda_3cfec5bda1d5e09fb1a844d56d850595___
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CAudioSessionManager::UnregisterInternalAudioSessionNotificationClients(
        CAudioSessionManager *this,
        struct CAudioSession *a2)
{
  _QWORD *i; // rbx

  for ( i = (_QWORD *)*((_QWORD *)this + 36); i; i = (_QWORD *)*i )
  {
    (*(void (__fastcall **)(struct CAudioSession *, _QWORD))(*(_QWORD *)a2 + 160LL))(a2, i[1]);
  }
}
