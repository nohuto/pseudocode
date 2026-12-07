/*
 * XREFs of ?CreateBrush@CDesktopThumbnailCVI@@QEAAJPEAPEAVCImageLegacyMilBrushProxy@@PEAPEAVCCachedVisualImageProxy@@PEAPEAVCRectResourceProxy@@AEBUtagRECT@@@Z
 * Callers:
 *     ?CreateDesktopAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@HAEBUtagRECT@@_N2PEAVCStoryboard@@PEAPEAVCAnimationComponent@@@Z
 *     ?SetVisual@CDesktopThumbnailCVIVisual@@QEAAJPEAVCDesktopThumbnailCVI@@AEBUtagRECT@@@Z
 * Callees:
 *     ??$CreateProxy@VCImageLegacyMilBrushProxy@@@CCompositor@@IEAAJPEAPEAVCImageLegacyMilBrushProxy@@@Z
 *     ??$CreateProxy@VCRectResourceProxy@@@CCompositor@@IEAAJPEAPEAVCRectResourceProxy@@@Z
 *     ?_EnsureResources@CDesktopThumbnailCVI@@IEAAJXZ
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Update@CImageLegacyMilBrushProxy@@QEAAJNAEBUMilRectF@@0PEBVCDoubleResourceProxy@@W4Enum@MilBrushMappingMode@@2PEBVCRectResourceProxy@@3W44MilStretch@@W44MilTileMode@@W44MilHorizontalAlignment@@W44MilVerticalAlignment@@PEBVCBaseImageProxy@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopThumbnailCVI::CreateBrush(
        CDesktopThumbnailCVI *this,
        struct CImageLegacyMilBrushProxy **a2,
        struct CCachedVisualImageProxy **a3,
        struct CRectResourceProxy **a4,
        const struct tagRECT *a5)
{
  __int64 v9; // rbx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rbx
  int v13; // r10d
  CBaseObject *v14; // rax
  CBaseObject *v15; // rax
  __int64 v17; // rdx
  int v18; // r8d
  float v19; // xmm2_4
  int v20; // r9d
  float v21; // xmm3_4
  LONG v22; // eax
  LONG v23; // eax
  __int64 v24; // rax
  __int64 v25; // [rsp+50h] [rbp-41h]
  CBaseObject *v26; // [rsp+70h] [rbp-21h] BYREF
  CBaseObject *v27; // [rsp+78h] [rbp-19h] BYREF
  __int128 v28; // [rsp+80h] [rbp-11h] BYREF
  __int128 v29; // [rsp+90h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+57h]

  v27 = 0LL;
  v26 = 0LL;
  if ( a4 )
  {
    v9 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6);
    Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v26);
    v10 = CCompositor::CreateProxy<CRectResourceProxy>(v9, &v26);
    v11 = v10;
    if ( v10 < 0 )
    {
      v17 = 661LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"clientcore\\windows\\dwm\\udwm\\desktopthumbnail.cpp",
        (const char *)(unsigned int)v10);
      goto LABEL_15;
    }
  }
  v10 = CDesktopThumbnailCVI::_EnsureResources(this);
  v11 = v10;
  if ( v10 < 0 )
  {
    v17 = 664LL;
    goto LABEL_19;
  }
  v12 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6);
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v27);
  v10 = CCompositor::CreateProxy<CImageLegacyMilBrushProxy>(v12, &v27);
  v11 = v10;
  if ( v10 < 0 )
  {
    v17 = 667LL;
    goto LABEL_19;
  }
  v29 = _xmm;
  if ( a4 )
  {
    v13 = 0;
    v28 = 0LL;
  }
  else
  {
    v13 = 1;
    v18 = *((_DWORD *)this + 10) - *((_DWORD *)this + 8);
    if ( (float)v18 == 0.0 )
    {
      v19 = 0.0;
    }
    else
    {
      v19 = (float)((a5->left - *((_DWORD *)this + 8)) / v18);
    }
    *(float *)&v28 = v19;
    v20 = *((_DWORD *)this + 11) - *((_DWORD *)this + 9);
    if ( (float)v20 == 0.0 )
    {
      v21 = 0.0;
    }
    else
    {
      v21 = (float)((a5->top - *((_DWORD *)this + 9)) / v20);
    }
    *((float *)&v28 + 1) = v21;
    if ( (float)v18 == 0.0 )
    {
      DWORD2(v28) = 0;
    }
    else
    {
      v22 = 0;
      if ( a5->right - a5->left >= 0 )
      {
        v22 = a5->right - a5->left;
      }
      *((float *)&v28 + 2) = (float)(v22 / v18) + v19;
    }
    if ( (float)v20 == 0.0 )
    {
      HIDWORD(v28) = 0;
    }
    else
    {
      v23 = 0;
      if ( a5->bottom - a5->top >= 0 )
      {
        v23 = a5->bottom - a5->top;
      }
      *((float *)&v28 + 3) = (float)(v23 / v20) + v21;
    }
  }
  v10 = CImageLegacyMilBrushProxy::Update(
          (__int64)v27,
          (unsigned __int64)v26 & ((unsigned __int128)-(__int128)(unsigned __int64)a4 >> 64),
          (__int64)&v29,
          (__int64)&v28,
          0LL,
          1u,
          v13,
          0LL,
          (unsigned __int64)v26 & ((unsigned __int128)-(__int128)(unsigned __int64)a4 >> 64),
          1,
          v25,
          0,
          0,
          *((_QWORD *)this + 3));
  v11 = v10;
  if ( v10 < 0 )
  {
    v17 = 708LL;
    goto LABEL_19;
  }
  if ( a4 )
  {
    v14 = v26;
    *a4 = v26;
    if ( v14 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v14 + 2);
    }
  }
  v15 = v27;
  *a2 = v27;
  if ( v15 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v15 + 2);
  }
  if ( a3 )
  {
    *a3 = (struct CCachedVisualImageProxy *)*((_QWORD *)this + 3);
    v24 = *((_QWORD *)this + 3);
    if ( v24 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v24 + 8));
    }
  }
  v11 = 0;
LABEL_15:
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v26);
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v27);
  return v11;
}
