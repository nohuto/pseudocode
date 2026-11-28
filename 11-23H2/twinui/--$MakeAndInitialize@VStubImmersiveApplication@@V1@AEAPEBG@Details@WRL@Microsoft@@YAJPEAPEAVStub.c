/*
 * XREFs of ??$MakeAndInitialize@VStubImmersiveApplication@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVStubImmersiveApplication@@AEAPEBG@Z @ 0x1802DD424
 * Callers:
 *     _anonymous_namespace_::TerminateStickyApplication @ 0x1802E0764 (_anonymous_namespace_--TerminateStickyApplication.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationStateChangeOutOfProcNotificationService@@@WRL@Microsoft@@IEAAKXZ @ 0x18008FBD4 (-InternalRelease@-$ComPtr@UIApplicationStateChangeOutOfProcNotificationService@@@WRL@Microsoft@@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800D6F20 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VInkWorkspaceHostedAppsManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1802DE1AC (--1-$MakeAllocator@VInkWorkspaceHostedAppsManager@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@StubImmersiveApplication@@QEAAJPEBG@Z @ 0x1802DF570 (-RuntimeClassInitialize@StubImmersiveApplication@@QEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<StubImmersiveApplication,StubImmersiveApplication,unsigned short const * &>(
        StubImmersiveApplication **a1,
        const unsigned __int16 **a2)
{
  StubImmersiveApplication *v4; // rax
  StubImmersiveApplication *v5; // rbx
  int v6; // edi
  StubImmersiveApplication *v8; // [rsp+30h] [rbp+8h] BYREF
  StubImmersiveApplication *v9; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = (StubImmersiveApplication *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  v8 = v4;
  if ( !v4 )
  {
    v6 = -2147024882;
LABEL_7:
    Microsoft::WRL::Details::MakeAllocator<InkWorkspaceHostedAppsManager>::~MakeAllocator<InkWorkspaceHostedAppsManager>(&v8);
    return (unsigned int)v6;
  }
  *((_DWORD *)v4 + 3) = 1;
  *(_QWORD *)v4 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveApplication>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)v5 = &StubImmersiveApplication::`vftable';
  *((_QWORD *)v5 + 2) = 0LL;
  v9 = v5;
  v8 = 0LL;
  v6 = StubImmersiveApplication::RuntimeClassInitialize(v5, *a2);
  if ( v6 < 0 )
  {
    Microsoft::WRL::ComPtr<IApplicationStateChangeOutOfProcNotificationService>::InternalRelease((__int64 *)&v9);
    goto LABEL_7;
  }
  (*(void (__fastcall **)(StubImmersiveApplication *))(*(_QWORD *)v5 + 8LL))(v5);
  *a1 = v5;
  Microsoft::WRL::ComPtr<IApplicationStateChangeOutOfProcNotificationService>::InternalRelease((__int64 *)&v9);
  return 0LL;
}
