/*
 * XREFs of ?EndAppSvcCall@AtmosCheck@@AEAAJXZ
 * Callers:
 *     wil::details::lambda_call__lambda_babc7b0c8b7d77de24018d0fba27d1bf___::_lambda_call__lambda_babc7b0c8b7d77de24018d0fba27d1bf___
 *     wil::details::lambda_call__lambda_dbbab4dc09f6426c0319998b3bce31a2___::_lambda_call__lambda_dbbab4dc09f6426c0319998b3bce31a2___
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3690093881@@@details@wil@@QEAA_NXZ
 *     ?erase@?$vector@KV?$allocator@K@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@K@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@K@std@@@std@@@2@0@Z
 */

__int64 __fastcall AtmosCheck::EndAppSvcCall(AtmosCheck *this)
{
  DWORD CurrentThreadId; // edi
  char **v3; // rsi
  char *v4; // rcx
  char *i; // r8
  char *j; // rax
  const char *v7; // r9
  char *v8; // rcx
  char *k; // r8
  char *m; // rax
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  RTL_SRWLOCK *v13; // [rsp+50h] [rbp+18h] BYREF
  __int64 v14; // [rsp+58h] [rbp+20h] BYREF

  CurrentThreadId = GetCurrentThreadId();
  CoDisableCallCancellation(0LL);
  try
  {
    v3 = (char **)((char *)this + 880);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3690093881>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3690093881>::GetImpl'::`2'::impl) )
    {
      AcquireSRWLockExclusive((PSRWLOCK)this + 109);
      v13 = (RTL_SRWLOCK *)((char *)this + 872);
      v4 = (char *)*((_QWORD *)this + 111);
      for ( i = *v3; i != v4 && CurrentThreadId != *(_DWORD *)i; i += 4 )
      {
        ;
      }
      if ( i != v4 )
      {
        for ( j = i + 4; j != v4; j += 4 )
        {
          if ( CurrentThreadId != *(_DWORD *)j )
          {
            *(_DWORD *)i = *(_DWORD *)j;
            i += 4;
          }
        }
      }
      std::vector<unsigned long>::erase((__int64)this + 880, &v14, i, *((char **)this + 111));
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v13);
    }
    else
    {
      v8 = (char *)*((_QWORD *)this + 111);
      for ( k = *v3; k != v8 && CurrentThreadId != *(_DWORD *)k; k += 4 )
      {
        ;
      }
      if ( k != v8 )
      {
        for ( m = k + 4; m != v8; m += 4 )
        {
          if ( CurrentThreadId != *(_DWORD *)m )
          {
            *(_DWORD *)k = *(_DWORD *)m;
            k += 4;
          }
        }
      }
      std::vector<unsigned long>::erase((__int64)this + 880, &v13, k, *((char **)this + 111));
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD48,
                           (unsigned int)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
                           v7);
  }
  return result;
}
