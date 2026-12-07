/*
 * XREFs of ??$MakeAndInitialize@VNotesManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VNotesManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0NotesManager@@QEAA@XZ
 *     ??1?$ComPtr@VNotesManager@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VInkWorkspaceHostedAppsManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@VCImmersiveShellComponentWithGITSite@@UINotesManager@@UIApplicationFrameEventHandler@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveLayoutChanges@@UIApplicationStateChangeHandler@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UINotesManager@@UIApplicationFrameEventHandler@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveLayoutChanges@@UIApplicationStateChangeHandler@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@NotesManager@@QEAAJXZ
 *     _guard_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<NotesManager,IUnknown,>(void **a1)
{
  NotesManager *v2; // rax
  char *v3; // rbx
  int CanCastTo; // edi
  const struct _GUID *v5; // rdx
  NotesManager *v7; // [rsp+40h] [rbp+8h] BYREF
  void *v8; // [rsp+48h] [rbp+10h] BYREF
  NotesManager *v9; // [rsp+50h] [rbp+18h]

  *a1 = 0LL;
  v2 = (NotesManager *)operator new(0x2A0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  v8 = v2;
  if ( !v2 )
  {
    CanCastTo = -2147024882;
LABEL_10:
    Microsoft::WRL::Details::MakeAllocator<InkWorkspaceHostedAppsManager>::~MakeAllocator<InkWorkspaceHostedAppsManager>((__int64 *)&v7);
    return (unsigned int)CanCastTo;
  }
  v9 = v2;
  v3 = (char *)NotesManager::NotesManager(v2);
  v8 = v3;
  v7 = 0LL;
  CanCastTo = NotesManager::RuntimeClassInitialize(v3);
  if ( CanCastTo < 0 )
  {
    Microsoft::WRL::ComPtr<NotesManager>::~ComPtr<NotesManager>((__int64 *)&v8);
    goto LABEL_10;
  }
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a1 = v3;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v3 + 8LL))(v3);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IApplicationStateChangeHandler,IPrivilegedOperationsConsumer>::CanCastTo(
                  (Microsoft::WRL::FtmBase *)v3,
                  v5,
                  a1);
    if ( CanCastTo >= 0 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)*a1 + 8LL))(*a1);
    }
  }
  if ( v3 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IApplicationStateChangeHandler,IPrivilegedOperationsConsumer>::Release((__int64)v3);
  }
  return (unsigned int)CanCastTo;
}
