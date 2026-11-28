/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180082AA0
 * Callers:
 *     _anonymous_namespace_::FodInstaller::IsInstalled @ 0x180083290 (_anonymous_namespace_--FodInstaller--IsInstalled.c)
 *     __anonymous_namespace_::FodInstaller::IsInstalled_::_1_::dtor$4 @ 0x1802644AB (__anonymous_namespace_--FodInstaller--IsInstalled_--_1_--dtor$4.c)
 * Callees:
 *     ?reset@?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAG@Z @ 0x180083B9C (-reset@-$unique_ptr@GU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPE.c)
 */

__int64 __fastcall wil::details::out_param_t<wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
    return wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
             *(_QWORD *)a1,
             *(_QWORD *)(a1 + 8));
  return result;
}
