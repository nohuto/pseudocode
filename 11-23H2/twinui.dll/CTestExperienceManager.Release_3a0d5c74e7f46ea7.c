/*
 * XREFs of ?Release@CTestExperienceManager@@UEAAKXZ
 * Callers:
 *     ?Release@CTestExperienceManager@@W7EAAKXZ
 *     ?Release@CTestExperienceManager@@WBA@EAAKXZ
 *     ?Release@CTestExperienceManager@@WBI@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CTestExperienceManager::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Release(this);
}
