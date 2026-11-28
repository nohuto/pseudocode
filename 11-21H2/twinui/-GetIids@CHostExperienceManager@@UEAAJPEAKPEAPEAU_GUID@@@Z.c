/*
 * XREFs of ?GetIids@CHostExperienceManager@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180213740
 * Callers:
 *     ?GetIids@CHostExperienceManager@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800CA7D0 (-GetIids@CHostExperienceManager@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CHostExperienceManager@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800CA7F0 (-GetIids@CHostExperienceManager@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CHostExperienceManager::GetIids(__int64 this, unsigned int *a2, GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>>(
           this,
           a2,
           a3);
}
