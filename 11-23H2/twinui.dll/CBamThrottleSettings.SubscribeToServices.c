/*
 * XREFs of ?SubscribeToServices@CBamThrottleSettings@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBamThrottleSettings::SubscribeToServices(CBamThrottleSettings *this, struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 v5; // r9
  HRESULT (__cdecl *v6)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  char *v7; // r14
  int v8; // ebx
  __int64 (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rbx
  int v12; // [rsp+60h] [rbp+30h] BYREF
  __int64 v13; // [rsp+70h] [rbp+40h] BYREF
  __int64 v14; // [rsp+78h] [rbp+48h] BYREF

  v14 = 0LL;
  v13 = 0LL;
  if ( *((_DWORD *)this + 74) )
  {
    v8 = 0;
  }
  else
  {
    QueryService = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v14);
    v12 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))QueryService)(
            a2,
            &SID_ImmersiveShellHookService,
            &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
            &v14);
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)&v12,
           L"shell\\twinui\\bamthrottlesettings\\lib\\bamthrottlesettingsimpl.cpp",
           (const unsigned __int16 *)0x1BD,
           v5,
           0LL) )
    {
      (*(void (__fastcall **)(__int64, void *, __int64, unsigned __int64, char *))(*(_QWORD *)v14 + 24LL))(
        v14,
        &unk_1804969A8,
        7LL,
        ((unsigned __int64)this + 96) & -(__int64)(this != (CBamThrottleSettings *)40),
        (char *)this + 280);
    }
    v6 = a2->lpVtbl->QueryService;
    v7 = (char *)this + 272;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 34);
    v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v6)(
           a2,
           &SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           (char *)this + 272);
    if ( v8 >= 0 )
    {
      v9 = *(__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))v7;
      v10 = ***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v7;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
      v8 = v10(v9, &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83, &v13);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v13 + 24LL))(
               v13,
               ((unsigned __int64)this + 104) & -(__int64)(this != (CBamThrottleSettings *)40),
               (char *)this + 284);
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v14);
  return (unsigned int)v8;
}
