/*
 * XREFs of ?IsSessionIdle@CPlaybackManager@@AEAAHXZ
 * Callers:
 *     ?ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z
 *     ?IamAppChanged_2_PbmInteractivityChanged@CPlaybackManager@@AEAA?AW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@W4IMM_APP_CHANGED@@H@Z
 * Callees:
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CPlaybackManager::IsSessionIdle(CPlaybackManager *this)
{
  _QWORD *v1; // rdi
  __int64 *v3; // rbx
  __int64 *v4; // rax
  unsigned int v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v1 = (_QWORD *)((char *)this + 208);
  v6 = 1;
  if ( !*((_QWORD *)this + 26) )
  {
    v3 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                       (__int64)v1,
                       &v8);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v3);
    v4 = CWRLObjectWithGITSite::SiteUnk((__int64)this, &v7);
    IUnknown_QueryService(
      (IUnknown *)*v4,
      &IID_IImmersiveSessionIdleDetector,
      &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
      (void **)v3);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v7);
  }
  if ( *v1 )
  {
    (*(void (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)*v1 + 24LL))(*v1, &v6);
  }
  return v6;
}
