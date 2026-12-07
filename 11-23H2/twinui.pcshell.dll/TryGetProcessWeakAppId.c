/*
 * XREFs of ?TryGetProcessWeakAppId@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAX@Z
 * Callers:
 *     ?FromProcessThread@PinRequestContext@@SA?AV?$shared_ptr@VPinRequestContext@@@std@@PEAXK@Z
 * Callees:
 *     ??B?$com_ptr_t@UIApplicationViewCollection@@Uerr_exception_policy@wil@@@wil@@QEBA_NXZ
 *     ?GetWeakProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     __security_check_cookie
 */

LPVOID *__fastcall TryGetProcessWeakAppId(LPVOID *a1, CallerIdentity *a2)
{
  void **v4; // rax
  unsigned __int16 **v5; // r8
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  pv = 0LL;
  v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&pv);
  if ( (int)CallerIdentity::GetWeakProcessAppId(a2, v4, v5) >= 0
    && wil::com_ptr_t<IApplicationViewCollection,wil::err_exception_policy>::operator bool(&pv) )
  {
    *a1 = pv;
  }
  else
  {
    *a1 = 0LL;
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
  }
  return a1;
}
