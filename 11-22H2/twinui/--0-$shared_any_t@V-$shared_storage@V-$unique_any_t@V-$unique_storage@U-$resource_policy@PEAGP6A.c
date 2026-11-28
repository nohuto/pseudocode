/*
 * XREFs of ??0?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@$$QEAV01@@Z @ 0x18017BE38
 * Callers:
 *     std::_Callable_base__lambda_3d18f8832ef437383060fbbcea6b7716__0_::_Callable_base__lambda_3d18f8832ef437383060fbbcea6b7716__0___lambda_3d18f8832ef437383060fbbcea6b7716___ @ 0x1800BF708 (std--_Callable_base__lambda_3d18f8832ef437383060fbbcea6b7716__0_--_Callable_base__lambda_3d18f88.c)
 *     std::_Callable_base__lambda_74153244f6920d498b1de81408969a46__0_::_Callable_base__lambda_74153244f6920d498b1de81408969a46__0___lambda_74153244f6920d498b1de81408969a46___ @ 0x1800BF7E4 (std--_Callable_base__lambda_74153244f6920d498b1de81408969a46__0_--_Callable_base__lambda_7415324.c)
 *     std::_Callable_base__lambda_b26fad071e47dc7e872fe4c9451bcc83__0_::_Callable_base__lambda_b26fad071e47dc7e872fe4c9451bcc83__0___lambda_b26fad071e47dc7e872fe4c9451bcc83___ @ 0x1800BF898 (std--_Callable_base__lambda_b26fad071e47dc7e872fe4c9451bcc83__0_--_Callable_base__lambda_b26fad0.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v3; // rax
  __int64 v4; // rdx

  *a1 = 0LL;
  a1[1] = 0LL;
  if ( a1 != a2 )
  {
    a1[1] = a2[1];
    v3 = *a2;
    a2[1] = 0LL;
    v4 = *a1;
    *a1 = v3;
    *a2 = v4;
  }
  return a1;
}
