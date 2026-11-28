/*
 * XREFs of ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18013EF68
 * Callers:
 *     UtcSysprepGeneralize @ 0x18017B9B0 (UtcSysprepGeneralize.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAU_GUID@@@Z @ 0x1801E7FB4 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@@std@@YA-AV-$shared_ptr@VETWForwa.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@AEB_KEAEAY0CB@$$CB_W@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEB_K$$QEAEAEAY0CB@$$CB_W@Z @ 0x18021A814 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@AEB_KEAEAY0CB@$$CB_W@std@@YA-AV-$.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH$$QEAEAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@@Z @ 0x18021A8D4 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAV-$basic_string_view@_WU-$ch.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@_JEAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEA_J$$QEAEAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@@Z @ 0x18021C300 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@_JEAEAV-$basic_string_view@_WU-$c.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAY0BL@$$CB_W@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH$$QEAEAEAY0BL@$$CB_W@Z @ 0x18021E0D4 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAY0BL@$$CB_W@std@@YA-AV-$shar.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAY0BK@$$CB_W@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH$$QEAEAEAY0BK@$$CB_W@Z @ 0x18021E480 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAY0BK@$$CB_W@std@@YA-AV-$shar.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAY0BP@$$CB_W@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH$$QEAEAEAY0BP@$$CB_W@Z @ 0x18021E6B4 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAY0BP@$$CB_W@std@@YA-AV-$shar.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@AEA_K@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAU_GUID@@AEA_K@Z @ 0x18028E14C (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@AEA_K@std@@YA-AV-$shared_ptr@VETW.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@AEA_KAEAEAEAY00$$CB_WAEAH@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAU_GUID@@AEA_KAEAEAEAY00$$CB_WAEAH@Z @ 0x1802AEC64 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@AEA_KAEAEAEAY00$$CB_WAEAH@std@@YA.c)
 * Callees:
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_K1EV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18013EFC0 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_K1EV-$basic_string_view@_WU-$char_traits.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::ETWForwarder::ETWForwarder(
        _QWORD *a1,
        int a2,
        int a3,
        char a4,
        __int128 *a5,
        char a6)
{
  __int128 v8; // [rsp+40h] [rbp-18h] BYREF

  v8 = *a5;
  Microsoft::Diagnostics::ETWForwarder::ETWForwarder((_DWORD)a1, a2, a3, 0, a4, (__int64)&v8, a6);
  *a1 = &Microsoft::Diagnostics::ETWForwarder::`vftable';
  return a1;
}
