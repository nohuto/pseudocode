/*
 * XREFs of ?Release@CTargetFileRequest@@UEAAKXZ @ 0x1803111C0
 * Callers:
 *     ?Release@CTargetFileRequest@@W7EAAKXZ @ 0x1800EEBB0 (-Release@CTargetFileRequest@@W7EAAKXZ.c)
 *     ?Release@CCurrentLocationRequest@@WBA@EAAKXZ @ 0x1800EEBD0 (-Release@CCurrentLocationRequest@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CTargetFileRequest::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs,Microsoft::WRL::FtmBase>::Release(this);
}
