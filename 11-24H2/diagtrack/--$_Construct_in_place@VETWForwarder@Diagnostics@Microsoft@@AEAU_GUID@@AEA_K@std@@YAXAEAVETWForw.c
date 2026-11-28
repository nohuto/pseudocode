/*
 * XREFs of ??$_Construct_in_place@VETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@AEA_K@std@@YAXAEAVETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@AEA_K@Z @ 0x1802C14AC
 * Callers:
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@AEA_K@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAU_GUID@@AEA_K@Z @ 0x1802C1BF0 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@AEA_K@std@@YA-AV-$shared_ptr@VETW.c)
 * Callees:
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180104208 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV-$basic_string_view@_WU-$char_traits@.c)
 */

_QWORD *__fastcall std::_Construct_in_place<Microsoft::Diagnostics::ETWForwarder,_GUID &,unsigned __int64 &>(
        _QWORD *a1,
        int a2,
        __int64 *a3)
{
  __int64 v3; // r8
  __int128 v5; // [rsp+30h] [rbp-18h] BYREF

  v3 = *a3;
  v5 = 0LL;
  return Microsoft::Diagnostics::ETWForwarder::ETWForwarder(a1, a2, v3, 0, &v5, 0);
}
