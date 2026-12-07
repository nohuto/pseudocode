/*
 * XREFs of ?Initialize@CTextVisual@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0CTextVisualContent@@QEAA@PEAVCTextVisual@@@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?InternalRelease@CResource@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetContent@CVisual@@MEAAJPEAVCContent@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CTextVisual::Initialize(struct CComposition **this)
{
  CTextVisualContent *v2; // rax
  CTextVisualContent *v3; // rax
  struct CContent *v4; // rbx
  int v5; // eax
  unsigned int v6; // edi
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( (*((unsigned __int8 (__fastcall **)(struct CComposition **))*this + 31))(this) )
  {
    return 0LL;
  }
  v2 = (CTextVisualContent *)DefaultHeap::AllocClear(0x78uLL);
  if ( !v2 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v3 = CTextVisualContent::CTextVisualContent(v2, this);
  v4 = v3;
  if ( v3 )
  {
    CMILRefCountImpl::AddReference((CTextVisualContent *)((char *)v3 + 8));
  }
  v5 = CVisual::SetContent(this, v4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( v4 )
    {
      CResource::InternalRelease(v4);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)retaddr,
    25LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\textvisual.cpp",
    (const char *)(unsigned int)v5);
  if ( v4 )
  {
    CResource::InternalRelease(v4);
  }
  return v6;
}
