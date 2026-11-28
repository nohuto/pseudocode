/*
 * XREFs of ??$?0AEAU_GUID@@AEA_KAEAE@?$_Ref_count_obj2@VETWForwarder@Diagnostics@Microsoft@@@std@@QEAA@AEAU_GUID@@AEA_KAEAE@Z @ 0x1800561A8
 * Callers:
 *     ?LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800564E0 (-LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_K1EV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18005631C (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_K1EV-$basic_string_view@_WU-$char_traits.c)
 */

__int64 __fastcall std::_Ref_count_obj2<Microsoft::Diagnostics::ETWForwarder>::_Ref_count_obj2<Microsoft::Diagnostics::ETWForwarder>(
        __int64 a1,
        int a2,
        _QWORD *a3,
        char *a4)
{
  __int128 v6; // [rsp+40h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  v6 = 0LL;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ETWForwarder>::`vftable';
  Microsoft::Diagnostics::ETWForwarder::ETWForwarder(a1 + 16, a2, *a3, 0, *a4, (__int64)&v6, 0);
  *(_QWORD *)(a1 + 16) = &Microsoft::Diagnostics::ETWForwarder::`vftable';
  return a1;
}
