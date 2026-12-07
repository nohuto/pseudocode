/*
 * XREFs of _lambda_8a1758975f43ebbd502b8f28d6ed50d3_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_8a1758975f43ebbd502b8f28d6ed50d3__void_::_Do_call
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1040604472@@@details@wil@@QEAA_NXZ
 *     ?OnMfxEffectsChanged@CAudioStream@@QEAAXXZ
 *     ?ResetEvent@details@wil@@YAXPEAX@Z
 */

void __fastcall lambda_8a1758975f43ebbd502b8f28d6ed50d3_::operator()(__int64 *a1, void *a2)
{
  char IsEnabled; // al
  __int64 v4; // rbx
  _RTL_CRITICAL_SECTION *v5; // rbx
  __int64 v6; // rax
  _QWORD *v7; // rdi
  _QWORD *i; // rbx
  _QWORD *v9; // rdi
  _QWORD *j; // rbx
  _RTL_CRITICAL_SECTION *v11; // [rsp+30h] [rbp+8h] BYREF

  wil::details::ResetEvent(*(wil::details **)(*a1 + 1800), a2);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_1040604472>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1040604472>::GetImpl'::`2'::impl);
  v4 = *a1;
  if ( IsEnabled )
  {
    v5 = (_RTL_CRITICAL_SECTION *)(v4 + 160);
    EnterCriticalSection(v5);
    v6 = *a1;
    v11 = v5;
    v7 = *(_QWORD **)(v6 + 208);
    for ( i = *(_QWORD **)(v6 + 200); i != v7; ++i )
    {
      CAudioStream::OnMfxEffectsChanged((CAudioStream *)((*i - 8LL) & -(__int64)(*i != 0LL)), (void *)(*i - 8LL));
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v11);
  }
  else
  {
    v9 = *(_QWORD **)(v4 + 208);
    for ( j = *(_QWORD **)(v4 + 200); j != v9; ++j )
    {
      CAudioStream::OnMfxEffectsChanged((CAudioStream *)((*j - 8LL) & -(__int64)(*j != 0LL)), (void *)(*j - 8LL));
    }
  }
}
