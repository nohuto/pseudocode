/*
 * XREFs of ?GetExplicitRealizationSizeCVI@CVisualSurface@@QEBAJPEAUD2D_VECTOR_2F@@PEAPEAVCCachedVisualImage@@@Z
 * Callers:
 *     ?GetBlurredWallpaperEffectInput@CDrawingContext@@QEBAJAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 *     ?GetCVIForRealizationSize@CVisualSurface@@QEAAJIAEBUD2D_VECTOR_2F@@PEAU2@PEAPEAVCCachedVisualImage@@@Z
 * Callees:
 *     ??0?$com_ptr_t@VCCachedVisualImage@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCCachedVisualImage@@@Z
 *     ??1?$com_ptr_t@VCD2DBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateFromVisualSurface@CCachedVisualImage@@IEAAJPEAVCVisualTree@@AEBUD2D_VECTOR_2F@@11W4Enum@MilStretch@@@Z
 */

__int64 __fastcall CVisualSurface::GetExplicitRealizationSizeCVI(
        CVisualSurface *this,
        struct D2D_VECTOR_2F *a2,
        struct CCachedVisualImage **a3)
{
  struct D2D_VECTOR_2F *v6; // rdi
  struct CCachedVisualImage *v7; // rsi
  int v8; // eax
  unsigned int v9; // ebx
  struct D2D_VECTOR_2F v10; // xmm0_8
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct CCachedVisualImage *v13; // [rsp+50h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 200) )
  {
    wil::com_ptr_t<CCachedVisualImage,wil::err_returncode_policy>::com_ptr_t<CCachedVisualImage,wil::err_returncode_policy>(
      &v13,
      **((_QWORD **)this + 14));
    v6 = (struct D2D_VECTOR_2F *)((char *)this + 96);
    v7 = v13;
    if ( *((_BYTE *)this + 201)
      || (v8 = CCachedVisualImage::UpdateFromVisualSurface(
                 (__int64 *)v13,
                 *((_QWORD *)this + 9),
                 (float *)this + 20,
                 (float *)this + 22,
                 (float *)this + 24,
                 *((_DWORD *)this + 26)),
          v9 = v8,
          v8 >= 0) )
    {
      v10 = *v6;
      v13 = 0LL;
      *a2 = v10;
      v9 = 0;
      *a3 = v7;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        355LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\visualsurface.cpp",
        (const char *)(unsigned int)v8);
    }
    wil::com_ptr_t<CD2DBitmap,wil::err_returncode_policy>::~com_ptr_t<CD2DBitmap,wil::err_returncode_policy>((__int64 *)&v13);
  }
  else
  {
    v9 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      342LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\visualsurface.cpp",
      (const char *)0x8000FFFFLL);
  }
  return v9;
}
