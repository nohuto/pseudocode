/*
 * XREFs of ?OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ @ 0x18001B250
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_fee8cea507d2413a58be13acfb66740a_@@CA@PEAX@Z @ 0x180010B50 (-_lambda_invoker_cdecl_@_lambda_fee8cea507d2413a58be13acfb66740a_@@CA@PEAX@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18001203C (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180012AEC (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?begin@?$heap_vector@UCachedFeaturePropertyData@EnabledStateManager@details@wil@@@details_abi@wil@@QEAA?AV?$heap_vector_iterator@UCachedFeaturePropertyData@EnabledStateManager@details@wil@@@23@XZ @ 0x180021504 (-begin@-$heap_vector@UCachedFeaturePropertyData@EnabledStateManager@details@wil@@@details_abi@wi.c)
 *     ?end@?$heap_vector@UCachedFeaturePropertyData@EnabledStateManager@details@wil@@@details_abi@wil@@QEAA?AV?$heap_vector_iterator@UCachedFeaturePropertyData@EnabledStateManager@details@wil@@@23@XZ @ 0x18002164C (-end@-$heap_vector@UCachedFeaturePropertyData@EnabledStateManager@details@wil@@@details_abi@wil@.c)
 */

void __fastcall wil::details::EnabledStateManager::OnStateChange(RTL_SRWLOCK *this)
{
  __int64 v2; // r10
  _QWORD *v3; // r10
  __int64 v4; // r9
  int v5; // eax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF
  RTL_SRWLOCK *v8; // [rsp+40h] [rbp+18h] BYREF

  if ( LOBYTE(this->Ptr) )
  {
    wil::AcquireSRWLockExclusive(&v8, this + 1);
    wil::details_abi::heap_vector<wil::details::EnabledStateManager::CachedFeaturePropertyData>::begin(&this[10], &v6);
    wil::details_abi::heap_vector<wil::details::EnabledStateManager::CachedFeaturePropertyData>::end(v2, &v7);
    v4 = v6;
    while ( v4 != v7 )
    {
      _InterlockedAnd(*(volatile signed __int32 **)(v4 + 8), *(_DWORD *)v4 != 0 ? -5 : -2111);
      v4 = v6 + 16;
      v6 += 16LL;
    }
    v3[1] = *v3;
    v5 = 1;
    if ( HIDWORD(this[3].Ptr) != -1 )
      v5 = HIDWORD(this[3].Ptr) + 1;
    HIDWORD(this[3].Ptr) = v5;
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v8);
  }
}
