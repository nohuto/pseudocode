/*
 * XREFs of ?RuntimeClassInitialize@UwpWindowEventDispatcher@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VUwpWindowEventDispatcher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VUwpWindowManagerBridge@@UIUwpWindowManagerBridge@@PEAVUwpWindowEventDispatcher@@@Details@WRL@Microsoft@@YAJPEAPEAUIUwpWindowManagerBridge@@$$QEAPEAVUwpWindowEventDispatcher@@@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?IsBamoEnabled@@YA_NXZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _Init_thread_footer
 *     _Init_thread_header
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UwpWindowEventDispatcher::RuntimeClassInitialize(void **this)
{
  unsigned int v2; // ebx
  CCriticalFailureHandler *v3; // rcx
  void *v4; // rcx
  __int64 v5; // rdx
  CCriticalFailureHandler *v6; // rcx
  int v7; // ebx
  __int64 v8; // r8
  int *v9; // r9
  int v10; // eax
  LSTATUS DWORD; // eax
  int v13; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  UwpWindowEventDispatcher *v15; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v16; // [rsp+48h] [rbp+10h] BYREF

  if ( dword_18098F948 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_18098F948);
    if ( dword_18098F948 == -1 )
    {
      xmmword_18098D620 = SID_WindowEventDispatcher;
      xmmword_18098D630 = 0LL;
      xmmword_18098D640 = (__int128)SID_ViewEventDispatcher;
      xmmword_18098D650 = 0LL;
      xmmword_18098D660 = xmmword_180834A78;
      xmmword_18098D670 = 0LL;
      xmmword_18098D680 = (__int128)SID_ForegroundViewManager;
      xmmword_18098D690 = 0LL;
      Init_thread_footer(&dword_18098F948);
    }
  }
  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         (CImmersiveShellComponent *)(this + 16),
         (__int64)&xmmword_18098D620,
         4uLL);
  LODWORD(v15) = v2;
  v3 = (CCriticalFailureHandler *)v2;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    DWORD = SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v16);
    v3 = (CCriticalFailureHandler *)v2;
    if ( DWORD < 0 )
    {
LABEL_15:
      CRVPrivate::cfhImmersiveShellStartup = 1;
      goto LABEL_5;
    }
    switch ( v16 )
    {
      case 2u:
        v2 = -2023406815;
        break;
      case 3u:
        v2 = -2023406814;
        break;
      case 4u:
        v2 = -2147418094;
        break;
      case 5u:
        v2 = -2147022986;
        break;
      default:
        goto LABEL_15;
    }
    v3 = (CCriticalFailureHandler *)v2;
    LODWORD(v15) = v2;
    goto LABEL_15;
  }
LABEL_5:
  if ( (int)v3 < 0 && (_DWORD)v3 != -2147024882 && v2 != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(
      v3,
      (int *)&v15,
      L"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
      56);
    v2 = (unsigned int)v15;
  }
  if ( (v2 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      56LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
      (const char *)v2,
      v13);
  }
  v15 = (UwpWindowEventDispatcher *)this;
  v4 = this[40];
  this[40] = 0LL;
  if ( v4 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v7 = Microsoft::WRL::Details::MakeAndInitialize<UwpWindowManagerBridge,IUwpWindowManagerBridge,UwpWindowEventDispatcher *>(
         this + 40,
         &v15);
  LODWORD(v15) = v7;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v16) < 0 )
    {
LABEL_17:
      CRVPrivate::cfhImmersiveShellStartup = 1;
      goto LABEL_10;
    }
    switch ( v16 )
    {
      case 2u:
        v7 = -2023406815;
        break;
      case 3u:
        v7 = -2023406814;
        break;
      case 4u:
        v7 = -2147418094;
        break;
      case 5u:
        v7 = -2147022986;
        break;
      default:
        goto LABEL_17;
    }
    LODWORD(v15) = v7;
    goto LABEL_17;
  }
LABEL_10:
  if ( v7 < 0 )
  {
    if ( v7 != -2147024882 && v7 != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v6,
        (int *)&v15,
        L"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        60);
      v7 = (int)v15;
    }
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        60LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v7,
        v13);
    }
  }
  if ( IsBamoEnabled((__int64)v6, v5, v8, v9) )
  {
    v10 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)this[40] + 80LL))(this[40]);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        68LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v10,
        v13);
    }
  }
  return 0LL;
}
