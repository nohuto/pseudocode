/*
 * XREFs of ??$_Construct_in_place@VAzureOneTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVAzureOneTraceActionDef@Diagnostics@Microsoft@@@Z @ 0x18028BC1C
 * Callers:
 *     ??$make_shared@VAzureOneTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VAzureOneTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18028BDEC (--$make_shared@VAzureOneTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VAzureO.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x18012A7B4 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::AzureOneTraceActionDef,>(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  Microsoft::Diagnostics::IActionDef::IActionDef(a1, 33);
  result = 0LL;
  *(_QWORD *)v2 = &Microsoft::Diagnostics::AzureOneTraceActionDef::`vftable';
  *(_OWORD *)(v2 + 128) = 0LL;
  *(_QWORD *)(v2 + 144) = 0LL;
  *(_QWORD *)(v2 + 152) = 7LL;
  *(_WORD *)(v2 + 128) = 0;
  return result;
}
