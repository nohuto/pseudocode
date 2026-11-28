/*
 * XREFs of ??$_Construct_in_place@VETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@@std@@YAXAEAVETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@@Z @ 0x18022BC80
 * Callers:
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAU_GUID@@@Z @ 0x18022CAB0 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@@std@@YA-AV-$shared_ptr@VETWForwa.c)
 * Callees:
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180104208 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV-$basic_string_view@_WU-$char_traits@.c)
 */

_QWORD *__fastcall std::_Construct_in_place<Microsoft::Diagnostics::ETWForwarder,_GUID &>(_QWORD *a1, int a2)
{
  __int128 v3; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0LL;
  return Microsoft::Diagnostics::ETWForwarder::ETWForwarder(a1, a2, 0, 0, &v3, 0);
}
