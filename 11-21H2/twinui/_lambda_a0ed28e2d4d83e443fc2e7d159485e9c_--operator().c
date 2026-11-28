/*
 * XREFs of _lambda_a0ed28e2d4d83e443fc2e7d159485e9c_::operator() @ 0x1802F7768
 * Callers:
 *     wistd::__function::__func__lambda_a0ed28e2d4d83e443fc2e7d159485e9c__void___cdecl(void)_::operator() @ 0x1802F7900 (wistd--__function--__func__lambda_a0ed28e2d4d83e443fc2e7d159485e9c__void___cdecl(void)_--operato.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180002AB0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback@@@de.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002045C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180147860 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1802F7740 (--1-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     SHGetUserSid @ 0x1803F465C (SHGetUserSid.c)
 */

// Hidden C++ exception states: #wind=3
void lambda_a0ed28e2d4d83e443fc2e7d159485e9c_::operator()()
{
  NTSTATUS v0; // eax
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  ULONG ChangeStamp[2]; // [rsp+30h] [rbp-39h] BYREF
  ULONG BufferSize; // [rsp+38h] [rbp-31h] BYREF
  LPCWSTR StringSid; // [rsp+40h] [rbp-29h] BYREF
  __int64 v7; // [rsp+48h] [rbp-21h]
  __int64 v8; // [rsp+50h] [rbp-19h]
  _BYTE pSid[80]; // [rsp+60h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  BufferSize = 68;
  v0 = NtQueryWnfStateData(&WNF_NGC_LAUNCH_PIN_RESET_SCENARIO, 0LL, 0LL, ChangeStamp, pSid, &BufferSize);
  if ( v0 >= 0 )
  {
    if ( ChangeStamp[0] && IsValidSid(pSid) )
    {
      StringSid = 0LL;
      v7 = 0LL;
      v8 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
      v7 = -1LL;
      v8 = -1LL;
      if ( (int)SHGetUserSid(v1, &StringSid) >= 0 && StringSid && *StringSid )
      {
        *(_QWORD *)ChangeStamp = 0LL;
        if ( ConvertStringSidToSidW(StringSid, (PSID *)ChangeStamp) || ResultFromKnownLastError() >= 0 )
        {
          if ( EqualSid(*(PSID *)ChangeStamp, pSid) )
          {
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback>::ReportUsage(
              `wil::Feature<__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback>::GetImpl'::`2'::impl,
              1u,
              v2,
              v3);
            QueueUserWorkItem(
              (LPTHREAD_START_ROUTINE)lambda_ca8e4e43a053167a22df880adef71097_::_lambda_invoker_cdecl_,
              0LL,
              0x10u);
          }
        }
        wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)ChangeStamp);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
    }
  }
  else
  {
    wil::details::in1diag3::Return_NtStatus(
      retaddr,
      (void *)0x2E0,
      (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)(unsigned int)v0);
  }
}
