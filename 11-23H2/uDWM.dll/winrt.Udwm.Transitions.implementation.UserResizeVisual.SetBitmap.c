/*
 * XREFs of ?SetBitmap@UserResizeVisual@implementation@Transitions@Udwm@winrt@@UEAAXPEAVCBitmapSource@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddIconPlate@UserResizeVisual@implementation@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?Create@CImage@@SAJPEAPEAV1@@Z
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 *     ?reset@?$com_ptr_t@VCImage@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?SetBitmapSource@CImage@@QEAAJPEAVCBitmapSource@@@Z
 *     ?SetSize@CVisual@@UEAAJPEBUtagSIZE@@@Z
 *     ?UpdateIconPosition@UserResizeVisual@implementation@Transitions@Udwm@winrt@@AEAAXXZ
 */

void __fastcall winrt::Udwm::Transitions::implementation::UserResizeVisual::SetBitmap(
        CBaseObject **this,
        struct tagSIZE *a2)
{
  struct CImage **v2; // rsi
  struct tagSIZE v5; // rbx
  CVisual *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  int *v9; // r9
  struct CImage *v10; // rdx
  int v11; // [rsp+20h] [rbp-18h]
  struct tagSIZE v12; // [rsp+40h] [rbp+8h] BYREF

  v2 = this + 10;
  wil::com_ptr_t<CImage,wil::err_exception_policy>::reset(this + 10);
  CImage::Create(v2);
  CImage::SetBitmapSource(*v2, (struct CBitmapSource *)a2);
  v5 = a2[3];
  v6 = *v2;
  v12 = v5;
  CVisual::SetSize(v6, &v12);
  if ( v5.cx < 64 )
  {
    winrt::Udwm::Transitions::implementation::UserResizeVisual::AddIconPlate(
      (winrt::Udwm::Transitions::implementation::UserResizeVisual *)this,
      v7,
      v8,
      v9);
  }
  winrt::Udwm::Transitions::implementation::UserResizeVisual::UpdateIconPosition((winrt::Udwm::Transitions::implementation::UserResizeVisual *)this);
  if ( this[7] )
  {
    v10 = this[6];
  }
  else
  {
    v10 = *v2;
  }
  VisualCollection::InsertRelative(
    (VisualCollection *)(*((_QWORD *)this[5] + 38) + 32LL),
    (unsigned __int64)v10,
    0LL,
    0,
    v11);
}
