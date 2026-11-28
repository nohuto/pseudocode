/*
 * XREFs of ?_HandleCrashRecovery@CApplicationTargetingTracker@@AEAAXXZ @ 0x180032880
 * Callers:
 *     ?PerformDelayedInitialization@CApplicationTargetingTracker@@UEAAJXZ @ 0x180031C50 (-PerformDelayedInitialization@CApplicationTargetingTracker@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_s_IsValidZBIDTarget@CApplicationTargetingTracker@@CA_NK@Z @ 0x180031C6C (-_s_IsValidZBIDTarget@CApplicationTargetingTracker@@CA_NK@Z.c)
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180031C8C (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveApplication@@@Z @ 0x180031D98 (-_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersive.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180032A2C (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CApplicationTargetingTracker::_HandleCrashRecovery(CApplicationTargetingTracker *this)
{
  int v1; // esi
  IUnknown **v3; // rax
  void *v4; // rbx
  __int64 (__fastcall *v5)(void *, __int64 *); // rdi
  int v6; // eax
  char v7; // bl
  IUnknown **v8; // rax
  char v9; // bl
  _QWORD v10[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v11; // [rsp+60h] [rbp+30h] BYREF
  __int64 v12; // [rsp+68h] [rbp+38h] BYREF
  void *v13; // [rsp+70h] [rbp+40h] BYREF
  void *ppvOut; // [rsp+78h] [rbp+48h] BYREF

  v1 = 0;
  v12 = 0LL;
  ppvOut = 0LL;
  v13 = 0LL;
  v11 = 0;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
  v3 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk(this, v10);
  if ( IUnknown_QueryService(
         *v3,
         &IID_IImmersiveApplicationManager,
         &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
         &ppvOut) < 0
    || (v4 = ppvOut,
        v5 = *(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 32LL),
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12),
        v6 = v5(v4, &v12),
        v7 = 1,
        v6 < 0) )
  {
    v7 = 0;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v10);
  if ( v7 )
  {
    v1 = 1;
  }
  else
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
    v8 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk(this, v10);
    if ( IUnknown_QueryService(*v8, &IID_IActiveZBand, &GUID_d97a25b9_e3df_444c_afc6_2d12c0ffee84, &v13) < 0
      || (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v13 + 24LL))(v13, &v11) < 0
      || (v9 = 1, !CApplicationTargetingTracker::_s_IsValidZBIDTarget(v11)) )
    {
      v9 = 0;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v10);
    if ( v9 && v11 == 1 )
      v1 = 2;
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 27);
  v10[0] = (char *)this + 216;
  *((_DWORD *)this + 56) = v1;
  Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=((__int64 *)this + 29, &v12);
  CApplicationTargetingTracker::_QueueNotification(this, v1, v12);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)v10);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
}
