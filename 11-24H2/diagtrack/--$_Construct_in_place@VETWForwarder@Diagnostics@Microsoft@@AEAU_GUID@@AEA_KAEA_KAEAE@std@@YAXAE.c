/*
 * XREFs of ??$_Construct_in_place@VETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@AEA_KAEA_KAEAE@std@@YAXAEAVETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@AEA_K2AEAE@Z @ 0x18022BCB4
 * Callers:
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@AEA_KAEA_KAEAE@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAU_GUID@@AEA_K1AEAE@Z @ 0x18022CB34 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@AEA_KAEA_KAEAE@std@@YA-AV-$shared.c)
 * Callees:
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_K1EV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180104260 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_K1EV-$basic_string_view@_WU-$char_traits.c)
 */

__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::ETWForwarder,_GUID &,unsigned __int64 &,unsigned __int64 &,unsigned char &>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 *a3,
        __int64 *a4,
        char *a5)
{
  __int64 v5; // r9
  __int64 v6; // r8
  __int128 v8; // [rsp+40h] [rbp-18h] BYREF

  v5 = *a4;
  v6 = *a3;
  v8 = 0LL;
  return Microsoft::Diagnostics::ETWForwarder::ETWForwarder(a1, a2, v6, v5, *a5, (__int64)&v8, 0);
}
