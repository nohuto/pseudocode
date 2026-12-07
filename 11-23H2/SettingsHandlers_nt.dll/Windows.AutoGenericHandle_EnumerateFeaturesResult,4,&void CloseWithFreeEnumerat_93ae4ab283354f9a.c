/*
 * XREFs of ??1?$AutoGenericHandle@UEnumerateFeaturesResult@@$03$1?CloseWithFreeEnumerateFeaturesResult@@YAXU1@@Z@Windows@@QEAA@XZ
 * Callers:
 *     _CbsSession::FeaturesOfCapability_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_const_&)__::_1_::dtor$0
 * Callees:
 *     __security_check_cookie
 *     memcmp_0
 */

int __fastcall Windows::AutoGenericHandle<EnumerateFeaturesResult,4,&void CloseWithFreeEnumerateFeaturesResult(EnumerateFeaturesResult)>::~AutoGenericHandle<EnumerateFeaturesResult,4,&void CloseWithFreeEnumerateFeaturesResult(EnumerateFeaturesResult)>(
        __int128 *a1)
{
  int result; // eax
  __int64 v3; // rdx
  __int128 v4; // xmm1
  __int128 Buf2; // [rsp+20h] [rbp-38h] BYREF
  __int128 v6; // [rsp+30h] [rbp-28h]

  Buf2 = 0LL;
  v6 = 0LL;
  result = memcmp_0(a1, &Buf2, 0x20uLL);
  if ( result )
  {
    v4 = a1[1];
    Buf2 = *a1;
    v6 = v4;
    result = FreeEnumerateFeaturesResult((__int64)&Buf2, v3);
    *a1 = 0LL;
    a1[1] = 0LL;
  }
  return result;
}
