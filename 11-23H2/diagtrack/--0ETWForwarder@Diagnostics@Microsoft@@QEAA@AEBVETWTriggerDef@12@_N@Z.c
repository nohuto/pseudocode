/*
 * XREFs of ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@_N@Z @ 0x1800F06A4
 * Callers:
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@_N@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAVETWTriggerDef@Diagnostics@Microsoft@@$$QEA_N@Z @ 0x1800F0598 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@_N@std@@YA-AV-$shared_p.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAVETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x1800F061C (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@@std@@YA-AV-$shared_ptr.c)
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x18022794C (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV-$vector@V-$b.c)
 * Callees:
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_K1EV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18013EFC0 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_K1EV-$basic_string_view@_WU-$char_traits.c)
 */

Microsoft::Diagnostics::ETWForwarder *__fastcall Microsoft::Diagnostics::ETWForwarder::ETWForwarder(
        Microsoft::Diagnostics::ETWForwarder *this,
        const struct Microsoft::Diagnostics::ETWTriggerDef *a2,
        char a3)
{
  char *v5; // rcx
  char v6; // al
  __int64 v7; // r8
  __int64 v8; // rax
  _QWORD v10[3]; // [rsp+40h] [rbp-18h] BYREF

  v5 = (char *)a2 + 96;
  if ( *((_QWORD *)a2 + 15) >= 8uLL )
    v5 = (char *)*((_QWORD *)a2 + 12);
  v10[1] = *((_QWORD *)a2 + 14);
  v6 = *((_BYTE *)a2 + 88);
  v7 = *((_QWORD *)a2 + 10);
  v10[0] = v5;
  Microsoft::Diagnostics::ETWForwarder::ETWForwarder((_DWORD)this, (_DWORD)a2 + 56, v7, 0, v6, (__int64)v10, a3);
  v8 = 2LL;
  do
  {
    *(_QWORD *)this = &Microsoft::Diagnostics::ETWForwarder::`vftable';
    --v8;
  }
  while ( v8 );
  return this;
}
