/*
 * XREFs of __anonymous_namespace_::FodInstaller::IsInstalled_::_1_::dtor$3 @ 0x180264499
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall _anonymous_namespace_::FodInstaller::IsInstalled_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(a2 + 96);
}
