/*
 * XREFs of ??1?$ComPtr@VNotesManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1802DE188
 * Callers:
 *     ??$MakeAndInitialize@VNotesManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18006D974 (--$MakeAndInitialize@VNotesManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_NotesManager_IUnknown__::_1_::dtor$2 @ 0x1800F9703 (_Microsoft--WRL--Details--MakeAndInitialize_NotesManager_IUnknown__--_1_--dtor$2.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UINotesManager@@UIApplicationFrameEventHandler@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveLayoutChanges@@UIApplicationStateChangeHandler@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800702B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtm_ea_1800702B0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<NotesManager>::~ComPtr<NotesManager>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IApplicationStateChangeHandler,IPrivilegedOperationsConsumer>::Release(result);
  }
  return result;
}
