/*
 * XREFs of ?RuntimeClassInitialize@WindowManagerBridge@@QEAAJPEAUIWindowEventDispatcherInternal@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VWindowManagerBridge@@UIWindowManagerBridge@@PEAVWindowEventDispatcher@@@Details@WRL@Microsoft@@YAJPEAPEAUIWindowManagerBridge@@$$QEAPEAVWindowEventDispatcher@@@Z
 * Callees:
 *     ??$?0$0DK@@StringReference@Internal@Windows@@QEAA@AEAY0DK@$$CBG@Z
 *     ??4?$com_ptr_t@UIWindowEventDispatcherInternal@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIWindowEventDispatcherInternal@@@Z
 *     ?CloseHandle@details@wil@@YAXPEAX@Z
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?StartWindowWatcher@WindowManagerBridge@@AEAAJXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WindowEventDispatcher_ConnectedToWindowManager@ViewManagerInteropTraceLogging@@SAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WindowManagerBridge::RuntimeClassInitialize(
        WindowManagerBridge *this,
        struct IWindowEventDispatcherInternal *a2)
{
  wil::details *v3; // rcx
  HANDLE Event; // r14
  wil::details *v5; // rsi
  DWORD LastError; // ebx
  void *v7; // rdx
  signed int LastErrorFailHr; // eax
  wil::details *v9; // rcx
  HANDLE v10; // r14
  wil::details *v11; // rsi
  DWORD v12; // ebx
  void *v13; // rdx
  signed int v14; // eax
  __int64 v15; // rcx
  __int64 *v16; // rax
  int ActivationFactory; // eax
  __int64 v18; // rcx
  int v19; // eax
  int started; // eax
  wil *v21; // rcx
  int v23; // eax
  WindowManagerBridge *v24; // rbx
  void *v25; // rdx
  int v26; // ebx
  char v27; // al
  int v28; // [rsp+20h] [rbp-68h]
  unsigned int v29; // [rsp+30h] [rbp-58h] BYREF
  WindowManagerBridge *v30; // [rsp+38h] [rbp-50h] BYREF
  HSTRING string; // [rsp+40h] [rbp-48h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v30 = this;
  wil::com_ptr_t<IWindowEventDispatcherInternal,wil::err_exception_policy>::operator=((__int64 *)this + 35, (__int64)a2);
  Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    v5 = (wil::details *)*((_QWORD *)this + 33);
    if ( v5 )
    {
      LastError = GetLastError();
      wil::details::CloseHandle(v5, v7);
      SetLastError(LastError);
    }
    *((_QWORD *)this + 33) = Event;
    LastErrorFailHr = 0;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v3);
  }
  try
  {
    if ( LastErrorFailHr < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        51LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windowmanagerbridge.cpp",
        (const char *)(unsigned int)LastErrorFailHr,
        v28);
    }
    v10 = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    if ( v10 )
    {
      GetLastError();
      v11 = (wil::details *)*((_QWORD *)this + 34);
      if ( v11 )
      {
        v12 = GetLastError();
        wil::details::CloseHandle(v11, v13);
        SetLastError(v12);
      }
      *((_QWORD *)this + 34) = v10;
      v14 = 0;
    }
    else
    {
      v14 = wil::details::GetLastErrorFailHr(v9);
    }
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        53LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windowmanagerbridge.cpp",
        (const char *)(unsigned int)v14,
        v28);
    }
    v15 = *((_QWORD *)this + 23);
    *((_QWORD *)this + 23) = 0LL;
    if ( v15 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    v16 = (__int64 *)Windows::Internal::StringReference::StringReference(
                       &string,
                       L"Windows.Internal.ApplicationModel.WindowManagement.Window");
    ActivationFactory = RoGetActivationFactory(
                          *v16,
                          (__int64)&GUID_5e75aba7_c424_4076_9d47_409a1eda087f,
                          (__int64)this + 184);
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        57LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windowmanagerbridge.cpp",
        (const char *)(unsigned int)ActivationFactory,
        v28);
    }
    v18 = *((_QWORD *)this + 6);
    *((_QWORD *)this + 6) = 0LL;
    if ( v18 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    if ( WindowsCreateStringReference(
           L"Windows.Internal.ApplicationModel.WindowManagement.AppView",
           0x3Au,
           &hstringHeader,
           &string) < 0 )
    {
      RaiseException(0xC000000D, 1u, 0, 0LL);
    }
    v19 = RoGetActivationFactory(
            (__int64)string,
            (__int64)&GUID_882d9981_e3b3_4275_a857_00c3910fb5c3,
            (__int64)this + 48);
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        58LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windowmanagerbridge.cpp",
        (const char *)(unsigned int)v19,
        v28);
    }
    started = WindowManagerBridge::StartWindowWatcher((RTL_SRWLOCK *)this);
    v21 = retaddr;
    if ( started < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        62LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windowmanagerbridge.cpp",
        (const char *)(unsigned int)started,
        v28);
    }
  }
  catch ( ... )
  {
    v23 = wil::ResultFromCaughtException(v21);
    v24 = v30;
    *((_DWORD *)v30 + 72) = v23;
    wil::details::SetEvent(*((wil::details **)v24 + 33), v25);
    v26 = *((_DWORD *)v24 + 72);
    v29 = v26;
    if ( CRVPrivate::cfhImmersiveShellStartup )
    {
LABEL_40:
      if ( v26 >= 0 )
      {
        goto LABEL_46;
      }
      if ( v26 != -2147024882 && v26 != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v21,
          (int *)&v29,
          L"pcshell\\twinui\\viewmanagerinterop\\lib\\windowmanagerbridge.cpp",
          72);
        v26 = v29;
      }
      if ( v26 >= 0 )
      {
LABEL_46:
        v27 = 1;
      }
      else
      {
        v27 = 0;
      }
      if ( !v27 )
      {
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            72LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windowmanagerbridge.cpp",
            (const char *)(unsigned int)v26);
        }
        return v29;
      }
      goto LABEL_27;
    }
    if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", (unsigned int *)&v30) >= 0 )
    {
      switch ( (_DWORD)v30 )
      {
        case 2:
          v26 = -2023406815;
          goto LABEL_38;
        case 3:
          v26 = -2023406814;
          goto LABEL_38;
        case 4:
          v26 = -2147418094;
          goto LABEL_38;
        case 5:
          v26 = -2147022986;
LABEL_38:
          v29 = v26;
          break;
      }
    }
    CRVPrivate::cfhImmersiveShellStartup = 1;
    goto LABEL_40;
  }
LABEL_27:
  ViewManagerInteropTraceLogging::WindowEventDispatcher_ConnectedToWindowManager((__int64)v21);
  return 0LL;
}
