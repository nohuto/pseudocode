/*
 * XREFs of ?SetEvent@details@wil@@YAXPEAX@Z
 * Callers:
 *     ?AddStream@CAudioSession@@UEAAJPEAVCAudioStream@@@Z
 *     ?CloseAudioHandle@CAudioStream@@QEAAJXZ
 *     ?DoShutdownADG@CAudioDGProcess@@AEAAJXZ
 *     ?OnMfxEffectsChanged@CAudioStream@@QEAAXXZ
 *     ?OnPropertyValueChanged@CMMNotificationDelegator@AudioEffectsWatcher@@UEAAJPEBGU_tagpropertykey@@@Z
 *     ?ProcessWorkItem@CWorkFifo@@AEAAXXZ
 *     ?Shutdown@CWorkFifo@@QEAAXXZ
 *     ?TimerCallback@CWorkFifo@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 */

void __fastcall wil::details::SetEvent(wil::details *this, void *a2)
{
  __int64 v2; // r8
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !SetEvent(this) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x92D, v2, v3);
  }
}
