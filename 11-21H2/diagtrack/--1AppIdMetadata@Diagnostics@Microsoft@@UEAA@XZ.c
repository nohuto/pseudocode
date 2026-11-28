/*
 * XREFs of ??1AppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x180210F2C
 * Callers:
 *     ??_EAppIdMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180211240 (--_EAppIdMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800133E8 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Destroy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@2@0@Z @ 0x180137E24 (-_Destroy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@PEAV.c)
 *     ??1?$_Hash@V?$_Umap_traits@U_GUID@@_KV?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x180157BD4 (--1-$_Hash@V-$_Umap_traits@U_GUID@@_KV-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_to.c)
 *     ??1?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA@XZ @ 0x180210D58 (--1-$_Hash@V-$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V-$_Uhash_compare@.c)
 *     ??1AppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x180210ED0 (--1AppIdCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::AppIdMetadata::~AppIdMetadata(
        Microsoft::Diagnostics::AppIdMetadata *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v5; // rdx
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v6; // r8
  __int64 v7; // rcx
  char *v8; // rcx
  char *v9; // rbx
  __int64 v10; // rcx
  char *v11; // rcx
  char *v12; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)this = &Microsoft::Diagnostics::AppIdMetadata::`vftable';
  v5 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)*((_QWORD *)this + 72);
  v6 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)*((_QWORD *)this + 73);
  if ( v5 != v6 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x1B,
      (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
      a4);
  if ( v5 )
  {
    std::vector<std::pair<std::wstring,Microsoft::Diagnostics::IProcessNotificationReceiver *>>::_Destroy(
      (__int64)this,
      v5,
      v6);
    std::_Deallocate<16,0>(*((char **)this + 72), 40 * ((*((_QWORD *)this + 74) - *((_QWORD *)this + 72)) / 40LL));
    *((_QWORD *)this + 72) = 0LL;
    *((_QWORD *)this + 73) = 0LL;
    *((_QWORD *)this + 74) = 0LL;
  }
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::AppIdMetadata *)((char *)this + 496));
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)this + 61);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::AppIdMetadata *)((char *)this + 408));
  v7 = *((_QWORD *)this + 49);
  **(_QWORD **)(v7 + 8) = 0LL;
  v8 = *(char **)v7;
  if ( v8 )
  {
    do
    {
      v9 = *(char **)v8;
      std::_Deallocate<16,0>(v8, 0x20uLL);
      v8 = v9;
    }
    while ( v9 );
  }
  std::_Deallocate<16,0>(*((char **)this + 49), 0x20uLL);
  v10 = *((_QWORD *)this + 47);
  **(_QWORD **)(v10 + 8) = 0LL;
  v11 = *(char **)v10;
  if ( v11 )
  {
    do
    {
      v12 = *(char **)v11;
      std::_Deallocate<16,0>(v11, 0x18uLL);
      v11 = v12;
    }
    while ( v12 );
  }
  std::_Deallocate<16,0>(*((char **)this + 47), 0x18uLL);
  std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>::~_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>((__int64)this + 312);
  std::_Hash<std::_Umap_traits<_GUID,unsigned __int64,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned __int64>>,0>>::~_Hash<std::_Umap_traits<_GUID,unsigned __int64,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned __int64>>,0>>((__int64)this + 248);
  Microsoft::Diagnostics::AppIdCache::~AppIdCache((Microsoft::Diagnostics::AppIdMetadata *)((char *)this + 168));
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata::~ProcessStateEventBasedMetadata(this);
}
