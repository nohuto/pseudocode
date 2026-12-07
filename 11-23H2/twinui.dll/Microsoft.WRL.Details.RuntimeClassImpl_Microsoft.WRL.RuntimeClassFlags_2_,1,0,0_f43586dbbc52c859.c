/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPersist@@UIOleWindow@@@Details@WRL@Microsoft@@IEAA@XZ
 * Callers:
 *     ??0CAlarmApplicationManagerStatics@@QEAA@XZ
 *     ??0CBrokeredAppointmentsManager@@QEAA@XZ
 *     ??0CLockScreenStatics@@QEAA@XZ
 *     ??0CSearchPaneBrokerWrapper@@QEAA@XZ
 *     ??0DummyUnknown@details@wil@@QEAA@XZ
 *     ??0FacadeWindow@@QEAA@XZ
 * Callees:
 *     ??0IImmersiveRawInputTouchNotification@@QEAA@XZ
 */

_DWORD *__fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPersist,IOleWindow>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPersist,IOleWindow>(
        _DWORD *a1)
{
  _DWORD *result; // rax

  IImmersiveRawInputTouchNotification::IImmersiveRawInputTouchNotification((IImmersiveRawInputTouchNotification *)a1);
  IImmersiveRawInputTouchNotification::IImmersiveRawInputTouchNotification((IImmersiveRawInputTouchNotification *)(a1 + 2));
  result = a1;
  a1[5] = 1;
  return result;
}
