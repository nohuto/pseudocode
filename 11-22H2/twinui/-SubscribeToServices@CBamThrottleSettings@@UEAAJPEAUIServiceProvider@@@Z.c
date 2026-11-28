/*
 * XREFs of ?SubscribeToServices@CBamThrottleSettings@@UEAAJPEAUIServiceProvider@@@Z @ 0x180077C30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x18007809C (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBamThrottleSettings::SubscribeToServices(CBamThrottleSettings *this, struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  unsigned int v5; // r9d
  HRESULT (__cdecl *v6)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  char *v7; // r14
  int v8; // ebx
  __int64 (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rbx
  unsigned __int64 *v12; // [rsp+28h] [rbp-8h]
  unsigned __int64 *savedregs; // [rsp+30h] [rbp+0h]
  int v14; // [rsp+60h] [rbp+30h] BYREF
  __int64 v15; // [rsp+70h] [rbp+40h] BYREF
  __int64 v16; // [rsp+78h] [rbp+48h] BYREF

  v16 = 0LL;
  v15 = 0LL;
  if ( *((_DWORD *)this + 74) )
  {
    v8 = 0;
  }
  else
  {
    QueryService = a2->QueryService;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v16);
    v14 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))QueryService)(
            a2,
            &SID_ImmersiveShellHookService,
            &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
            &v16);
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)&v14,
           L"shell\\twinui\\bamthrottlesettings\\lib\\bamthrottlesettingsimpl.cpp",
           (const unsigned __int16 *)0x1BD,
           v5,
           0LL,
           v12,
           savedregs) )
    {
      (*(void (__fastcall **)(__int64, void *, __int64, unsigned __int64, char *))(*(_QWORD *)v16 + 24LL))(
        v16,
        &unk_180497998,
        7LL,
        ((unsigned __int64)this + 96) & -(__int64)(this != (CBamThrottleSettings *)40),
        (char *)this + 280);
    }
    v6 = a2->QueryService;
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
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
      v8 = v10(v9, &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83, &v15);
      if ( v8 >= 0 )
        v8 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v15 + 24LL))(
               v15,
               ((unsigned __int64)this + 104) & -(__int64)(this != (CBamThrottleSettings *)40),
               (char *)this + 284);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v16);
  return (unsigned int)v8;
}
