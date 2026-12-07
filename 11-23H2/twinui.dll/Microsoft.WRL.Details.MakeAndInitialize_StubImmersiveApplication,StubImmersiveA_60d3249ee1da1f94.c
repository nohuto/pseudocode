/*
 * XREFs of ??$MakeAndInitialize@VStubImmersiveApplication@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVStubImmersiveApplication@@AEAPEBG@Z
 * Callers:
 *     _anonymous_namespace_::TerminateStickyApplication
 * Callees:
 *     ??1?$MakeAllocator@VInkWorkspaceHostedAppsManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIApplicationStateChangeOutOfProcNotificationService@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@StubImmersiveApplication@@QEAAJPEBG@Z
 *     _guard_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<StubImmersiveApplication,StubImmersiveApplication,unsigned short const * &>(
        StubImmersiveApplication **a1,
        char **a2)
{
  StubImmersiveApplication *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  StubImmersiveApplication *v7; // rbx
  int v8; // edi
  StubImmersiveApplication *v10; // [rsp+30h] [rbp+8h] BYREF
  StubImmersiveApplication *v11; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = (StubImmersiveApplication *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v4;
  v10 = v4;
  if ( !v4 )
  {
    v8 = -2147024882;
LABEL_7:
    Microsoft::WRL::Details::MakeAllocator<InkWorkspaceHostedAppsManager>::~MakeAllocator<InkWorkspaceHostedAppsManager>((__int64 *)&v10);
    return (unsigned int)v8;
  }
  *((_DWORD *)v4 + 3) = 1;
  *(_QWORD *)v4 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveApplication>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_QWORD *)v7 = &StubImmersiveApplication::`vftable';
  *((_QWORD *)v7 + 2) = 0LL;
  v11 = v7;
  v10 = 0LL;
  v8 = StubImmersiveApplication::RuntimeClassInitialize(v7, *a2, v5, v6);
  if ( v8 < 0 )
  {
    Microsoft::WRL::ComPtr<IApplicationStateChangeOutOfProcNotificationService>::InternalRelease((__int64 *)&v11);
    goto LABEL_7;
  }
  (*(void (__fastcall **)(StubImmersiveApplication *))(*(_QWORD *)v7 + 8LL))(v7);
  *a1 = v7;
  Microsoft::WRL::ComPtr<IApplicationStateChangeOutOfProcNotificationService>::InternalRelease((__int64 *)&v11);
  return 0LL;
}
