/*
 * XREFs of ??_Gfeature_storage@?$config_api@Vregistry_store@fc@@@fc@@QEAAPEAXI@Z @ 0x1800E3BA8
 * Callers:
 *     ??1?$config_api@Vregistry_store@fc@@@fc@@QEAA@XZ @ 0x1800E33A4 (--1-$config_api@Vregistry_store@fc@@@fc@@QEAA@XZ.c)
 *     ?erase@?$vector_nothrow@Ufeature_storage@?$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAAXPEAUfeature_storage@?$config_api@Vregistry_store@fc@@@2@@Z @ 0x1800E661C (-erase@-$vector_nothrow@Ufeature_storage@-$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAAXPEAUfea.c)
 *     ?reserve@?$vector_nothrow@Ufeature_storage@?$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_N_K@Z @ 0x1800E8920 (-reserve@-$vector_nothrow@Ufeature_storage@-$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_N_K@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800E34EC (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-FreeProcessHeap@details@wil@@YAX0@ZU-$in.c)
 */

__int64 __fastcall fc::config_api<fc::registry_store>::feature_storage::`scalar deleting destructor'(__int64 a1)
{
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)(a1 + 8));
  return a1;
}
