/*
 * XREFs of _UwpWindowManagerBridge::RuntimeClassInitialize_::_1_::catch$30
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?ResultFromCaughtException@wil@@YAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

__int64 __fastcall UwpWindowManagerBridge::RuntimeClassInitialize_::_1_::catch_30(wil *a1, __int64 a2)
{
  int v3; // eax
  __int64 v4; // rbx
  void *v5; // rdx
  CCriticalFailureHandler *v6; // rcx
  int v7; // ebx
  char v8; // al

  v3 = wil::ResultFromCaughtException(a1);
  v4 = *(_QWORD *)(a2 + 96);
  *(_DWORD *)(v4 + 304) = v3;
  wil::details::SetEvent(*(wil::details **)(v4 + 280), v5);
  v7 = *(_DWORD *)(v4 + 304);
  *(_DWORD *)(a2 + 48) = v7;
  if ( CRVPrivate::cfhImmersiveShellStartup )
  {
    goto LABEL_13;
  }
  if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", (unsigned int *)(a2 + 56)) >= 0 )
  {
    switch ( *(_DWORD *)(a2 + 56) )
    {
      case 2:
        v7 = -2023406815;
        goto LABEL_11;
      case 3:
        v7 = -2023406814;
        goto LABEL_11;
      case 4:
        v7 = -2147418094;
        goto LABEL_11;
      case 5:
        v7 = -2147022986;
LABEL_11:
        *(_DWORD *)(a2 + 48) = v7;
        break;
    }
  }
  CRVPrivate::cfhImmersiveShellStartup = 1;
LABEL_13:
  if ( v7 >= 0 )
  {
    goto LABEL_19;
  }
  if ( v7 != -2147024882 && v7 != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(
      v6,
      (int *)(a2 + 48),
      L"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
      150);
    v7 = *(_DWORD *)(a2 + 48);
  }
  if ( v7 >= 0 )
  {
LABEL_19:
    v8 = 1;
  }
  else
  {
    v8 = 0;
  }
  if ( v8 )
  {
    return 1LL;
  }
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      *(wil::details::in1diag3 **)(a2 + 264),
      150LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
      (const char *)(unsigned int)v7);
  }
  return 0LL;
}
