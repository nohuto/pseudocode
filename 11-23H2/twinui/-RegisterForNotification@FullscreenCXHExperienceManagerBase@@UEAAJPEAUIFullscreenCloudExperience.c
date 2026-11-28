/*
 * XREFs of ?RegisterForNotification@FullscreenCXHExperienceManagerBase@@UEAAJPEAUIFullscreenCloudExperienceManagerNotification@@@Z @ 0x1802ED390
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A5E8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall FullscreenCXHExperienceManagerBase::RegisterForNotification(
        RTL_SRWLOCK *this,
        struct IFullscreenCloudExperienceManagerNotification *a2)
{
  RTL_SRWLOCK *v2; // rbx
  struct IFullscreenCloudExperienceManagerNotification *Ptr; // [rsp+30h] [rbp+8h] BYREF

  v2 = this + 7;
  AcquireSRWLockExclusive(this + 7);
  if ( this[8].Ptr != a2 )
  {
    Ptr = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&Ptr);
    Ptr = (struct IFullscreenCloudExperienceManagerNotification *)this[8].Ptr;
    this[8].Ptr = a2;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&Ptr);
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return 0LL;
}
