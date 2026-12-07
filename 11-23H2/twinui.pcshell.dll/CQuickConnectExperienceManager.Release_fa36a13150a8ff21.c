/*
 * XREFs of ?Release@CQuickConnectExperienceManager@@UEAAKXZ
 * Callers:
 *     ?Release@CQuickConnectExperienceManager@@W7EAAKXZ
 *     ?Release@CQuickConnectExperienceManager@@WBA@EAAKXZ
 *     ?Release@CQuickConnectExperienceManager@@WBI@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILightDismissNotification@@UIQuickConnectExperienceManager@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CQuickConnectExperienceManager::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,ILightDismissNotification,Windows::Internal::Shell::Experience::IQuickConnectExperienceManager>::Release(this);
}
