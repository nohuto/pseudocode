/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBandIDArray@@@Details@WRL@Microsoft@@IEAA@XZ
 * Callers:
 *     ??0CBandIDArray@@QEAA@XZ
 *     ??0CSharableItemSelectorFlyout@@QEAA@XZ
 *     ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z
 * Callees:
 *     ??0IImmersiveRawInputTouchNotification@@QEAA@XZ
 */

IImmersiveRawInputTouchNotification *__fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBandIDArray>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBandIDArray>(
        IImmersiveRawInputTouchNotification *a1)
{
  IImmersiveRawInputTouchNotification *result; // rax

  IImmersiveRawInputTouchNotification::IImmersiveRawInputTouchNotification(a1);
  *(_QWORD *)a1 = &Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  result = a1;
  *((_DWORD *)a1 + 3) = 1;
  return result;
}
