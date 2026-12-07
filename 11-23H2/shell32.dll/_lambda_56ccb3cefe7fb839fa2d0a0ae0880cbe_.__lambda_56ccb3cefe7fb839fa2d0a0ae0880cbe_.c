/*
 * XREFs of _lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe_::__lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe_
 * Callers:
 *     ?LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe___::_CTaskWrapper__lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe___
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1WeakRef@WRL@Microsoft@@QEAA@XZ
 */

void __fastcall lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe_::__lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe_(void **this)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(this + 1);
  Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::WeakRef *)this);
}
