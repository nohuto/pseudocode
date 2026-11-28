/*
 * XREFs of ??1CCategoryDescription@@AEAA@XZ @ 0x1802D7C54
 * Callers:
 *     ?Release@CCategoryDescription@@UEAAKXZ @ 0x1802DC430 (-Release@CCategoryDescription@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z @ 0x1800E1DB8 (--$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z.c)
 */

void __fastcall CCategoryDescription::~CCategoryDescription(CCategoryDescription *this)
{
  *(_QWORD *)this = &CCategoryDescription::`vftable';
  SafeRelease<IFilterCondition>((__int64 *)this + 1);
  LocalFree(*((HLOCAL *)this + 2));
  PropVariantClear((PROPVARIANT *)((char *)this + 56));
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)this + 10);
}
