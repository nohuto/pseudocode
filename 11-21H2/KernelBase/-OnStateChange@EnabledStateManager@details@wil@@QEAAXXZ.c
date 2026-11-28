/*
 * XREFs of ?OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ @ 0x1801014AC
 * Callers:
 *     ?InvalidateFeatureStateCaches@details@wil@@YAXXZ @ 0x1800BBE40 (-InvalidateFeatureStateCaches@details@wil@@YAXXZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_fee8cea507d2413a58be13acfb66740a_@@CAXPEAX@Z @ 0x1801008D0 (-_lambda_invoker_cdecl_@_lambda_fee8cea507d2413a58be13acfb66740a_@@CAXPEAX@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800833E0 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ?RtlAcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180084954 (-RtlAcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_R.c)
 */

void __fastcall wil::details::EnabledStateManager::OnStateChange(_RTL_SRWLOCK *this)
{
  volatile signed __int32 **Ptr; // rax
  volatile signed __int32 **v3; // r8
  int v4; // eax
  _RTL_SRWLOCK *v5[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( LOBYTE(this->Ptr) )
  {
    wil::RtlAcquireSRWLockExclusive(v5, this + 1);
    Ptr = (volatile signed __int32 **)this[10].Ptr;
    v3 = (volatile signed __int32 **)this[11].Ptr;
    while ( Ptr != v3 )
    {
      _InterlockedAnd(Ptr[1], *(_DWORD *)Ptr != 0 ? -3 : -520);
      Ptr += 2;
    }
    this[11].Ptr = this[10].Ptr;
    v4 = 1;
    if ( HIDWORD(this[3].Ptr) != -1 )
      v4 = HIDWORD(this[3].Ptr) + 1;
    HIDWORD(this[3].Ptr) = v4;
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(v5);
  }
}
