/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICourtesyEngine@SoftLanding@UI@Internal@Windows@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x1803BC32C
 * Callers:
 *     ??0CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAA@XZ @ 0x1803BC35C (--0CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAA@XZ.c)
 * Callees:
 *     ??0IImmersiveRawInputTouchNotification@@QEAA@XZ @ 0x18005D604 (--0IImmersiveRawInputTouchNotification@@QEAA@XZ.c)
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
