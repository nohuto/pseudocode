/*
 * XREFs of _anonymous_namespace_::GetApplicationState
 * Callers:
 *     ?OnApplicationStateChanged@NotesManager@@EEAAJPEBGW4PLM_STATE_CHANGE@@@Z
 *     _anonymous_namespace_::TerminateStickyApplication
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_45e028afa451403ab174d330af078cd5___::Run
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@UIApplicationStateChangeOutOfProcNotificationService@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall anonymous_namespace_::GetApplicationState(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // ebx
  HRESULT v5; // eax
  LPVOID v6; // rbx
  __int64 (__fastcall *v7)(LPVOID, SID *, GUID *, __int64 *); // rdi
  int v8; // eax
  HANDLE CurrentProcess; // rax
  int UserContext; // eax
  wil::details::in1diag3 *v11; // rcx
  __int64 v12; // rdx
  int v13; // eax
  HANDLE TokenHandle; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v17; // [rsp+78h] [rbp+38h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp+40h] BYREF
  __int64 v19; // [rsp+88h] [rbp+48h] BYREF

  if ( a2 )
  {
    *a2 = 0;
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppv);
    v5 = CoCreateInstance(
           &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
           0LL,
           0x404u,
           &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
           &ppv);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1063LL,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v5);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppv);
      return v4;
    }
    v17 = 0LL;
    v6 = ppv;
    v7 = *(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL);
    Microsoft::WRL::ComPtr<IApplicationStateChangeOutOfProcNotificationService>::InternalRelease(&v17);
    v8 = v7(v6, &SID_ProcessLifetimeManagerControl, &GUID_2f3eca0f_a0a7_445b_8f88_f6260a7dac04, &v17);
    v4 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1066LL,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v8);
      Microsoft::WRL::ComPtr<IApplicationStateChangeOutOfProcNotificationService>::InternalRelease(&v17);
      goto LABEL_18;
    }
    v19 = 0LL;
    TokenHandle = 0LL;
    CurrentProcess = GetCurrentProcess();
    if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) < 0 )
    {
      UserContext = UMgrQueryUserContext(0LL, (__int64)&v19);
      v11 = retaddr;
      if ( UserContext < 0 )
      {
        v12 = 1077LL;
        goto LABEL_12;
      }
    }
    else
    {
      UserContext = UMgrQueryUserContext((__int64)TokenHandle, (__int64)&v19);
      v11 = retaddr;
      if ( UserContext < 0 )
      {
        v12 = 1072LL;
LABEL_12:
        wil::details::in1diag3::_Log_Hr(
          v11,
          v12,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)UserContext);
      }
    }
    v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _DWORD *))(*(_QWORD *)v17 + 24LL))(v17, v19, a1, a2);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1079LL,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v13);
    }
    if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      CloseHandle(TokenHandle);
    }
    Microsoft::WRL::ComPtr<IApplicationStateChangeOutOfProcNotificationService>::InternalRelease(&v17);
    v4 = 0;
    goto LABEL_18;
  }
  v4 = -2147467261;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1056LL,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)0x80004003LL);
  return v4;
}
