/*
 * XREFs of ?EnableBorder@CWindowBorder@@QEAAJ_N@Z
 * Callers:
 *     ?AddIconPlate@UserResizeVisual@implementation@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?EnsureBackgroundEffects@CAcrylicSheet@@AEAAJXZ
 * Callees:
 *     ??4?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?CreateBorderStructure@CWindowBorder@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCVisualSurfaceProxy@@@WRL@Microsoft@@IEAAKXZ
 *     ?Remove@VisualCollection@@QEAAJPEAVCVisual@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBorderModeForContentClip@CWindowBorder@@AEAAXXZ
 *     ?SetClip@CVisualProxy@@QEAAJPEAVCBaseGeometryProxy@@@Z
 *     ?SetIgnoreClipForHitTest@CVisual@@QEAAJ_N@Z
 */

__int64 __fastcall CWindowBorder::EnableBorder(CWindowBorder *this, char a2)
{
  struct CVisual **v2; // rsi
  int BorderStructure; // eax
  unsigned int v5; // ebx
  __int64 v7; // rcx
  __int64 v8; // r8
  std::_Ref_count_base *v9[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (struct CVisual **)((char *)this + 248);
  if ( a2 )
  {
    if ( !*v2 )
    {
      BorderStructure = CWindowBorder::CreateBorderStructure(this);
      v5 = BorderStructure;
      if ( BorderStructure < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          224LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
          (const char *)(unsigned int)BorderStructure);
        return v5;
      }
    }
  }
  else if ( *v2 )
  {
    VisualCollection::Remove((CWindowBorder *)((char *)this + 32), *v2);
    if ( *((_QWORD *)this + 33) )
    {
      v7 = *((_QWORD *)this + 32);
      if ( v7 )
      {
        CVisualProxy::SetClip(*(CVisualProxy **)(v7 + 16), 0LL);
        CVisual::SetIgnoreClipForHitTest(*((CVisual **)this + 32), 0, v8);
      }
    }
    Microsoft::WRL::ComPtr<CVisualSurfaceProxy>::InternalRelease(v2);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 34);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 35);
    Microsoft::WRL::ComPtr<CVisualSurfaceProxy>::InternalRelease((CBaseObject **)this + 33);
    *(_OWORD *)v9 = 0LL;
    std::shared_ptr<CWindowBorder::CCachedBorderBrush>::operator=((_QWORD *)this + 36, (__int64 *)v9);
    if ( v9[1] )
    {
      std::_Ref_count_base::_Decref(v9[1]);
    }
    CWindowBorder::SetBorderModeForContentClip(this);
  }
  return 0LL;
}
