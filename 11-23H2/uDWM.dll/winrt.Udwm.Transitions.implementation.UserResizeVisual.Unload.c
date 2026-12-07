/*
 * XREFs of ?Unload@UserResizeVisual@implementation@Transitions@Udwm@winrt@@AEAAXXZ
 * Callers:
 *     ??1UserResizeVisual@implementation@Transitions@Udwm@winrt@@UEAA@XZ
 *     std::_Func_impl_no_alloc__lambda_08193cab3da7781645f32a8d9f5d6a66__void_::_Do_call
 * Callees:
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ
 *     ?reset@?$com_ptr_t@VCImage@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?SetOpacity@CVisual@@UEAAXN@Z
 *     ?StopAnimation@CTopLevelWindow3D@@QEAAJXZ
 */

void __fastcall winrt::Udwm::Transitions::implementation::UserResizeVisual::Unload(
        winrt::Udwm::Transitions::implementation::UserResizeVisual *this,
        __int64 a2,
        __int64 a3)
{
  CTopLevelWindow3D *v4; // rcx

  v4 = (CTopLevelWindow3D *)*((_QWORD *)this + 9);
  if ( *((_QWORD *)v4 + 42) )
  {
    CTopLevelWindow3D::StopAnimation(v4, a2, a3);
    CVisual::SetOpacity(*(CVisual **)(*(_QWORD *)(*((_QWORD *)this + 9) + 336LL) + 440LL), 1.0);
  }
  if ( *((_QWORD *)this + 21) )
  {
    std::_Func_class<void,>::operator()((__int64)this + 112);
  }
  if ( *((_QWORD *)this + 10) )
  {
    wil::com_ptr_t<CImage,wil::err_exception_policy>::reset((CBaseObject **)this + 10);
  }
}
