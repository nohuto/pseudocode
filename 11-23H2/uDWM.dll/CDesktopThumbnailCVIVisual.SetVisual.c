/*
 * XREFs of ?SetVisual@CDesktopThumbnailCVIVisual@@QEAAJPEAVCDesktopThumbnailCVI@@AEBUtagRECT@@@Z
 * Callers:
 *     ?DesktopThumbnailChange@CWindowList@@UEAAJPEAUIDwmWindow@@UtagRECT@@1EK@Z
 *     ?EnsureThumbnailVisual@CDCompThumbnailData@@UEAAJXZ
 *     ?EnsureThumbnailVisual@CDCompVirtualDesktopThumbnailData@@UEAAJXZ
 * Callees:
 *     ??$CreateProxy@VCRectangleGeometryProxy@@@CCompositor@@IEAAJPEAPEAVCRectangleGeometryProxy@@@Z
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddInstruction@CRenderDataVisual@@QEAAJPEAVCRenderDataInstruction@@@Z
 *     ?Create@CDrawGeometryInstruction@@SAJPEAVCBaseLegacyMilBrushProxy@@PEAVCBaseGeometryProxy@@PEAPEAV1@@Z
 *     ?CreateBrush@CDesktopThumbnailCVI@@QEAAJPEAPEAVCImageLegacyMilBrushProxy@@PEAPEAVCCachedVisualImageProxy@@PEAPEAVCRectResourceProxy@@AEBUtagRECT@@@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetInterpolationMode@CVisual@@QEAAXW4Enum@MilBitmapInterpolationMode@@@Z
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDesktopThumbnailCVIVisual::SetVisual(
        CDesktopThumbnailCVIVisual *this,
        struct CDesktopThumbnailCVI *a2,
        const struct tagRECT *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  volatile signed __int32 *v8; // rbx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // r14d
  struct CBaseLegacyMilBrushProxy *v12; // rax
  struct CRectResourceProxy *v13; // rax
  __int64 v15; // rdx
  __int64 v16; // rdx
  struct CBaseLegacyMilBrushProxy *v17; // [rsp+30h] [rbp-10h] BYREF
  struct CRenderDataInstruction *v18; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  CBaseObject *v20; // [rsp+60h] [rbp+20h] BYREF
  struct CRectResourceProxy *v21; // [rsp+78h] [rbp+38h] BYREF

  v18 = 0LL;
  v17 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  CopyRect((LPRECT)((char *)this + 328), a3);
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v21);
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v17);
  v6 = CDesktopThumbnailCVI::CreateBrush(a2, &v17, 0LL, &v21, a3);
  v7 = v6;
  if ( v6 < 0 )
  {
    v15 = 500LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"clientcore\\windows\\dwm\\udwm\\desktopthumbnail.cpp",
      (const char *)(unsigned int)v6);
LABEL_23:
    Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v21);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v20);
    goto LABEL_16;
  }
  v20 = 0LL;
  v6 = CCompositor::CreateProxy<CRectangleGeometryProxy>(
         *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
         &v20);
  v7 = v6;
  if ( v6 < 0 )
  {
    v15 = 501LL;
    goto LABEL_19;
  }
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v18);
  v8 = (volatile signed __int32 *)v20;
  v11 = CDrawGeometryInstruction::Create(v17, v20, &v18);
  if ( v11 < 0 )
  {
    v16 = 502LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"clientcore\\windows\\dwm\\udwm\\desktopthumbnail.cpp",
      (const char *)(unsigned int)v11);
    v7 = v11;
    goto LABEL_23;
  }
  v11 = CRenderDataVisual::AddInstruction(this, v18, v9, v10);
  if ( v11 < 0 )
  {
    v16 = 503LL;
    goto LABEL_22;
  }
  CVisual::SetInterpolationMode((unsigned int *)this, 1u);
  v12 = v17;
  *((_QWORD *)this + 38) = v17;
  if ( v12 )
  {
    _InterlockedAdd((volatile signed __int32 *)v12 + 2, 1u);
    v8 = (volatile signed __int32 *)v20;
  }
  *((_QWORD *)this + 36) = v8;
  if ( v8 )
  {
    _InterlockedAdd(v8 + 2, 1u);
    v8 = (volatile signed __int32 *)v20;
  }
  *((_QWORD *)this + 39) = a2;
  if ( a2 )
  {
    _InterlockedAdd((volatile signed __int32 *)a2 + 2, 1u);
    v8 = (volatile signed __int32 *)v20;
  }
  v13 = v21;
  *((_QWORD *)this + 37) = v21;
  if ( v13 )
  {
    _InterlockedAdd((volatile signed __int32 *)v13 + 2, 1u);
    v8 = (volatile signed __int32 *)v20;
  }
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v21);
  if ( v8 )
  {
    CBaseObject::Release((CBaseObject *)v8);
  }
  v7 = 0;
LABEL_16:
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v18);
  return v7;
}
