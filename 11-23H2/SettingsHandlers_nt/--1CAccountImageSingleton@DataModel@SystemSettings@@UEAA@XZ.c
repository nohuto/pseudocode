/*
 * XREFs of ??1CAccountImageSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x1801B14B0
 * Callers:
 *     ??_ECAccountImageSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801B1F70 (--_ECAccountImageSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_AccountImageSingleton__ @ 0x18027BF40 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_AccountImageSingleton__.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800771E8 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 */

void __fastcall SystemSettings::DataModel::CAccountImageSingleton::~CAccountImageSingleton(void **this)
{
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(this + 21);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::~CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>((__int64)this);
}
