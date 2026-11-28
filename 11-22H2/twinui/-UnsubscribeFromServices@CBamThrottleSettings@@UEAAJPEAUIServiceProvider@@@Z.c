/*
 * XREFs of ?UnsubscribeFromServices@CBamThrottleSettings@@UEAAJPEAUIServiceProvider@@@Z @ 0x18008B7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CBamThrottleSettings::UnsubscribeFromServices(
        CBamThrottleSettings *this,
        struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v6)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v7; // rdx
  __int64 v9; // [rsp+50h] [rbp+20h] BYREF
  __int64 v10; // [rsp+60h] [rbp+30h] BYREF
  __int64 v11; // [rsp+68h] [rbp+38h] BYREF

  v11 = 0LL;
  v10 = 0LL;
  if ( *((_DWORD *)this + 70) )
  {
    QueryService = a2->QueryService;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v10);
    if ( ((int (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))QueryService)(
           a2,
           &SID_ImmersiveShellHookService,
           &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
           &v10) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 32LL))(v10, *((unsigned int *)this + 70));
  }
  if ( *((_DWORD *)this + 71) )
  {
    v9 = 0LL;
    v5 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 34);
    v6 = **v5;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
    if ( v6(v5, &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83, &v9) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 32LL))(v9, *((unsigned int *)this + 71));
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v11);
  AcquireSRWLockExclusive((PSRWLOCK)this + 17);
  v7 = *((_QWORD *)this + 34);
  *((_QWORD *)this + 34) = v11;
  v11 = v7;
  ReleaseSRWLockExclusive((PSRWLOCK)this + 17);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v10);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v11);
  return 0LL;
}
