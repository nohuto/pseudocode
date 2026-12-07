/*
 * XREFs of ?UpdateBackgroundWithClip@CAnimatedTransitionVisual@@IEAAJXZ
 * Callers:
 *     ?ValidateVisual@CAnimatedTransitionVisual@@UEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddInstruction@CRenderDataVisual@@QEAAJPEAVCRenderDataInstruction@@@Z
 *     ?Create@CDrawGeometryInstruction@@SAJPEAVCBaseLegacyMilBrushProxy@@PEAVCBaseGeometryProxy@@PEAPEAV1@@Z
 *     ?CreateRectangleGeometry@ResourceHelper@@SAJHHHHPEAPEAVCRectangleGeometryProxy@@@Z
 *     ?CreateRectangleGeometry@ResourceHelper@@SAJPEBUtagRECT@@PEAPEAVCRectangleGeometryProxy@@@Z
 *     ?GetBrushNoRef@CAnimatedTransitionVisual@@QEAAPEAVCImageLegacyMilBrushProxy@@XZ
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RoundToNearestInt@@YAHM@Z
 *     ?SetClip@CVisualProxy@@QEAAJPEAVCBaseGeometryProxy@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAnimatedTransitionVisual::UpdateBackgroundWithClip(CAnimatedTransitionVisual *this)
{
  const RECT *v2; // r14
  int v3; // r10d
  int v4; // edx
  int v5; // eax
  struct CBaseGeometryProxy **v6; // rsi
  __int64 v7; // r9
  int v8; // r8d
  int RectangleGeometry; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  struct CBaseLegacyMilBrushProxy *BrushNoRef; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // ebx
  int v16; // eax
  struct CBaseGeometryProxy *v17; // rbx
  int v18; // eax
  int v19; // edi
  struct CRenderDataInstruction *v21; // [rsp+30h] [rbp-40h] BYREF
  struct CBaseGeometryProxy *v22; // [rsp+38h] [rbp-38h] BYREF
  tagRECT rc; // [rsp+40h] [rbp-30h] BYREF
  tagRECT rcDst; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v22 = 0LL;
  v21 = 0LL;
  v2 = (const RECT *)((char *)this + 840);
  v3 = *((_DWORD *)this + 211);
  v4 = *((_DWORD *)this + 212) - *((_DWORD *)this + 210);
  v5 = *((_DWORD *)this + 213) - v3;
  rc = *(tagRECT *)((char *)this + 856);
  v6 = (struct CBaseGeometryProxy **)((char *)this + 712);
  v7 = 0LL;
  if ( v5 >= 0 )
  {
    v7 = (unsigned int)v5;
  }
  v8 = 0;
  if ( v4 >= 0 )
  {
    v8 = v4;
  }
  RectangleGeometry = ResourceHelper::CreateRectangleGeometry(
                        v2->left,
                        v3,
                        v8,
                        v7,
                        (struct CRectangleGeometryProxy **)this + 89);
  v10 = RectangleGeometry;
  if ( RectangleGeometry < 0 )
  {
    v11 = 1106LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"clientcore\\windows\\dwm\\udwm\\animatedtransitionvisual.cpp",
      (const char *)(unsigned int)RectangleGeometry);
LABEL_16:
    Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v21);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v22);
    return v10;
  }
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v21);
  BrushNoRef = CAnimatedTransitionVisual::GetBrushNoRef(this);
  RectangleGeometry = CDrawGeometryInstruction::Create(BrushNoRef, *v6, &v21);
  v10 = RectangleGeometry;
  if ( RectangleGeometry < 0 )
  {
    v11 = 1112LL;
    goto LABEL_9;
  }
  RectangleGeometry = CRenderDataVisual::AddInstruction((CAnimatedTransitionVisual *)((char *)this + 8), v21, v13, v14);
  v10 = RectangleGeometry;
  if ( RectangleGeometry < 0 )
  {
    v11 = 1114LL;
    goto LABEL_9;
  }
  v15 = RoundToNearestInt(*((float *)this + 189));
  v16 = RoundToNearestInt(*((float *)this + 188));
  OffsetRect(&rc, v16, v15);
  IntersectRect(&rcDst, v2, &rc);
  v22 = 0LL;
  RectangleGeometry = ResourceHelper::CreateRectangleGeometry(&rcDst, &v22);
  v10 = RectangleGeometry;
  if ( RectangleGeometry < 0 )
  {
    v11 = 1120LL;
    goto LABEL_9;
  }
  v17 = v22;
  v18 = CVisualProxy::SetClip(*((CVisualProxy **)this + 3), v22);
  v19 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1123LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\animatedtransitionvisual.cpp",
      (const char *)(unsigned int)v18);
    v10 = v19;
    goto LABEL_16;
  }
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v21);
  if ( v17 )
  {
    CBaseObject::Release(v17);
  }
  return 0LL;
}
