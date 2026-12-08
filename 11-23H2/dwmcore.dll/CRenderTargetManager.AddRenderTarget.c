/*
 * XREFs of ?AddRenderTarget@CRenderTargetManager@@QEAAXPEAVCRenderTarget@@@Z
 * Callers:
 *     ?CheckOcclusionState@CRenderTargetManager@@QEAAJXZ
 *     ?Create@CDDARenderTarget@@SAJPEAUIDXGIOutputDWM@@PEAVCDesktopTree@@AEBVRenderTargetInfo@@AEBVCMonitorTransform@@PEAPEAV1@@Z
 *     ?EnsureInteropRenderTarget@CHolographicManager@@AEAAJXZ
 *     ?Initialize@CCaptureRenderTarget@@MEAAJXZ
 *     ?Initialize@CRenderTarget@@MEAAJXZ
 *     ?NotifyOnChangeCompleted@CVisualCapture@@MEAAXXZ
 *     ?ProcessCreate@CRemoteAppRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_REMOTEAPPRENDERTARGET_CREATE@@@Z
 *     ?ProcessSetFlags@CHolographicDisplay@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_HOLOGRAPHICDISPLAY_SETFLAGS@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEAVCRenderTarget@@@?$vector@PEAVCRenderTarget@@V?$allocator@PEAVCRenderTarget@@@std@@@std@@QEAAPEAPEAVCRenderTarget@@QEAPEAV2@AEBQEAV2@@Z
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?InternalQueryInterface@?$CMILCOMBaseT@UIUnknown@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 */

void __fastcall CRenderTargetManager::AddRenderTarget(CRenderTargetManager *this, struct CRenderTarget *a2)
{
  _BYTE *v4; // rdx
  _BYTE *v5; // rdx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+38h] [rbp+10h] BYREF

  v7.Ptr = (ULONGLONG)a2;
  if ( *((_BYTE *)this + 576) || *((_QWORD *)this + 71) == GetCurrentFrameId() )
  {
    v5 = (_BYTE *)*((_QWORD *)this + 5);
    if ( v5 == *((_BYTE **)this + 6) )
    {
      std::vector<CRenderTarget *>::_Emplace_reallocate<CRenderTarget * const &>((__int64)this + 32, v5, &v7);
    }
    else
    {
      *(_QWORD *)v5 = a2;
      *((_QWORD *)this + 5) += 8LL;
    }
  }
  else
  {
    v6 = 0LL;
    if ( (int)CMILCOMBaseT<IUnknown>::InternalQueryInterface(
                (__int64)a2,
                &GUID_246c9be3_da00_417e_8eb0_aefc3aebe2a9,
                &v6) >= 0 )
    {
      *((_BYTE *)this + 578) = 1;
      *((_BYTE *)this + 580) = 1;
    }
    v4 = (_BYTE *)*((_QWORD *)this + 2);
    if ( v4 == *((_BYTE **)this + 3) )
    {
      std::vector<CRenderTarget *>::_Emplace_reallocate<CRenderTarget * const &>((__int64)this + 8, v4, &v7);
    }
    else
    {
      *(_QWORD *)v4 = a2;
      *((_QWORD *)this + 2) += 8LL;
    }
    wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v6);
  }
}
