/*
 * XREFs of ??1UserResizeVisual@implementation@Transitions@Udwm@winrt@@UEAA@XZ
 * Callers:
 *     ??_EUserResizeVisual@implementation@Transitions@Udwm@winrt@@UEAAPEAXI@Z
 * Callees:
 *     ??Fatomic_ref_count@impl@winrt@@QEAAIXZ
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?subtract_reference@?$root_implements@UAnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@U1345@UITransitionAnimationVisualNative@34@@impl@winrt@@IEAAIXZ
 *     ?Unload@UserResizeVisual@implementation@Transitions@Udwm@winrt@@AEAAXXZ
 */

void __fastcall winrt::Udwm::Transitions::implementation::UserResizeVisual::~UserResizeVisual(
        winrt::Udwm::Transitions::implementation::UserResizeVisual *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rdx
  CBaseObject *v5; // rcx
  CBaseObject *v6; // rcx
  CBaseObject *v7; // rcx
  CBaseObject *v8; // rcx
  CBaseObject *v9; // rcx
  CBaseObject *v10; // rcx

  *(_QWORD *)this = &winrt::Udwm::Transitions::implementation::UserResizeVisual::`vftable'{for `winrt::impl::producers_base<winrt::Udwm::Transitions::implementation::UserResizeVisual,std::tuple<winrt::Udwm::Transitions::UserResizeVisual,Udwm::Transitions::IUserResizeVisualNative>>'};
  *((_QWORD *)this + 2) = &winrt::Udwm::Transitions::implementation::UserResizeVisual::`vftable'{for `winrt::impl::root_implements<winrt::Udwm::Transitions::implementation::UserResizeVisual,winrt::Udwm::Transitions::UserResizeVisual,Udwm::Transitions::IUserResizeVisualNative>'};
  winrt::Udwm::Transitions::implementation::UserResizeVisual::Unload(this, a2, a3);
  std::_Func_class<void,>::_Tidy((__int64)this + 112, v4);
  v5 = (CBaseObject *)*((_QWORD *)this + 10);
  if ( v5 )
  {
    CBaseObject::Release(v5);
  }
  v6 = (CBaseObject *)*((_QWORD *)this + 9);
  if ( v6 )
  {
    CBaseObject::Release(v6);
  }
  v7 = (CBaseObject *)*((_QWORD *)this + 8);
  if ( v7 )
  {
    CBaseObject::Release(v7);
  }
  v8 = (CBaseObject *)*((_QWORD *)this + 7);
  if ( v8 )
  {
    CBaseObject::Release(v8);
  }
  v9 = (CBaseObject *)*((_QWORD *)this + 6);
  if ( v9 )
  {
    CBaseObject::Release(v9);
  }
  v10 = (CBaseObject *)*((_QWORD *)this + 5);
  if ( v10 )
  {
    CBaseObject::Release(v10);
  }
  winrt::impl::root_implements<winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper,winrt::Udwm::Transitions::AnimatedTransitionVisualWrapper,Udwm::Transitions::ITransitionAnimationVisualNative>::subtract_reference((__int64)this + 16);
  winrt::impl::atomic_ref_count::operator--(&`winrt::get_module_lock'::`2'::s_lock);
}
