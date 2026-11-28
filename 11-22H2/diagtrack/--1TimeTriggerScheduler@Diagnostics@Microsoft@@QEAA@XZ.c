/*
 * XREFs of ??1TimeTriggerScheduler@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019B54C
 * Callers:
 *     ??1MatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019B264 (--1MatchEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::MatchEngine::MatchEngine_::_1_::dtor$4 @ 0x180360B00 (_Microsoft--Diagnostics--MatchEngine--MatchEngine_--_1_--dtor$4.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180198424 (--$_Free_non_head@V-$allocator@U-$_List_node@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsof.c)
 */

void __fastcall Microsoft::Diagnostics::TimeTriggerScheduler::~TimeTriggerScheduler(
        Microsoft::Diagnostics::TimeTriggerScheduler *this)
{
  std::_List_node<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>,void *>::_Free_non_head<std::allocator<std::_List_node<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>,void *>>>(
    (__int64)this,
    *((_QWORD ***)this + 11));
  std::_Deallocate<16,0>(*((char **)this + 11), 0x20uLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::TimeTriggerScheduler *)((char *)this + 8));
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>((_TP_TIMER **)this);
}
