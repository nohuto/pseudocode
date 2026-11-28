/*
 * XREFs of ??1TdhFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x180269EFC
 * Callers:
 *     ??1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x180269B98 (--1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x18026F05C (--1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$13 @ 0x18032718D (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$10 @ 0x180327BBD (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$10.c)
 * Callees:
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@1@@Z @ 0x1800D9E60 (--$_Erase_head@V-$allocator@U-$_Tree_node@U_GUID@@PEAX@std@@@std@@@-$_Tree_val@U-$_Tree_simple_t.c)
 *     ??1?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ @ 0x180269788 (--1-$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ.c)
 *     ??1CEventSourceHandler@Performance@Windows@Microsoft@@QEAA@XZ @ 0x180269ADC (--1CEventSourceHandler@Performance@Windows@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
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
