/*
 * XREFs of ?get_ActivationValueSetReference@CActivatedEventArgsBase@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?close@?$close_invoke_helper@$00P6AXPEAU_RTL_SRWLOCK@@@Z$1?ReleaseSRWLockShared@@YAX0@ZPEAU1@@details@wil@@SAXPEAU_RTL_SRWLOCK@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActivatedEventArgsBase::get_ActivationValueSetReference(
        CActivatedEventArgsBase *this,
        struct IInspectable **a2)
{
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  wil::AcquireSRWLockShared(&v5, (RTL_SRWLOCK *)this + 15);
  *a2 = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((struct IShellItem *)this + 7);
  *a2 = (struct IInspectable *)*((_QWORD *)this + 7);
  if ( v5 )
  {
    wil::details::close_invoke_helper<1,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),_RTL_SRWLOCK *>::close(v5);
  }
  return 0LL;
}
