/*
 * XREFs of ??$make_shared@VGetKernelDumpActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetKernelDumpActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18011FE2C
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18007E420 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x180246014 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x18007F368 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::GetKernelDumpActionDef,>(_QWORD *a1)
{
  __int64 v2; // rcx
  _QWORD *result; // rax
  __int64 v4; // r9
  _DWORD *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(0x98uLL);
  *(_OWORD *)v5 = 0LL;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<Microsoft::Diagnostics::GetShutdownTraceActionDef>::`vftable';
  Microsoft::Diagnostics::IActionDef::IActionDef((__int64)(v5 + 4), 7);
  *(_BYTE *)(v2 + 128) = 0;
  *(_QWORD *)v2 = &Microsoft::Diagnostics::GetKernelDumpActionDef::`vftable';
  result = a1;
  *a1 = v2;
  a1[1] = v4;
  return result;
}
