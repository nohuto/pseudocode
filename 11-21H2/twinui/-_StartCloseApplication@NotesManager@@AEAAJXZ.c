/*
 * XREFs of ?_StartCloseApplication@NotesManager@@AEAAJXZ @ 0x1802EB4F0
 * Callers:
 *     ?_DismissViewForFrame@NotesManager@@AEAAJPEAUIApplicationFrame@@@Z @ 0x1802E324C (-_DismissViewForFrame@NotesManager@@AEAAJPEAUIApplicationFrame@@@Z.c)
 *     ?_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802E7DB4 (-_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@.c)
 *     ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802ED180 (-s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UINotesManager@@UIApplicationFrameEventHandler@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveLayoutChanges@@UIApplicationStateChangeHandler@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180087340 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtm_ea_180087340.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1b0459a45cb156e98b5ba609698da88f___ @ 0x1800B7C70 (Windows--Internal--ComTaskPool--QueueTask__lambda_1b0459a45cb156e98b5ba609698da88f___.c)
 *     _lambda_1b0459a45cb156e98b5ba609698da88f_::__lambda_1b0459a45cb156e98b5ba609698da88f_ @ 0x1800B8044 (_lambda_1b0459a45cb156e98b5ba609698da88f_--__lambda_1b0459a45cb156e98b5ba609698da88f_.c)
 *     ?InternalAddRef@?$ComPtr@VNotesManager@@@WRL@Microsoft@@IEBAXXZ @ 0x1802CDB44 (-InternalAddRef@-$ComPtr@VNotesManager@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall NotesManager::_StartCloseApplication(NotesManager *this, volatile int *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  int v6; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  NotesManager *v9; // [rsp+30h] [rbp+8h] BYREF

  if ( this )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((NotesManager *)((char *)this + 196), a2);
  v9 = this;
  Microsoft::WRL::ComPtr<NotesManager>::InternalAddRef((__int64 *)&v9, a2);
  v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_1b0459a45cb156e98b5ba609698da88f___(
         v4,
         v3,
         v5,
         (volatile signed __int32 *)&v9);
  lambda_1b0459a45cb156e98b5ba609698da88f_::__lambda_1b0459a45cb156e98b5ba609698da88f_((__int64 *)&v9);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x14BB,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v6);
  if ( this )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IApplicationStateChangeHandler,IPrivilegedOperationsConsumer>::Release((__int64)this);
  return (unsigned int)v6;
}
