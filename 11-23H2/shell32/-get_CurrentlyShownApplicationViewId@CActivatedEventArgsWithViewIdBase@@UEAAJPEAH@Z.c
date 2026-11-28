/*
 * XREFs of ?get_CurrentlyShownApplicationViewId@CActivatedEventArgsWithViewIdBase@@UEAAJPEAH@Z @ 0x18068EDC0
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18005D870 (-AcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRW.c)
 *     ?close@?$close_invoke_helper@$00P6AXPEAU_RTL_SRWLOCK@@@Z$1?ReleaseSRWLockShared@@YAX0@ZPEAU1@@details@wil@@SAXPEAU_RTL_SRWLOCK@@@Z @ 0x1800FD048 (-close@-$close_invoke_helper@$00P6AXPEAU_RTL_SRWLOCK@@@Z$1-ReleaseSRWLockShared@@YAX0@ZPEAU1@@de.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActivatedEventArgsWithViewIdBase::get_CurrentlyShownApplicationViewId(RTL_SRWLOCK *this, int *a2)
{
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  wil::AcquireSRWLockShared(&v5, this + 7);
  *a2 = (int)this[-7].Ptr;
  if ( v5 )
    wil::details::close_invoke_helper<1,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),_RTL_SRWLOCK *>::close(v5);
  return 0LL;
}
