/*
 * XREFs of ??$make_shared@VGetProcessDumpActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetProcessDumpActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800AB190
 * Callers:
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x18023D344 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??$?0$$V@?$_Ref_count_obj2@VGetProcessDumpActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800AB1CC (--$-0$$V@-$_Ref_count_obj2@VGetProcessDumpActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 */

__int64 *__fastcall std::make_shared<Microsoft::Diagnostics::GetProcessDumpActionDef,>(__int64 *a1)
{
  __int64 ProcessDumpAction; // rax
  __int64 v3; // rdx
  __int64 *result; // rax
  void *v5; // [rsp+30h] [rbp+8h]

  v5 = operator new(0xE0uLL);
  ProcessDumpAction = std::_Ref_count_obj2<Microsoft::Diagnostics::GetProcessDumpActionDef>::_Ref_count_obj2<Microsoft::Diagnostics::GetProcessDumpActionDef>(v5);
  a1[1] = ProcessDumpAction;
  v3 = ProcessDumpAction + 16;
  result = a1;
  *a1 = v3;
  return result;
}
