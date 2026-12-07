/*
 * XREFs of ??1CCategoryDescription@@AEAA@XZ
 * Callers:
 *     ?Release@CCategoryDescription@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 */

void __fastcall CCategoryDescription::~CCategoryDescription(CCategoryDescription *this)
{
  *(_QWORD *)this = &CCategoryDescription::`vftable';
  SafeRelease<IFilterCondition>((__int64 *)this + 1);
  LocalFree(*((HLOCAL *)this + 2));
  PropVariantClear((PROPVARIANT *)((char *)this + 56));
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)this + 10);
}
