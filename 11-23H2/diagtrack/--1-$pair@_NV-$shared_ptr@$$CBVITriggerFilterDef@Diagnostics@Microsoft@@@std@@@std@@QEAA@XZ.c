/*
 * XREFs of ??1?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800E865C
 * Callers:
 *     _Microsoft::Diagnostics::TriggerAggregator::AddAggregateDataToCache_::_1_::dtor$1 @ 0x1803493AC (_Microsoft--Diagnostics--TriggerAggregator--AddAggregateDataToCache_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TriggerFilterInst::AddDataDomainTrigger_::_1_::dtor$1 @ 0x180349796 (_Microsoft--Diagnostics--TriggerFilterInst--AddDataDomainTrigger_--_1_--dtor$1.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>::~pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>(
        __int64 a1)
{
  __int64 (__fastcall ***v1)(); // rcx

  v1 = *(__int64 (__fastcall ****)())(a1 + 16);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
