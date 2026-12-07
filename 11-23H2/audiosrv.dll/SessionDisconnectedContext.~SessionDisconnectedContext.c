/*
 * XREFs of ??1SessionDisconnectedContext@@QEAA@XZ
 * Callers:
 *     ?DoHandleSessionDisconnect@CMonitor@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

void __fastcall SessionDisconnectedContext::~SessionDisconnectedContext(SessionDisconnectedContext *this)
{
  _TP_WORK *v2; // rcx

  v2 = (_TP_WORK *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    CloseThreadpoolWork(v2);
  }
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)this + 1);
}
