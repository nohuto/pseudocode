/*
 * XREFs of ??1?$AutoGenericHandle@UEnumerateFeaturesResult@@$03$1?CloseWithFreeEnumerateFeaturesResult@@YAXU1@@Z@Windows@@QEAA@XZ @ 0x1800CC4F4
 * Callers:
 *     _CbsSession::FeaturesOfCapability_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_const_&)__::_1_::dtor$0 @ 0x18026737D (_CbsSession--FeaturesOfCapability_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_const_-)__-.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18025BC3C (memcmp_0.c)
 */

int __fastcall Windows::AutoGenericHandle<EnumerateFeaturesResult,4,&void CloseWithFreeEnumerateFeaturesResult(EnumerateFeaturesResult)>::~AutoGenericHandle<EnumerateFeaturesResult,4,&void CloseWithFreeEnumerateFeaturesResult(EnumerateFeaturesResult)>(
        __int128 *a1)
{
  int result; // eax
  __int128 v3; // xmm1
  __int128 Buf2; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+30h] [rbp-28h]

  Buf2 = 0LL;
  v5 = 0LL;
  result = memcmp_0(a1, &Buf2, 0x20uLL);
  if ( result )
  {
    v3 = a1[1];
    Buf2 = *a1;
    v5 = v3;
    result = FreeEnumerateFeaturesResult(&Buf2);
    *a1 = 0LL;
    a1[1] = 0LL;
  }
  return result;
}
