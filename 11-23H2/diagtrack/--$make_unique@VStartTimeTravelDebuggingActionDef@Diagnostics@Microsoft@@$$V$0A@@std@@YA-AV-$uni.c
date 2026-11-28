/*
 * XREFs of ??$make_unique@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180245A98
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18007E420 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x180246014 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x18007F368 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef,,0>(_QWORD *a1)
{
  void *v2; // rax
  _QWORD *result; // rax
  __int64 v4; // rcx

  v2 = operator new(0xC8uLL);
  Microsoft::Diagnostics::IActionDef::IActionDef((__int64)v2, 25);
  result = a1;
  *(_QWORD *)v4 = &Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::`vftable';
  *(_QWORD *)(v4 + 128) = 0LL;
  *(_QWORD *)(v4 + 144) = 0LL;
  *(_QWORD *)(v4 + 152) = 7LL;
  *(_WORD *)(v4 + 128) = 0;
  *(_DWORD *)(v4 + 160) = 120;
  *(_QWORD *)(v4 + 168) = 0LL;
  *(_QWORD *)(v4 + 184) = 0LL;
  *(_QWORD *)(v4 + 192) = 15LL;
  *(_BYTE *)(v4 + 168) = 0;
  *a1 = v4;
  return result;
}
