/*
 * XREFs of ?RuntimeClassInitialize@WindowEventDispatcher@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VWindowEventDispatcher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VWindowManagerBridge@@UIWindowManagerBridge@@PEAVWindowEventDispatcher@@@Details@WRL@Microsoft@@YAJPEAPEAUIWindowManagerBridge@@$$QEAPEAVWindowEventDispatcher@@@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _Init_thread_footer
 *     _Init_thread_header
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WindowEventDispatcher::RuntimeClassInitialize(WindowEventDispatcher *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  CCriticalFailureHandler *v4; // rcx
  LSTATUS DWORD; // eax
  __int64 v6; // rcx
  CCriticalFailureHandler *v7; // rcx
  int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  int v11; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  WindowEventDispatcher *v13; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v14; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 16LL);
  if ( dword_180992A18 > v2 )
  {
    Init_thread_header(&dword_180992A18);
    if ( dword_180992A18 == -1 )
    {
      xmmword_180991600 = SID_WindowEventDispatcher;
      xmmword_180991610 = 0LL;
      xmmword_180991620 = (__int128)SID_ViewEventDispatcher;
      xmmword_180991630 = 0LL;
      xmmword_180991640 = xmmword_180895690;
      xmmword_180991650 = 0LL;
      xmmword_180991660 = (__int128)SID_ForegroundViewManager;
      xmmword_180991670 = 0LL;
      Init_thread_footer(&dword_180992A18);
    }
  }
  try
  {
    v3 = CImmersiveShellComponent::RegisterServiceInformation(
           (WindowEventDispatcher *)((char *)this + 128),
           (__int64)&xmmword_180991600,
           4uLL);
    LODWORD(v13) = v3;
    v4 = (CCriticalFailureHandler *)v3;
    if ( CRVPrivate::cfhImmersiveShellStartup )
    {
LABEL_17:
      if ( (int)v4 < 0 && (_DWORD)v4 != -2147024882 && v3 != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v4,
          (int *)&v13,
          L"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
          66);
        v3 = (unsigned int)v13;
      }
      if ( (v3 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          67LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
          (const char *)v3,
          v11);
      }
      v13 = this;
      v6 = *((_QWORD *)this + 39);
      *((_QWORD *)this + 39) = 0LL;
      if ( v6 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      v8 = Microsoft::WRL::Details::MakeAndInitialize<WindowManagerBridge,IWindowManagerBridge,WindowEventDispatcher *>(
             (_QWORD *)this + 39,
             &v13);
      LODWORD(v13) = v8;
      if ( CRVPrivate::cfhImmersiveShellStartup )
      {
        goto LABEL_37;
      }
      if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v14) >= 0 )
      {
        switch ( v14 )
        {
          case 2u:
            v8 = -2023406815;
            goto LABEL_35;
          case 3u:
            v8 = -2023406814;
            goto LABEL_35;
          case 4u:
            v8 = -2147418094;
            goto LABEL_35;
          case 5u:
            v8 = -2147022986;
LABEL_35:
            LODWORD(v13) = v8;
            break;
        }
      }
      CRVPrivate::cfhImmersiveShellStartup = 1;
LABEL_37:
      if ( v8 < 0 && v8 != -2147024882 && v8 != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v7,
          (int *)&v13,
          L"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
          72);
        v8 = (int)v13;
      }
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          73LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
          (const char *)(unsigned int)v8,
          v11);
      }
      return 0LL;
    }
    DWORD = SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v14);
    v4 = (CCriticalFailureHandler *)v3;
    if ( DWORD >= 0 )
    {
      switch ( v14 )
      {
        case 2u:
          v3 = -2023406815;
          goto LABEL_15;
        case 3u:
          v3 = -2023406814;
          goto LABEL_15;
        case 4u:
          v3 = -2147418094;
          goto LABEL_15;
        case 5u:
          v3 = -2147022986;
LABEL_15:
          v4 = (CCriticalFailureHandler *)v3;
          LODWORD(v13) = v3;
          break;
      }
    }
    CRVPrivate::cfhImmersiveShellStartup = 1;
    goto LABEL_17;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4D,
                           (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
                           v9);
  }
  return result;
}
