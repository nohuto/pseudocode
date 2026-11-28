/*
 * XREFs of ?Release@CAppInstanceFolder@@WDA@EAAKXZ @ 0x1800D1230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceFolder::Release(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IAppSwitcherNotificationService,IImmersiveApplicationNotification>::Release((volatile signed __int32 *)(a1 - 48));
}
