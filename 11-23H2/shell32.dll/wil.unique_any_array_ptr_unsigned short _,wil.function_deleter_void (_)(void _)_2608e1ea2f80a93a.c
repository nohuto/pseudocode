/*
 * XREFs of ??1?$size_address_ptr@I@?$unique_any_array_ptr@PEAGU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@U?$unique_any_array_deleter@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@2@@wil@@QEAA@XZ
 * Callers:
 *     __lambda_81e0bf097adecc523a638eed3673b419_::operator()_::_1_::dtor$11
 *     __lambda_81e0bf097adecc523a638eed3673b419_::operator()_::_1_::dtor$14
 *     __lambda_81e0bf097adecc523a638eed3673b419_::operator()_::_1_::dtor$19
 *     __lambda_81e0bf097adecc523a638eed3673b419_::operator()_::_1_::dtor$2
 *     __lambda_81e0bf097adecc523a638eed3673b419_::operator()_::_1_::dtor$8
 *     _GetUserSyncRoots_::_1_::dtor$3
 *     _StateRepoNewMenuCache::LookupShellNewExtensions_::_1_::dtor$34
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::unique_any_array_ptr<unsigned short *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::size_address_ptr<unsigned int>::~size_address_ptr<unsigned int>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 12) )
  {
    result = *a1;
    *(_QWORD *)(*a1 + 8) = *((unsigned int *)a1 + 2);
  }
  return result;
}
