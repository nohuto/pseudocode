/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICourtesyEngine@SoftLanding@UI@Internal@Windows@@@Details@WRL@Microsoft@@IEAA@XZ
 * Callers:
 *     ??0CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAA@XZ
 * Callees:
 *     ??0IImmersiveRawInputTouchNotification@@QEAA@XZ
 */

IImmersiveRawInputTouchNotification *__fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::UI::SoftLanding::ICourtesyEngine>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::UI::SoftLanding::ICourtesyEngine>(
        IImmersiveRawInputTouchNotification *a1)
{
  IImmersiveRawInputTouchNotification *result; // rax

  IImmersiveRawInputTouchNotification::IImmersiveRawInputTouchNotification(a1);
  *(_QWORD *)a1 = &IBackgroundActivator::`vftable';
  result = a1;
  *((_DWORD *)a1 + 3) = 1;
  return result;
}
