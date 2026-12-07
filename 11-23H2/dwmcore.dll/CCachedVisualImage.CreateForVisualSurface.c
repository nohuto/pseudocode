/*
 * XREFs of ?CreateForVisualSurface@CCachedVisualImage@@SAJPEAVCComposition@@PEAPEAV1@@Z
 * Callers:
 *     ?GetOrCreateCVIForRealizationSize@CVisualSurface@@AEAAJAEBUD2D_VECTOR_2F@@PEAPEAVCCachedVisualImage@@@Z
 *     ?ProcessSetRealizationSize@CVisualSurface@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUALSURFACE_SETREALIZATIONSIZE@@@Z
 * Callees:
 *     ??0?$com_ptr_t@VCCachedVisualImage@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCCachedVisualImage@@@Z
 *     ??0CCachedVisualImage@@IEAA@PEAVCComposition@@_N@Z
 *     ??1?$com_ptr_t@VCD2DBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?ChoosePixelFormat@CCachedVisualImage@@IEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CCachedVisualImage::CreateForVisualSurface(struct CComposition *a1, struct CCachedVisualImage **a2)
{
  CCachedVisualImage *v4; // rax
  CCachedVisualImage *v5; // rbx
  int v6; // eax
  unsigned int v7; // edi
  __int64 v9; // rdx
  __int64 v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CCachedVisualImage *v12; // [rsp+40h] [rbp+18h] BYREF

  v4 = (CCachedVisualImage *)DefaultHeap::AllocClear(0x738uLL);
  if ( v4 )
  {
    v4 = CCachedVisualImage::CCachedVisualImage(v4, a1, 1, 1);
  }
  wil::com_ptr_t<CCachedVisualImage,wil::err_returncode_policy>::com_ptr_t<CCachedVisualImage,wil::err_returncode_policy>(
    &v12,
    (__int64)v4);
  v5 = v12;
  if ( !v12 )
  {
    v7 = -2147024882;
    v9 = 129LL;
    v10 = 2147942414LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\cachedvisualimage.cpp",
      (const char *)v10);
    goto LABEL_6;
  }
  v6 = (*(__int64 (__fastcall **)(CCachedVisualImage *))(*(_QWORD *)v12 + 48LL))(v12);
  v7 = v6;
  if ( v6 < 0 )
  {
    v10 = (unsigned int)v6;
    v9 = 131LL;
    goto LABEL_9;
  }
  *((_DWORD *)v5 + 38) = 0;
  *((_DWORD *)v5 + 39) = 87;
  *((_DWORD *)v5 + 41) = 1;
  CCachedVisualImage::ChoosePixelFormat(v5);
  v12 = 0LL;
  v7 = 0;
  *a2 = v5;
LABEL_6:
  wil::com_ptr_t<CD2DBitmap,wil::err_returncode_policy>::~com_ptr_t<CD2DBitmap,wil::err_returncode_policy>((__int64 *)&v12);
  return v7;
}
