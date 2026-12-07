/*
 * XREFs of ?Initialize@CDesktopTree@@MEAAJXZ
 * Callers:
 *     ?Create@CDesktopTree@@KAJPEAVCComposition@@PEAVCVisual@@U_LUID@@PEAPEAV1@@Z
 * Callees:
 *     ??0CVisual@@IEAA@PEAVCComposition@@@Z
 *     ??2CContent@@KAPEAX_K@Z
 *     ??4?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCVisual@@@Z
 *     ?Initialize@CVisualTree@@MEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CDesktopTree::Initialize(CDesktopTree *this)
{
  CVisual *v2; // rax
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (CVisual *)CContent::operator new(0x2C0uLL);
  if ( v2 )
  {
    v2 = CVisual::CVisual(v2, *((struct CComposition **)this + 2));
  }
  wil::com_ptr_t<CVisual,wil::err_returncode_policy>::operator=((__int64 *)this + 590, (__int64)v2);
  *((_QWORD *)this + 8) = *((_QWORD *)this + 590);
  v3 = CVisualTree::Initialize(this);
  v4 = v3;
  if ( v3 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    46LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\desktoptree.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
