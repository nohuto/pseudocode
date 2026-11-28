/*
 * XREFs of _anonymous_namespace_::TerminateStickyApplication @ 0x1802E0764
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_45e028afa451403ab174d330af078cd5___::Run @ 0x1802DF4F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_45e028afa451403ab174d330af078cd5___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationStateChangeOutOfProcNotificationService@@@WRL@Microsoft@@IEAAKXZ @ 0x18008FBD4 (-InternalRelease@-$ComPtr@UIApplicationStateChangeOutOfProcNotificationService@@@WRL@Microsoft@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800D6F20 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VStubImmersiveApplication@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVStubImmersiveApplication@@AEAPEBG@Z @ 0x1802DD424 (--$MakeAndInitialize@VStubImmersiveApplication@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVStub.c)
 *     _anonymous_namespace_::GetApplicationState @ 0x1802DE998 (_anonymous_namespace_--GetApplicationState.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall anonymous_namespace_::TerminateStickyApplication(const unsigned __int16 *a1)
{
  int ApplicationState; // eax
  int v2; // eax
  int v3; // ebx
  HRESULT v4; // eax
  LPVOID v5; // rbx
  __int64 (__fastcall *v6)(LPVOID, SID *, GUID *, __int64 *); // rdi
  int v7; // eax
  __int64 v9; // [rsp+30h] [rbp-10h] BYREF
  StubImmersiveApplication *v10; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  const unsigned __int16 *v12; // [rsp+60h] [rbp+20h] BYREF
  int v13; // [rsp+68h] [rbp+28h] BYREF
  int v14; // [rsp+70h] [rbp+30h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+38h] BYREF

  v12 = a1;
  v13 = 0;
  ApplicationState = anonymous_namespace_::GetApplicationState((__int64)a1, &v13);
  if ( ApplicationState < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x43F,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)ApplicationState);
  if ( (unsigned int)(v13 - 4) > 1 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IApplicationStateChangeOutOfProcNotificationService>::InternalRelease((__int64 *)&v10);
    v2 = Microsoft::WRL::Details::MakeAndInitialize<StubImmersiveApplication,StubImmersiveApplication,unsigned short const * &>(
           &v10,
           &v12);
    v3 = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x445,
        (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v2);
LABEL_13:
      Microsoft::WRL::ComPtr<IApplicationStateChangeOutOfProcNotificationService>::InternalRelease((__int64 *)&v10);
      return (unsigned int)v3;
    }
    v14 = 0;
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppv);
    v4 = CoCreateInstance(&CLSID_ShellServiceHost, 0LL, 0x404u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
    v3 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x44D,
        (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v4);
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppv);
      goto LABEL_13;
    }
    v9 = 0LL;
    v5 = ppv;
    v6 = *(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
    v7 = v6(v5, &SID_ProcessLifetimeManagerControl, &GUID_69c083b1_7f6f_490d_9d77_c0219a95b25d, &v9);
    v3 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x450,
        (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v7);
LABEL_11:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
      goto LABEL_12;
    }
    v3 = (*(__int64 (__fastcall **)(__int64, StubImmersiveApplication *, __int64, int *))(*(_QWORD *)v9 + 96LL))(
           v9,
           v10,
           2LL,
           &v14);
    if ( v3 < 0 )
      goto LABEL_11;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppv);
    Microsoft::WRL::ComPtr<IApplicationStateChangeOutOfProcNotificationService>::InternalRelease((__int64 *)&v10);
  }
  return 0LL;
}
