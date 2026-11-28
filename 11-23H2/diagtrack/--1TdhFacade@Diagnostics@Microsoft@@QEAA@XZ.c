/*
 * XREFs of ??1TdhFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x180288470
 * Callers:
 *     ??1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x180288128 (--1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802A7860 (--1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$12 @ 0x1803634BB (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$9 @ 0x18036502D (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$9.c)
 * Callees:
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@1@@Z @ 0x1800B83F8 (--$_Erase_head@V-$allocator@U-$_Tree_node@U_GUID@@PEAX@std@@@std@@@-$_Tree_val@U-$_Tree_simple_t.c)
 *     ??1?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ @ 0x18013A048 (--1-$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ.c)
 *     ??1CEventSourceHandler@Performance@Windows@Microsoft@@QEAA@XZ @ 0x18028806C (--1CEventSourceHandler@Performance@Windows@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::TdhFacade::~TdhFacade(Microsoft::Diagnostics::TdhFacade *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  std::_Tree_val<std::_Tree_simple_types<_GUID>>::_Erase_head<std::allocator<std::_Tree_node<_GUID,void *>>>(
    (char **)this + 27,
    (__int64)this + 216);
  Microsoft::Windows::Performance::CEventSourceHandler::~CEventSourceHandler((char **)this + 25);
  Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>((HMODULE *)this + 17);
  v3 = *((_QWORD *)this + 15);
  if ( v3 )
  {
    LOBYTE(v2) = v3 != (_QWORD)this + 64;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 32LL))(v3, v2);
    *((_QWORD *)this + 15) = 0LL;
  }
  Microsoft::Diagnostics::EventMetadata::CLookupContext::~CLookupContext(this);
}
