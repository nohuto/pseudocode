/*
 * XREFs of ??1?$unique_any_array_ptr@PEAGU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@U?$unique_any_array_deleter@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@2@@wil@@QEAA@XZ @ 0x1804FDD7C
 * Callers:
 *     __lambda_81e0bf097adecc523a638eed3673b419_::operator()_::_1_::dtor$1 @ 0x180137675 (__lambda_81e0bf097adecc523a638eed3673b419_--operator()_--_1_--dtor$1.c)
 *     __lambda_81e0bf097adecc523a638eed3673b419_::operator()_::_1_::dtor$10 @ 0x18013773D (__lambda_81e0bf097adecc523a638eed3673b419_--operator()_--_1_--dtor$10.c)
 *     __lambda_c03aaa5880e7b5d8306fc59a0c5250b9_::operator()_::_1_::dtor$1 @ 0x1804FDE86 (__lambda_c03aaa5880e7b5d8306fc59a0c5250b9_--operator()_--_1_--dtor$1.c)
 *     _COpenDefaultLocationCommand::GetNavTargetToSyncRoot_::_1_::dtor$3 @ 0x1804FE35A (_COpenDefaultLocationCommand--GetNavTargetToSyncRoot_--_1_--dtor$3.c)
 *     _AddSyncRootsToComboBox_::_1_::dtor$1 @ 0x1805D5732 (_AddSyncRootsToComboBox_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall wil::unique_any_array_ptr<unsigned short *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::~unique_any_array_ptr<unsigned short *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(
        __int64 a1)
{
  return wil::unique_any_array_ptr<unsigned short *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::reset(a1);
}
