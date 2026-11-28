/*
 * XREFs of ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@_N@Z @ 0x1800562A0
 * Callers:
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@_N@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAVETWTriggerDef@Diagnostics@Microsoft@@$$QEA_N@Z @ 0x180056124 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@_N@std@@YA-AV-$shared_p.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAVETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x180056218 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@@std@@YA-AV-$shared_ptr.c)
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x18021CC9C (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV-$vector@V-$b.c)
 * Callees:
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_K1EV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18005631C (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_K1EV-$basic_string_view@_WU-$char_traits.c)
 */

Microsoft::Diagnostics::ETWForwarder *__fastcall Microsoft::Diagnostics::ETWForwarder::ETWForwarder(
        Microsoft::Diagnostics::ETWForwarder *this,
        const struct Microsoft::Diagnostics::ETWTriggerDef *a2,
        char a3)
{
  _QWORD *v3; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  _QWORD v8[3]; // [rsp+40h] [rbp-18h] BYREF

  v3 = (_QWORD *)((char *)a2 + 96);
  v5 = *((_QWORD *)a2 + 14);
  if ( *((_QWORD *)a2 + 15) >= 8uLL )
    v3 = (_QWORD *)*v3;
  v8[0] = v3;
  v8[1] = v5;
  Microsoft::Diagnostics::ETWForwarder::ETWForwarder(
    (_DWORD)this,
    (_DWORD)a2 + 56,
    *((_QWORD *)a2 + 10),
    0,
    *((_BYTE *)a2 + 88),
    (__int64)v8,
    a3);
  v6 = 2LL;
  do
  {
    *(_QWORD *)this = &Microsoft::Diagnostics::ETWForwarder::`vftable';
    --v6;
  }
  while ( v6 );
  return this;
}
