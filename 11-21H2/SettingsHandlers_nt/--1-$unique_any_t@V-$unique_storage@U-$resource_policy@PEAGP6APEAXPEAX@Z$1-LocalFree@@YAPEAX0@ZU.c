/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180076758
 * Callers:
 *     _SystemSettings::DataModel::_anonymous_namespace_::GetCurrentUserSid_::_1_::dtor$1 @ 0x18023C55A (_SystemSettings--DataModel--_anonymous_namespace_--GetCurrentUserSid_--_1_--dtor$1.c)
 *     _ScoobeEligibility::Details::IsCompanionDeviceAccount_::_1_::dtor$1 @ 0x18023EC05 (_ScoobeEligibility--Details--IsCompanionDeviceAccount_--_1_--dtor$1.c)
 *     _wistd::__function::__func__lambda_3fd59cce235b8e596183540d3f53613c__void___cdecl(void)_::operator()_::_1_::dtor$1 @ 0x1802428A3 (_wistd--__function--__func__lambda_3fd59cce235b8e596183540d3f53613c__void___cdecl(void)_--operat.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$4 @ 0x180245953 (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$4.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$5 @ 0x180245965 (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$5.c)
 *     _UserHelpers::UserCache::CacheForUser_::_1_::dtor$27 @ 0x18024AD11 (_UserHelpers--UserCache--CacheForUser_--_1_--dtor$27.c)
 *     _UserHelpers::GetUserSidString_::_1_::dtor$0 @ 0x18024AD62 (_UserHelpers--GetUserSidString_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(
        void **a1)
{
  void *v1; // rcx
  HLOCAL result; // rax

  v1 = *a1;
  if ( v1 )
    return LocalFree(v1);
  return result;
}
