/*
 * XREFs of ??$make_unique@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180246D30
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180081E10 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x180247194 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x180082D58 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef,,0>(_QWORD *a1)
{
  void *v2; // rax
  _QWORD *result; // rax
  __int64 v4; // rcx

  v2 = operator new(0xB0uLL);
  Microsoft::Diagnostics::IActionDef::IActionDef((__int64)v2, 28);
  result = a1;
  *(_QWORD *)v4 = &Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::`vftable';
  *(_QWORD *)(v4 + 128) = 0LL;
  *(_QWORD *)(v4 + 144) = 0LL;
  *(_QWORD *)(v4 + 152) = 7LL;
  *(_WORD *)(v4 + 128) = 0;
  *(GUID *)(v4 + 160) = GUID_NULL;
  *a1 = v4;
  return result;
}
