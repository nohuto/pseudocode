/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBackstackApp@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x1801A5648
 * Callers:
 *     ??0CBackstackApp@@QEAA@PEAUIImmersiveApplication@@@Z @ 0x1801A5678 (--0CBackstackApp@@QEAA@PEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ??0IImmersiveRawInputTouchNotification@@QEAA@XZ @ 0x18005D4F4 (--0IImmersiveRawInputTouchNotification@@QEAA@XZ.c)
 */

IImmersiveRawInputTouchNotification *__fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBackstackApp>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBackstackApp>(
        IImmersiveRawInputTouchNotification *a1)
{
  IImmersiveRawInputTouchNotification *result; // rax

  IImmersiveRawInputTouchNotification::IImmersiveRawInputTouchNotification(a1);
  *(_QWORD *)a1 = &Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>::`vftable';
  result = a1;
  *((_DWORD *)a1 + 3) = 1;
  return result;
}
