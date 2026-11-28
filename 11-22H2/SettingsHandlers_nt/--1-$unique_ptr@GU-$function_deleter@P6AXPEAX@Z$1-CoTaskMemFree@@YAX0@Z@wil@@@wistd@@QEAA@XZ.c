/*
 * XREFs of ??1?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x180082AC4
 * Callers:
 *     __anonymous_namespace_::FodInstaller::IsInstalled_::_1_::dtor$3 @ 0x180264499 (__anonymous_namespace_--FodInstaller--IsInstalled_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(
        __int64 a1)
{
  return wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
           a1,
           0LL);
}
