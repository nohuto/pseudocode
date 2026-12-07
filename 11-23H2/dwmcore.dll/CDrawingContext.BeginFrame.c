/*
 * XREFs of ?BeginFrame@CDrawingContext@@QEAAJPEAVIDeviceTarget@@PEBVCMILMatrix@@PEBU_D3DCOLORVALUE@@PEAVCOverlayContext@@@Z
 * Callers:
 *     ?BeginFrame@CSubDrawingContext@@AEAAJAEBVCMILMatrix@@@Z
 *     ?Render@CDDARenderTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 *     ?Render@CDDisplayRenderTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 *     ?Render@CLegacyRenderTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 *     ?Render@CLegacyStereoRenderTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 *     ?Render@COffScreenRenderTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 *     ?Render@CRemoteRenderTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 *     ?RenderAdditionalTopmostContent@CCaptureRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?RenderDirtyRegion@CRemoteAppRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVISwapChain@@AEBVCDirtyRegion@@PEAW4ProtectionMode@1@@Z
 *     ?RenderForCapture@CaptureBitsResponse@@IEAAJXZ
 *     ?RenderTexture@CHolographicInteropTarget@@AEAAJPEAVCDrawingContext@@PEAVCHolographicInteropTexture@@II@Z
 *     ?Update@CCachedTarget@CCachedVisualImage@@QEAAJAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@W4Enum@MilStretch@@AEBVRenderTargetInfo@@@Z
 * Callees:
 *     ??$IsIdentity@$0A@@CMILMatrix@@AEBA_NXZ
 *     ??4?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCD3DDevice@@@Z
 *     ??4?$com_ptr_t@VIDeviceTarget@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVIDeviceTarget@@@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?GetNullProcessAttribution@CProcessAttributionManager@@QEAAPEAVCProcessAttribution@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Push@?$CWatermarkStack@UStackBackfaceVisibilityEntry@CDrawingContext@@$0EA@$01$09@@QEAAJAEBUStackBackfaceVisibilityEntry@CDrawingContext@@@Z
 *     ?Push@?$CWatermarkStack@UStackStateEntry@CDrawingContext@@$0EA@$01$09@@QEAAJAEBUStackStateEntry@CDrawingContext@@@Z
 *     ?PushRenderTarget@CDrawingContext@@QEAAJPEAVIDeviceTarget@@@Z
 *     ?SetToIdentity@CMILMatrix@@QEAAXXZ
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0ppffffubr6_EventWriteTransfer
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CDrawingContext::BeginFrame(
        CDrawingContext *this,
        struct IDeviceTarget *a2,
        const struct CMILMatrix *a3,
        const struct _D3DCOLORVALUE *a4,
        struct COverlayContext *a5)
{
  __int64 v9; // rax
  signed __int32 v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int32 v13; // esi
  CMILMatrix *v14; // rcx
  char v15; // al
  struct COverlayContext *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  char v19; // al
  signed __int32 v20; // eax
  __int64 v21; // rcx
  unsigned int i; // r14d
  __int64 v23; // rcx
  _DWORD *v24; // rax
  CProcessAttributionManager *v25; // rcx
  struct CProcessAttribution *NullProcessAttribution; // rax
  struct CProcessAttribution *v27; // rdi
  signed __int32 v28; // eax
  __int64 v29; // rcx
  unsigned int v30; // eax
  unsigned int v31; // edx
  char *v33; // rcx
  __int64 v34; // rax
  signed __int32 v35; // eax
  __int64 v36; // rcx
  DWORD v37; // ebx
  char v38; // si
  char *v39; // rcx
  float v40; // xmm6_4
  char *v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int128 v45; // [rsp+50h] [rbp-30h] BYREF
  __int64 v46; // [rsp+60h] [rbp-20h]
  void *retaddr; // [rsp+A8h] [rbp+28h]
  struct CProcessAttribution *v48; // [rsp+B0h] [rbp+30h] BYREF
  char v49; // [rsp+B8h] [rbp+38h] BYREF

  *((_OWORD *)this + 503) = 0LL;
  *((_OWORD *)this + 504) = 0LL;
  *((_QWORD *)this + 1010) = 0LL;
  v9 = (**(__int64 (__fastcall ***)(struct IDeviceTarget *, __int128 *))a2)(a2, &v45);
  *(_OWORD *)((char *)this + 56) = *(_OWORD *)v9;
  *((_QWORD *)this + 9) = *(_QWORD *)(v9 + 16);
  if ( *((_QWORD *)this + 26) )
  {
    wil::com_ptr_t<IDeviceTarget,wil::err_returncode_policy>::operator=((__int64 *)this + 4, (__int64)a2);
    v33 = (char *)a2 + *(int *)(*((_QWORD *)a2 + 1) + 8LL) + 8;
    v34 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v33 + 8LL))(v33);
    wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::operator=((CD3DDevice **)this + 5, v34);
  }
  else
  {
    v10 = CDrawingContext::PushRenderTarget(this, a2);
    v13 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v12, 0LL, 0, v10, 0xE2u, 0LL);
      return v13;
    }
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x2000) != 0 )
  {
    if ( !a3 || (v38 = 1, CMILMatrix::IsIdentity<0>((__int64)a3, v11)) )
    {
      v38 = 0;
    }
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x2000) != 0 )
    {
      v39 = (char *)a2 + *(int *)(*((_QWORD *)a2 + 1) + 16LL) + 8;
      v40 = (float)*(int *)((**(__int64 (__fastcall ***)(char *, struct CProcessAttribution **))v39)(v39, &v48) + 4);
      v41 = (char *)a2 + *(int *)(*((_QWORD *)a2 + 1) + 16LL) + 8;
      v42 = *(unsigned int *)(**(__int64 (__fastcall ***)(char *, char *))v41)(v41, &v49);
      McTemplateU0ppffffubr6_EventWriteTransfer(v42, v43, this, a2, 0, 0, (float)(int)v42, v40, v38 != 0 ? 0x44 : 0, a3);
    }
  }
  v14 = (CDrawingContext *)((char *)this + 96);
  if ( a3 )
  {
    *(_OWORD *)v14 = *(_OWORD *)a3;
    *((_OWORD *)this + 7) = *((_OWORD *)a3 + 1);
    *((_OWORD *)this + 8) = *((_OWORD *)a3 + 2);
    *((_OWORD *)this + 9) = *((_OWORD *)a3 + 3);
    *((_DWORD *)this + 40) = *((_DWORD *)a3 + 16);
    v15 = CMILMatrix::IsIdentity<0>((__int64)v14, v11);
  }
  else
  {
    CMILMatrix::SetToIdentity(v14);
    v15 = 1;
  }
  *((_BYTE *)this + 8168) = v15;
  if ( a4 )
  {
    *((struct _D3DCOLORVALUE *)this + 5) = *(const struct _D3DCOLORVALUE *)&a4->r;
  }
  else
  {
    *((_QWORD *)this + 10) = 0LL;
    *((_QWORD *)this + 11) = 0LL;
  }
  v16 = a5;
  *((_QWORD *)this + 6) = a5;
  if ( v16 )
  {
    v17 = *(_QWORD *)v16 + 8LL + *(int *)(*(_QWORD *)(*(_QWORD *)v16 + 8LL) + 12LL);
    v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
    *(_OWORD *)((char *)this + 164) = *(_OWORD *)v18;
    *(_QWORD *)((char *)this + 180) = *(_QWORD *)(v18 + 16);
    *((_DWORD *)this + 47) = *(_DWORD *)(v18 + 24);
    v19 = 1;
  }
  else
  {
    v19 = 0;
    *(_OWORD *)((char *)this + 164) = 0LL;
    v46 = 0LL;
    *(_QWORD *)((char *)this + 180) = 0LL;
    *((_DWORD *)this + 47) = 0;
  }
  *((_BYTE *)this + 192) = v19;
  *((_DWORD *)this + 83) = 1;
  *((_QWORD *)this + 42) = 1LL;
  *((_QWORD *)this + 43) = 0LL;
  *(_QWORD *)&v45 = 0LL;
  BYTE8(v45) = 1;
  v20 = CWatermarkStack<CDrawingContext::StackBackfaceVisibilityEntry,64,2,10>::Push((unsigned int *)this + 848, &v45);
  v13 = v20;
  if ( v20 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v21, 0LL, 0, v20, 0x126u, 0LL);
    return v13;
  }
  for ( i = 0; i < *((_DWORD *)this + 146); ++i )
  {
    v44 = *(_QWORD *)(*((_QWORD *)this + 70) + 16LL * i);
    if ( v44 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
    }
  }
  *((_DWORD *)this + 146) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)this + 560, 0x10u);
  v23 = *((_QWORD *)this + 83);
  if ( v23 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 8LL))(v23);
    *((_QWORD *)this + 83) = 0LL;
  }
  *((_DWORD *)this + 192) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)this + 744, 8u);
  v24 = (_DWORD *)*((_QWORD *)this + 1012);
  v25 = qword_1803E5C98;
  *((_DWORD *)this + 2023) = 0;
  *((_QWORD *)this + 428) = 0LL;
  *v24 = 0;
  NullProcessAttribution = CProcessAttributionManager::GetNullProcessAttribution(v25);
  LODWORD(v45) = 11;
  *((_QWORD *)&v45 + 1) = 0LL;
  v27 = NullProcessAttribution;
  v28 = CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Push((unsigned int *)this + 92, &v45);
  if ( v28 < 0 )
  {
    ModuleFailFastForHRESULT(v28, retaddr);
  }
  v30 = *((_DWORD *)this + 206);
  v48 = v27;
  v31 = v30 + 1;
  if ( v30 + 1 < v30 )
  {
    v37 = -2147024362;
    MilInstrumentationCheckHR_MaybeFailFast(v29, 0LL, 0, 0x80070216, 0xB5u, 0LL);
    goto LABEL_37;
  }
  if ( v31 > *((_DWORD *)this + 205) )
  {
    v35 = DynArrayImpl<0>::AddMultipleAndSet((unsigned __int64)this + 800, 8u, 1, &v48);
    v37 = v35;
    if ( v35 >= 0 )
    {
      return v13;
    }
    MilInstrumentationCheckHR_MaybeFailFast(v36, 0LL, 0, v35, 0xC0u, 0LL);
LABEL_37:
    ModuleFailFastForHRESULT(v37, retaddr);
  }
  *(_QWORD *)(*((_QWORD *)this + 100) + 8LL * v30) = v27;
  *((_DWORD *)this + 206) = v31;
  return v13;
}
