/*
 * XREFs of ??$make_shared@VGetRegKeyActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetRegKeyActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800A9618
 * Callers:
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x18023D344 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??$?0$$V@?$_Ref_count_obj2@VGetRegKeyActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800A9654 (--$-0$$V@-$_Ref_count_obj2@VGetRegKeyActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 */

__int64 *__fastcall std::make_shared<Microsoft::Diagnostics::GetRegKeyActionDef,>(__int64 *a1)
{
  __int64 RegKeyAction; // rax
  __int64 v3; // rdx
  __int64 *result; // rax
  void *v5; // [rsp+30h] [rbp+8h]

  v5 = operator new(0xE0uLL);
  RegKeyAction = std::_Ref_count_obj2<Microsoft::Diagnostics::GetRegKeyActionDef>::_Ref_count_obj2<Microsoft::Diagnostics::GetRegKeyActionDef>(v5);
  a1[1] = RegKeyAction;
  v3 = RegKeyAction + 16;
  result = a1;
  *a1 = v3;
  return result;
}
