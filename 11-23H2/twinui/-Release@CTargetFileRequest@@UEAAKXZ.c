/*
 * XREFs of ?Release@CTargetFileRequest@@UEAAKXZ @ 0x180310C50
 * Callers:
 *     ?Release@CTargetFileRequest@@W7EAAKXZ @ 0x1800EE530 (-Release@CTargetFileRequest@@W7EAAKXZ.c)
 *     ?Release@CCurrentLocationRequest@@WBA@EAAKXZ @ 0x1800EE550 (-Release@CCurrentLocationRequest@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CTargetFileRequest::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs,Microsoft::WRL::FtmBase>::Release(this);
}
