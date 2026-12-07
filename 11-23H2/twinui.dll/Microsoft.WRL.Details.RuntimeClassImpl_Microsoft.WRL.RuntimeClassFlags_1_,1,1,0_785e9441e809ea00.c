/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UIContactUIHelper2@5678@@Details@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ??0CHostedFlyoutHandler@@QEAA@XZ
 *     ??0ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ
 * Callees:
 *     ??0IImmersiveRawInputTouchNotification@@QEAA@XZ
 */

_QWORD *__fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper2>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper2>(
        _QWORD *a1)
{
  _QWORD *result; // rax

  IImmersiveRawInputTouchNotification::IImmersiveRawInputTouchNotification((IImmersiveRawInputTouchNotification *)a1);
  IImmersiveRawInputTouchNotification::IImmersiveRawInputTouchNotification((IImmersiveRawInputTouchNotification *)(a1 + 1));
  IImmersiveRawInputTouchNotification::IImmersiveRawInputTouchNotification((IImmersiveRawInputTouchNotification *)(a1 + 2));
  result = a1;
  a1[4] = 1LL;
  return result;
}
