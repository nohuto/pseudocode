/*
 * XREFs of ??$make_unique@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18023CEF8
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800A96CC (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x18023D344 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x1800AA580 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef,,0>(_QWORD *a1)
{
  void *v2; // rax
  __int64 v3; // rcx
  _QWORD *result; // rax

  v2 = operator new(0xB0uLL);
  Microsoft::Diagnostics::IActionDef::IActionDef((__int64)v2, 28);
  *(_QWORD *)v3 = &Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::`vftable';
  *(_QWORD *)(v3 + 144) = 0LL;
  *(_QWORD *)(v3 + 152) = 7LL;
  *(_WORD *)(v3 + 128) = 0;
  result = a1;
  *(GUID *)(v3 + 160) = GUID_NULL;
  *a1 = v3;
  return result;
}
