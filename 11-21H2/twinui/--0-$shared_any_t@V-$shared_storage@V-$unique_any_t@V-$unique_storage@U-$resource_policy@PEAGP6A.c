/*
 * XREFs of ??0?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@$$QEAV01@@Z @ 0x18014A158
 * Callers:
 *     std::_Callable_base__lambda_7dc78f87879bce6bd4b908cd7462abb2__0_::_Callable_base__lambda_7dc78f87879bce6bd4b908cd7462abb2__0___lambda_7dc78f87879bce6bd4b908cd7462abb2___ @ 0x1800B6470 (std--_Callable_base__lambda_7dc78f87879bce6bd4b908cd7462abb2__0_--_Callable_base__lambda_7dc78f8.c)
 *     std::_Callable_base__lambda_c88e17eb75003b81344830c37dce386a__0_::_Callable_base__lambda_c88e17eb75003b81344830c37dce386a__0___lambda_c88e17eb75003b81344830c37dce386a___ @ 0x1800B6524 (std--_Callable_base__lambda_c88e17eb75003b81344830c37dce386a__0_--_Callable_base__lambda_c88e17e.c)
 *     std::_Callable_base__lambda_ed1aee3b331ad06cc76accbddab94494__0_::_Callable_base__lambda_ed1aee3b331ad06cc76accbddab94494__0___lambda_ed1aee3b331ad06cc76accbddab94494___ @ 0x1800B65F4 (std--_Callable_base__lambda_ed1aee3b331ad06cc76accbddab94494__0_--_Callable_base__lambda_ed1aee3.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v2; // rax
  __int64 v3; // r8

  *a1 = 0LL;
  a1[1] = 0LL;
  if ( a1 != a2 )
  {
    a1[1] = a2[1];
    v2 = *a2;
    a2[1] = 0LL;
    v3 = *a1;
    *a1 = v2;
    *a2 = v3;
  }
  return a1;
}
