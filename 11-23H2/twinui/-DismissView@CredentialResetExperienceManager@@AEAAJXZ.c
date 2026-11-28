/*
 * XREFs of ?DismissView@CredentialResetExperienceManager@@AEAAJXZ @ 0x1802ECB9C
 * Callers:
 *     _lambda_4c14d01991069263769ef9e06b4871e6_::operator() @ 0x180011DE0 (_lambda_4c14d01991069263769ef9e06b4871e6_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?s_ReportRunning@CredentialResetExperienceManager@@CAX_N@Z @ 0x180012200 (-s_ReportRunning@CredentialResetExperienceManager@@CAX_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A5E8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802EC77C (--$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UINtUserViewWrapper@@@W.c)
 *     ??4?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1802EC92C (--4-$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CredentialResetExperienceManager::DismissView(RTL_SRWLOCK *this)
{
  __int64 *v1; // rdi
  unsigned int v2; // ebx
  RTL_SRWLOCK *v3; // rbx
  int v4; // eax
  int v5; // eax
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp+10h] BYREF

  v1 = (__int64 *)&this[26];
  if ( this[26].Ptr )
  {
    v10 = 0LL;
    v3 = this + 25;
    AcquireSRWLockShared(this + 25);
    Microsoft::WRL::ComPtr<INtUserViewWrapper>::operator=((__int64 *)&v10, v1);
    if ( v3 )
      ReleaseSRWLockShared(v3);
    v4 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64))(*v10)[3])(v10, 1LL);
    v2 = v4;
    if ( v4 >= 0 )
    {
      v9 = 0LL;
      v5 = Microsoft::WRL::ComPtr<INtUserViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
             &v10,
             &v9);
      v2 = v5;
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 344LL))(v9, 0LL);
        v2 = v5;
        if ( v5 >= 0 )
        {
          CredentialResetExperienceManager::s_ReportRunning(0);
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v9);
          v2 = 0;
          goto LABEL_13;
        }
        v6 = 302LL;
      }
      else
      {
        v6 = 301LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (int)"shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v9);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12A,
        (int)"shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
        (const char *)(unsigned int)v4);
    }
LABEL_13:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v10);
    return v2;
  }
  v2 = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x122,
    (int)"shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
    (const char *)0x8000FFFFLL);
  return v2;
}
