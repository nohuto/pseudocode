/*
 * XREFs of ?GetOrCreateCVIForRealizationSize@CVisualSurface@@AEAAJAEBUD2D_VECTOR_2F@@PEAPEAVCCachedVisualImage@@@Z
 * Callers:
 *     ?GetCVIForRealizationSize@CVisualSurface@@QEAAJIAEBUD2D_VECTOR_2F@@PEAU2@PEAPEAVCCachedVisualImage@@@Z
 * Callees:
 *     ??$emplace_back@V?$com_ptr_t@VCCachedVisualImage@@Uerr_returncode_policy@wil@@@wil@@_K@?$vector_facade@USourceCVI@CVisualSurface@@V?$buffer_impl@USourceCVI@CVisualSurface@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXV?$com_ptr_t@VCCachedVisualImage@@Uerr_returncode_policy@wil@@@wil@@_K@Z
 *     ??1?$com_ptr_t@VCD2DBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VCCachedVisualImage@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCCachedVisualImage@@@Z
 *     ?CreateForVisualSurface@CCachedVisualImage@@SAJPEAVCComposition@@PEAPEAV1@@Z
 *     ?erase@?$vector_facade@USourceCVI@CVisualSurface@@V?$buffer_impl@USourceCVI@CVisualSurface@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@USourceCVI@CVisualSurface@@@2@V?$basic_iterator@$$CBUSourceCVI@CVisualSurface@@@2@@Z
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     floorf_0
 */

__int64 __fastcall CVisualSurface::GetOrCreateCVIForRealizationSize(
        CVisualSurface *this,
        const struct D2D_VECTOR_2F *a2,
        struct CCachedVisualImage **a3)
{
  float v4; // xmm0_4
  int v7; // r13d
  float v8; // xmm0_4
  __int64 *v9; // rbx
  struct CCachedVisualImage *v10; // rax
  unsigned int v11; // ebx
  __int64 v13; // rdi
  struct CComposition *v14; // rcx
  int v15; // eax
  struct CCachedVisualImage *v16; // rbx
  __int64 CurrentFrameId; // rax
  __int64 v18; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  struct CCachedVisualImage *v20; // [rsp+70h] [rbp+40h] BYREF
  struct CCachedVisualImage *v21; // [rsp+78h] [rbp+48h] BYREF
  struct CCachedVisualImage *v22; // [rsp+88h] [rbp+58h] BYREF

  v4 = a2->x + 0.5;
  v20 = 0LL;
  v7 = (int)floorf_0(v4);
  v8 = floorf_0(a2->y + 0.5);
  v9 = (__int64 *)*((_QWORD *)this + 14);
  while ( v9 != *((__int64 **)this + 15) )
  {
    v13 = *v9;
    (**(void (__fastcall ***)(__int64, struct CCachedVisualImage **))(*v9 + 72))(*v9 + 72, &v21);
    if ( (struct CCachedVisualImage *)__PAIR64__((int)v8, v7) == v21 )
    {
      wil::com_ptr_t<CCachedVisualImage,wil::err_returncode_policy>::operator=((__int64 *)&v20, v13);
      v9[1] = GetCurrentFrameId();
      goto LABEL_8;
    }
    if ( *(int *)(v13 + 8) > 1 || GetCurrentFrameId() - v9[1] <= 0xA )
    {
LABEL_8:
      v9 += 2;
    }
    else
    {
      v22 = (struct CCachedVisualImage *)v9;
      v9 = (__int64 *)*detail::vector_facade<CVisualSurface::SourceCVI,detail::buffer_impl<CVisualSurface::SourceCVI,4,1,detail::liberal_expansion_policy>>::erase(
                         (__int64 *)this + 14,
                         &v18,
                         &v22);
    }
  }
  v10 = v20;
  if ( v20 )
  {
    goto LABEL_4;
  }
  v14 = (struct CComposition *)*((_QWORD *)this + 2);
  v21 = 0LL;
  v15 = CCachedVisualImage::CreateForVisualSurface(v14, &v21);
  v11 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      456LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\visualsurface.cpp",
      (const char *)(unsigned int)v15);
    wil::com_ptr_t<CD2DBitmap,wil::err_returncode_policy>::~com_ptr_t<CD2DBitmap,wil::err_returncode_policy>((__int64 *)&v21);
  }
  else
  {
    v16 = v21;
    wil::com_ptr_t<CCachedVisualImage,wil::err_returncode_policy>::operator=((__int64 *)&v20, (__int64)v21);
    v21 = 0LL;
    v22 = v16;
    CurrentFrameId = GetCurrentFrameId();
    detail::vector_facade<CVisualSurface::SourceCVI,detail::buffer_impl<CVisualSurface::SourceCVI,4,1,detail::liberal_expansion_policy>>::emplace_back<wil::com_ptr_t<CCachedVisualImage,wil::err_returncode_policy>,unsigned __int64>(
      (__int64 *)this + 14,
      (__int64 *)&v22,
      CurrentFrameId);
    wil::com_ptr_t<CD2DBitmap,wil::err_returncode_policy>::~com_ptr_t<CD2DBitmap,wil::err_returncode_policy>((__int64 *)&v21);
    v10 = v20;
LABEL_4:
    v20 = 0LL;
    v11 = 0;
    *a3 = v10;
  }
  wil::com_ptr_t<CD2DBitmap,wil::err_returncode_policy>::~com_ptr_t<CD2DBitmap,wil::err_returncode_policy>((__int64 *)&v20);
  return v11;
}
