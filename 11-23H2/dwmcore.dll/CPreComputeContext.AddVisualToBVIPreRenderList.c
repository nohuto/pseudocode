/*
 * XREFs of ?AddVisualToBVIPreRenderList@CPreComputeContext@@AEAAXPEAVCVisual@@@Z
 * Callers:
 *     ?PreSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??0CVisualTreePath@@QEAA@PEBVCVisualTree@@@Z
 *     ??3@YAXPEAX@Z
 *     ?clear_region@?$vector_facade@UD2D_RECT_F@@V?$buffer_impl@UD2D_RECT_F@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?clear_region@?$vector_facade@V?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@V?$buffer_impl@V?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?GetBackdropVisualImage@CVisual@@QEBAPEAVCBackdropVisualImage@@AEBVCVisualTreePath@@@Z
 *     ?reserve_region@?$vector_facade@PEAVCVisual@@V?$buffer_impl@PEAVCVisual@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAPEAVCVisual@@_K0@Z
 *     __security_check_cookie
 */

void __fastcall CPreComputeContext::AddVisualToBVIPreRenderList(CPreComputeContext *this, struct CVisual *a2)
{
  __int64 *v3; // rbx
  const struct CVisualTreePath *v4; // rax
  struct CBackdropVisualImage *BackdropVisualImage; // rax
  char *v6; // rcx
  struct CBackdropVisualImage *v7; // rdi
  __int64 v8; // r8
  __int64 **TreeData; // rax
  __int64 v10; // r8
  __int64 v11[3]; // [rsp+20h] [rbp-58h] BYREF
  char v12; // [rsp+38h] [rbp-40h] BYREF

  v3 = *(__int64 **)(*(_QWORD *)this + 432LL);
  v4 = CVisualTreePath::CVisualTreePath((CVisualTreePath *)v11, (const struct CVisualTree *)v3);
  BackdropVisualImage = CVisual::GetBackdropVisualImage(a2, v4);
  v6 = (char *)v11[0];
  v7 = BackdropVisualImage;
  v8 = (v11[1] - v11[0]) >> 4;
  if ( v8 )
  {
    detail::vector_facade<D2D_RECT_F,detail::buffer_impl<D2D_RECT_F,4,1,detail::liberal_expansion_policy>>::clear_region(
      v11,
      0LL,
      v8);
    v6 = (char *)v11[0];
  }
  v11[0] = 0LL;
  if ( v6 == &v12 )
  {
    v6 = 0LL;
  }
  operator delete(v6);
  if ( v7 )
  {
    if ( *((_QWORD *)v7 + 18) != v3[8] )
    {
      TreeData = CVisual::FindTreeData(a2, (const struct CVisualTree *)v3);
      if ( TreeData )
      {
        v10 = TreeData[22] - TreeData[21];
        if ( v10 )
        {
          detail::vector_facade<wil::com_ptr_t<CBackdropVisualImage,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<CBackdropVisualImage,wil::err_returncode_policy>,1,1,detail::liberal_expansion_policy>>::clear_region(
            (_LIST_ENTRY *)(TreeData + 21),
            0LL,
            v10);
        }
      }
    }
  }
  *(_QWORD *)detail::vector_facade<CVisual *,detail::buffer_impl<CVisual *,16,1,detail::liberal_expansion_policy>>::reserve_region(
               v3 + 685,
               (v3[686] - v3[685]) >> 3) = a2;
}
