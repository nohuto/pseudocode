/*
 * XREFs of ??$make_shared@VGetFileActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetFileActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18007F3C4
 * Callers:
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x180246014 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??$?0$$V@?$_Ref_count_obj2@VGetFileActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18007F400 (--$-0$$V@-$_Ref_count_obj2@VGetFileActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 */

__int64 *__fastcall std::make_shared<Microsoft::Diagnostics::GetFileActionDef,>(__int64 *a1)
{
  __int64 FileAction; // rax
  __int64 v3; // rdx
  __int64 *result; // rax
  void *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(0xB8uLL);
  FileAction = std::_Ref_count_obj2<Microsoft::Diagnostics::GetFileActionDef>::_Ref_count_obj2<Microsoft::Diagnostics::GetFileActionDef>(v5);
  a1[1] = FileAction;
  v3 = FileAction + 16;
  result = a1;
  *a1 = v3;
  return result;
}
