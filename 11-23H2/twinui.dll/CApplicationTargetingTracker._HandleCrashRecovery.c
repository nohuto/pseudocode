/*
 * XREFs of ?_HandleCrashRecovery@CApplicationTargetingTracker@@AEAAXXZ
 * Callers:
 *     ?PerformDelayedInitialization@CApplicationTargetingTracker@@UEAAJXZ
 * Callees:
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_s_IsValidZBIDTarget@CApplicationTargetingTracker@@CA_NK@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CApplicationTargetingTracker::_HandleCrashRecovery(CApplicationTargetingTracker *this)
{
  int v1; // esi
  __int64 *v3; // rax
  void *v4; // rbx
  __int64 (__fastcall *v5)(void *, __int64 *); // rdi
  int v6; // eax
  char v7; // bl
  __int64 *v8; // rax
  char v9; // bl
  RTL_SRWLOCK *v10[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v11; // [rsp+60h] [rbp+30h] BYREF
  void *v12; // [rsp+68h] [rbp+38h] BYREF
  void *ppvOut; // [rsp+70h] [rbp+40h] BYREF
  __int64 v14; // [rsp+78h] [rbp+48h] BYREF

  v1 = 0;
  v14 = 0LL;
  ppvOut = 0LL;
  v12 = 0LL;
  v11 = 0;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
  v3 = CWRLObjectWithGITSite::SiteUnk((__int64)this, (__int64 *)v10);
  if ( IUnknown_QueryService(
         (IUnknown *)*v3,
         &IID_IImmersiveApplicationManager,
         &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
         &ppvOut) < 0
    || (v4 = ppvOut,
        v5 = *(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 32LL),
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14),
        v6 = v5(v4, &v14),
        v7 = 1,
        v6 < 0) )
  {
    v7 = 0;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v10);
  if ( v7 )
  {
    v1 = 1;
  }
  else
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
    v8 = CWRLObjectWithGITSite::SiteUnk((__int64)this, (__int64 *)v10);
    if ( IUnknown_QueryService((IUnknown *)*v8, &IID_IActiveZBand, &GUID_d97a25b9_e3df_444c_afc6_2d12c0ffee84, &v12) < 0
      || (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v12 + 24LL))(v12, &v11) < 0
      || (v9 = 1, !CApplicationTargetingTracker::_s_IsValidZBIDTarget(v11)) )
    {
      v9 = 0;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v10);
    if ( v9 && v11 == 1 )
    {
      v1 = 2;
    }
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 20);
  v10[0] = (RTL_SRWLOCK *)((char *)this + 160);
  *((_DWORD *)this + 42) = v1;
  Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=((IUnknown *)this + 22, &v14);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v10);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
}
