/*
 * XREFs of ?Create@CBackdropVisualImage@@SAJPEAVCComposition@@PEBVCVisual@@AEBVCVisualTreePath@@_NPEAPEAV1@@Z
 * Callers:
 *     ?CreateOrUpdateBVI@CVisual@@QEAAJAEBVCVisualTreePath@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@_NPEA_N@Z
 * Callees:
 *     ??0CBackdropVisualImage@@AEAA@PEAVCComposition@@PEBVCVisual@@AEBVCVisualTreePath@@_N@Z
 *     ??1?$com_ptr_t@VCDebugVisualImage@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCBackdropVisualImage@@@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CBackdropVisualImage@@EEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CBackdropVisualImage::Create(
        struct CComposition *a1,
        const struct CVisual *a2,
        const struct CVisualTreePath *a3,
        bool a4,
        struct CBackdropVisualImage **a5)
{
  CBackdropVisualImage *v9; // rax
  struct CBackdropVisualImage *v10; // rbx
  int v11; // eax
  unsigned int v12; // edi
  __int64 v14; // rdx
  __int64 v15; // r9
  CBackdropVisualImage *v16[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v16[0] = 0LL;
  *a5 = 0LL;
  v9 = (CBackdropVisualImage *)DefaultHeap::AllocClear(0x808uLL);
  if ( v9 )
  {
    v9 = CBackdropVisualImage::CBackdropVisualImage(v9, a1, a2, a3, a4);
  }
  wil::com_ptr_t<CBackdropVisualImage,wil::err_returncode_policy>::operator=(v16, (__int64)v9);
  v10 = v16[0];
  if ( v16[0] )
  {
    v11 = CBackdropVisualImage::Initialize(v16[0]);
    v12 = v11;
    if ( v11 >= 0 )
    {
      *a5 = v10;
      return 0LL;
    }
    v15 = (unsigned int)v11;
    v14 = 28LL;
  }
  else
  {
    v12 = -2147024882;
    v14 = 26LL;
    v15 = 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\backdropvisualimage.cpp",
    (const char *)v15);
  wil::com_ptr_t<CDebugVisualImage,wil::err_returncode_policy>::~com_ptr_t<CDebugVisualImage,wil::err_returncode_policy>(v16);
  return v12;
}
