/*
 * XREFs of ?UpdateNCAreaBackground@CTopLevelWindow@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     ??$GetFirstNonNull@VCSpriteVisual@@VCAccent@@VCSystemBackdropVisual@@@CTopLevelWindow@@AEAAPEAVCVisual@@PEAVCSpriteVisual@@PEAVCAccent@@PEAVCSystemBackdropVisual@@@Z
 *     ?AdjustNonClientBackgroundTreePosition@CTopLevelWindow@@AEAAJXZ
 *     ?ClearAll@CLegacyNonClientBackground@@QEAAXXZ
 *     ?Create@CLegacyNonClientBackground@@SAJPEAVCWindowData@@PEAPEAV1@@Z
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSheetOfGlass@CTopLevelWindow@@AEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBorderColor@CLegacyNonClientBackground@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 *     ?SetCaptionColor@CLegacyNonClientBackground@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 *     ?SetInsetFromParent@CVisual@@QEAAXAEBU_MARGINS@@@Z
 *     ?UpdateColorizationColor@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateNCAreaGeometry@CTopLevelWindow@@AEAAJXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTopLevelWindow::UpdateNCAreaBackground(CTopLevelWindow *this)
{
  bool v2; // al
  struct CWindowData *v3; // rcx
  CLegacyNonClientBackground *v4; // rcx
  unsigned __int64 *v6; // rsi
  int inserted; // eax
  unsigned int v8; // edi
  __int64 v9; // r8
  int *v10; // r9
  __int64 v11; // rax
  float v12; // xmm2_4
  float v13; // xmm1_4
  int v14; // xmm2_4
  int v15; // xmm0_4
  __int64 v16; // rax
  __int64 v17; // rcx
  struct CVisual *FirstNon; // rax
  __int64 v19; // rdx
  int v20; // [rsp+20h] [rbp-50h]
  CBaseObject *v21; // [rsp+30h] [rbp-40h] BYREF
  CBaseObject *v22; // [rsp+38h] [rbp-38h] BYREF
  struct _MARGINS v23; // [rsp+40h] [rbp-30h] BYREF
  struct _D3DCOLORVALUE v24; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v22 = 0LL;
  v21 = 0LL;
  v2 = (unsigned int)(*((_DWORD *)this + 210) - 2) > 1;
  v3 = (struct CWindowData *)*((_QWORD *)this + 94);
  if ( (*((_BYTE *)v3 + 672) & 8) == 0
    || !*((_DWORD *)this + 161) && !*((_DWORD *)this + 163) && !*((_DWORD *)this + 162) && !*((_DWORD *)this + 164)
    || !v2 )
  {
    v4 = (CLegacyNonClientBackground *)*((_QWORD *)this + 39);
    if ( v4 )
    {
      CLegacyNonClientBackground::ClearAll(v4);
    }
    return 0LL;
  }
  v6 = (unsigned __int64 *)((char *)this + 312);
  if ( !*((_QWORD *)this + 39) )
  {
    inserted = CLegacyNonClientBackground::Create(v3, (struct CLegacyNonClientBackground **)this + 39);
    v8 = inserted;
    if ( inserted < 0 )
    {
      v19 = 3732LL;
      goto LABEL_33;
    }
    if ( *((_DWORD *)this + 210) == 4 )
    {
      inserted = VisualCollection::InsertRelative(
                   (VisualCollection *)(*((_QWORD *)this + 36) + 32LL),
                   *v6,
                   0LL,
                   1u,
                   v20);
      v8 = inserted;
      if ( inserted < 0 )
      {
        v19 = 3738LL;
        goto LABEL_33;
      }
    }
    else
    {
      FirstNon = (struct CVisual *)CTopLevelWindow::GetFirstNonNull<CSpriteVisual,CAccent,CSystemBackdropVisual>(
                                     v17,
                                     *((_QWORD *)this + 41),
                                     *((_QWORD *)this + 37),
                                     *((_QWORD *)this + 40));
      inserted = VisualCollection::InsertRelative(
                   (VisualCollection *)(*((_QWORD *)this + 36) + 32LL),
                   *v6,
                   FirstNon,
                   1u,
                   v20);
      v8 = inserted;
      if ( inserted < 0 )
      {
        v19 = 3743LL;
        goto LABEL_33;
      }
    }
    v23 = 0LL;
    CVisual::SetInsetFromParent((CVisual *)*v6, &v23);
  }
  inserted = CTopLevelWindow::UpdateNCAreaGeometry(this);
  v8 = inserted;
  if ( inserted < 0 )
  {
    v19 = 3751LL;
    goto LABEL_33;
  }
  inserted = CTopLevelWindow::UpdateColorizationColor(this);
  v8 = inserted;
  if ( inserted < 0 )
  {
    v19 = 3754LL;
    goto LABEL_33;
  }
  if ( CTopLevelWindow::IsSheetOfGlass(this) )
  {
    v11 = *((_QWORD *)this + 77);
  }
  else
  {
    v11 = *((_QWORD *)this + 76);
  }
  v12 = *(float *)(v11 + 32);
  v13 = v12;
  *(float *)&v23.cxLeftWidth = v12 * *(float *)(v11 + 16);
  *(float *)&v14 = v12 * *(float *)(v11 + 24);
  v15 = *(_DWORD *)(v11 + 28);
  *(float *)&v23.cxRightWidth = v13 * *(float *)(v11 + 20);
  v23.cyTopHeight = v14;
  v23.cyBottomHeight = v15;
  *(struct _D3DCOLORVALUE *)&v24.r = (struct _D3DCOLORVALUE)v23;
  inserted = CLegacyNonClientBackground::SetBorderColor((CLegacyNonClientBackground *)*v6, &v24, v9, v10);
  v8 = inserted;
  if ( inserted < 0 )
  {
    v19 = 3772LL;
    goto LABEL_33;
  }
  v16 = *((_QWORD *)this + 77);
  *(float *)&v23.cxLeftWidth = *(float *)(v16 + 16) * *(float *)(v16 + 32);
  *(float *)&v23.cxRightWidth = *(float *)(v16 + 20) * *(float *)(v16 + 32);
  *(float *)&v23.cyTopHeight = *(float *)(v16 + 24) * *(float *)(v16 + 32);
  v23.cyBottomHeight = *(_DWORD *)(v16 + 28);
  inserted = CLegacyNonClientBackground::SetCaptionColor(
               (CLegacyNonClientBackground *)*v6,
               (const struct _D3DCOLORVALUE *)&v23);
  v8 = inserted;
  if ( inserted < 0 )
  {
    v19 = 3773LL;
    goto LABEL_33;
  }
  inserted = CTopLevelWindow::AdjustNonClientBackgroundTreePosition(this);
  v8 = inserted;
  if ( inserted >= 0 )
  {
    return 0LL;
  }
  v19 = 3775LL;
LABEL_33:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v19,
    (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
    (const char *)(unsigned int)inserted);
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v21);
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v22);
  return v8;
}
