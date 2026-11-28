/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1b0459a45cb156e98b5ba609698da88f___::_CTaskWrapper__lambda_1b0459a45cb156e98b5ba609698da88f___ @ 0x1800B80C0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1b0459a45cb156e98b5ba609698da88f___::_scalar_deleting_destructor_ @ 0x1800B8760 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1b0459a45cb156e98b5ba609698da88f___--_scala.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UINotesManager@@UIApplicationFrameEventHandler@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveLayoutChanges@@UIApplicationStateChangeHandler@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180087340 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtm_ea_180087340.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1b0459a45cb156e98b5ba609698da88f___::_CTaskWrapper__lambda_1b0459a45cb156e98b5ba609698da88f___(
        __int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    result = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IApplicationStateChangeHandler,IPrivilegedOperationsConsumer>::Release(v2);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
