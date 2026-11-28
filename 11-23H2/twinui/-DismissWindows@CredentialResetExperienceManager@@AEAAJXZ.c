/*
 * XREFs of ?DismissWindows@CredentialResetExperienceManager@@AEAAJXZ @ 0x1802ECD14
 * Callers:
 *     _lambda_4c14d01991069263769ef9e06b4871e6_::operator() @ 0x180011DE0 (_lambda_4c14d01991069263769ef9e06b4871e6_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A5E8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180149268 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18022F73C (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@Vie.c)
 *     ??4?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1802EC92C (--4-$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CredentialResetExperienceManager::DismissWindows(RTL_SRWLOCK *this)
{
  __int64 *v1; // rdi
  unsigned int LastError; // ebx
  RTL_SRWLOCK *v3; // rbx
  int v4; // eax
  __int64 v5; // rdx
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp+18h] BYREF

  v1 = (__int64 *)&this[26];
  if ( this[26].Ptr )
  {
    v11 = 0LL;
    v3 = this + 25;
    AcquireSRWLockShared(this + 25);
    Microsoft::WRL::ComPtr<INtUserViewWrapper>::operator=((__int64 *)&v11, v1);
    if ( v3 )
      ReleaseSRWLockShared(v3);
    v10 = 0LL;
    v4 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
           &v11,
           &v10);
    LastError = v4;
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 48LL))(v10, &v9);
      LastError = v4;
      if ( v4 >= 0 )
      {
        if ( EnumWindows((WNDENUMPROC)lambda_ce6d05fcab00c775ccc752408287cfb9_::_lambda_invoker_cdecl_, v9) )
          LastError = 0;
        else
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x11A,
                        (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
                        v6);
        goto LABEL_13;
      }
      v5 = 263LL;
    }
    else
    {
      v5 = 260LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
LABEL_13:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v11);
    return LastError;
  }
  LastError = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xFB,
    (int)"shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
    (const char *)0x8000FFFFLL);
  return LastError;
}
