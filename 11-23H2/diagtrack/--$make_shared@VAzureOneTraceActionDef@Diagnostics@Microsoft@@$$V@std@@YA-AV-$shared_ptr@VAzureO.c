/*
 * XREFs of ??$make_shared@VAzureOneTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VAzureOneTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180245628
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18007E420 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x18007F368 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::AzureOneTraceActionDef,>(_QWORD *a1)
{
  _QWORD *result; // rax
  _QWORD *v3; // rcx
  __int64 v4; // r9
  _DWORD *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(0xB0uLL);
  *(_OWORD *)v5 = 0LL;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<Microsoft::Diagnostics::DelayActionDef>::`vftable';
  Microsoft::Diagnostics::IActionDef::IActionDef((__int64)(v5 + 4), 33);
  result = a1;
  *v3 = &Microsoft::Diagnostics::AzureOneTraceActionDef::`vftable';
  v3[16] = 0LL;
  v3[18] = 0LL;
  v3[19] = 7LL;
  *((_WORD *)v3 + 64) = 0;
  *a1 = v3;
  a1[1] = v4;
  return result;
}
