/*
 * XREFs of ?BeginAppSvcCall@AtmosCheck@@AEAAJXZ
 * Callers:
 *     ?PerformLicenseCheckForEndpoint@AtmosCheck@@AEAAJPEBGPEA_N@Z
 *     ?PerformLicenseCheckForSpatialAudioSubtype@AtmosCheck@@AEAAJPEBG0PEA_N@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBK@?$vector@KV?$allocator@K@std@@@std@@AEAAPEAKQEAKAEBK@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3690093881@@@details@wil@@QEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AtmosCheck::BeginAppSvcCall(AtmosCheck *this)
{
  DWORD CurrentThreadId; // eax
  DWORD v3; // esi
  char *v4; // rdi
  RTL_SRWLOCK *v5; // rbx
  _BYTE *v6; // rdx
  _BYTE *v7; // rdx
  HRESULT v8; // eax
  const char *v9; // r9
  unsigned __int32 v10; // ebx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  DWORD v13; // [rsp+38h] [rbp+10h] BYREF
  RTL_SRWLOCK *v14; // [rsp+40h] [rbp+18h] BYREF

  CurrentThreadId = GetCurrentThreadId();
  v3 = CurrentThreadId;
  v13 = CurrentThreadId;
  try
  {
    v4 = (char *)this + 880;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3690093881>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3690093881>::GetImpl'::`2'::impl) )
    {
      v5 = (RTL_SRWLOCK *)((char *)this + 872);
      AcquireSRWLockExclusive(v5);
      v14 = v5;
      v6 = (_BYTE *)*((_QWORD *)v4 + 1);
      if ( v6 == *((_BYTE **)v4 + 2) )
      {
        std::vector<unsigned long>::_Emplace_reallocate<unsigned long const &>((__int64)v4, v6, &v13);
      }
      else
      {
        *(_DWORD *)v6 = v3;
        *((_QWORD *)v4 + 1) += 4LL;
      }
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v14);
    }
    else
    {
      v7 = (_BYTE *)*((_QWORD *)this + 111);
      if ( v7 == *((_BYTE **)this + 112) )
      {
        std::vector<unsigned long>::_Emplace_reallocate<unsigned long const &>((__int64)this + 880, v7, &v13);
      }
      else
      {
        *(_DWORD *)v7 = v3;
        *((_QWORD *)this + 111) += 4LL;
      }
    }
    v8 = CoEnableCallCancellation(0LL);
    v10 = v8;
    if ( v8 >= 0 )
    {
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3366LL,
        (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
        (const char *)(unsigned int)v8);
      result = v10;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD2A,
                           (unsigned int)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
                           v9);
  }
  return result;
}
