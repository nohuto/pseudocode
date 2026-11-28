/*
 * XREFs of ??$make_shared@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800AA478
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800A96CC (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x18023D344 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??0RunExeWithArgsActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800AA4EC (--0RunExeWithArgsActionDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::RunExeWithArgsActionDef,>(_QWORD *a1)
{
  _DWORD *v3; // [rsp+30h] [rbp+8h]

  v3 = operator new(0xD8uLL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<Microsoft::Diagnostics::RunExeWithArgsActionDef>::`vftable';
  Microsoft::Diagnostics::RunExeWithArgsActionDef::RunExeWithArgsActionDef((Microsoft::Diagnostics::RunExeWithArgsActionDef *)(v3 + 4));
  *a1 = v3 + 4;
  a1[1] = v3;
  return a1;
}
