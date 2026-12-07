/*
 * XREFs of ?UnRegisterNotification@FullscreenCXHExperienceManagerBase@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall FullscreenCXHExperienceManagerBase::UnRegisterNotification(FullscreenCXHExperienceManagerBase *this)
{
  RTL_SRWLOCK *v1; // rdi

  v1 = (RTL_SRWLOCK *)((char *)this + 56);
  AcquireSRWLockExclusive((PSRWLOCK)this + 7);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 8);
  if ( v1 )
  {
    ReleaseSRWLockExclusive(v1);
  }
  return 0LL;
}
