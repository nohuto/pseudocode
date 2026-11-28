/*
 * XREFs of ?WorkAreaChanged@NotesManager@@EEAAJKPEBUtagRECT@@@Z @ 0x1802E1B60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UINotesManager@@UIApplicationFrameEventHandler@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveLayoutChanges@@UIApplicationStateChangeHandler@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180087340 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtm_ea_180087340.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18017EE54 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_523a65714b89a2ec54912978d191670a___ @ 0x1802C5EC0 (Windows--Internal--ComTaskPool--QueueTask__lambda_523a65714b89a2ec54912978d191670a___.c)
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x1802E4D4C (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 */

__int64 __fastcall NotesManager::WorkAreaChanged(NotesManager *this, __int64 a2, const struct tagRECT *a3)
{
  HWND v5; // rcx
  const char *v6; // r9
  NotesManager *v7; // rbx
  volatile int *v8; // rdx
  __int64 v9; // r8
  Microsoft::WRL::Details *v10; // rcx
  int v11; // edi
  NotesManager *v13; // [rsp+40h] [rbp-28h] BYREF
  __int128 v14; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( !*((_BYTE *)this + 512) )
  {
    v5 = (HWND)*((_QWORD *)this + 4);
    if ( v5 && !SetWindowPos(v5, 0LL, a3->left, a3->top, a3->right - a3->left, a3->bottom - a3->top, 0x4014u) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xCD9,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v6);
    v7 = (NotesManager *)((char *)this - 168);
    if ( NotesManager::_GetViewCount(v7) > 1 )
    {
      v10 = (NotesManager *)((char *)v7 + 196);
      if ( v7 )
        Microsoft::WRL::Details::SafeUnknownIncrementReference(v10, v8);
      v13 = v7;
      if ( v7 )
        Microsoft::WRL::Details::SafeUnknownIncrementReference(v10, v8);
      v14 = (__int128)*a3;
      v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_523a65714b89a2ec54912978d191670a___(
              (__int64)v10,
              (__int64)v8,
              v9,
              (char *)&v13);
      if ( v13 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IApplicationStateChangeHandler,IPrivilegedOperationsConsumer>::Release((__int64)v13);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xCE8,
          (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v11);
      if ( v7 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IApplicationStateChangeHandler,IPrivilegedOperationsConsumer>::Release((__int64)v7);
    }
  }
  return 0LL;
}
