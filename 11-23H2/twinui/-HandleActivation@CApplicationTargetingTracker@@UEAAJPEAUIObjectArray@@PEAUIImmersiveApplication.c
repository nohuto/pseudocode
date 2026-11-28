/*
 * XREFs of ?HandleActivation@CApplicationTargetingTracker@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x18006BAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18002309C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F81C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CApplicationTargetingTracker::HandleActivation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct IUnknown *a4,
        unsigned int a5,
        int a6)
{
  int v8; // ecx
  int v9; // edi
  struct IUnknown *v11; // [rsp+20h] [rbp-18h] BYREF
  RTL_SRWLOCK *v12; // [rsp+28h] [rbp-10h] BYREF

  if ( a6 != 7 && a5 <= 0x12 )
  {
    v8 = 393554;
    if ( _bittest(&v8, a5) )
    {
      v9 = 0;
      if ( a5 == 1 )
      {
        v9 = 2;
      }
      else if ( a5 == 8 )
      {
        v9 = a4 != 0LL;
      }
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
      v12 = (RTL_SRWLOCK *)(a1 + 16);
      if ( v9 != *(_DWORD *)(a1 + 24) || v9 == 1 && !(unsigned int)SHIsSameObject(a4, *(struct IUnknown **)(a1 + 32)) )
      {
        *(_DWORD *)(a1 + 24) = v9;
        if ( *(struct IUnknown **)(a1 + 32) != a4 )
        {
          v11 = a4;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v11);
          v11 = *(struct IUnknown **)(a1 + 32);
          *(_QWORD *)(a1 + 32) = a4;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
        }
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
    }
  }
  return 0LL;
}
