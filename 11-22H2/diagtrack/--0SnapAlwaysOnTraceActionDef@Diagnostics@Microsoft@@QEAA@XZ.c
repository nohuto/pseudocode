/*
 * XREFs of ??0SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180081DC4
 * Callers:
 *     ??$make_shared@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180082EDC (--$make_shared@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSn.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x180247194 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x180082D58 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef::SnapAlwaysOnTraceActionDef(
        Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef *this)
{
  __int64 v1; // rcx
  __int64 result; // rax

  Microsoft::Diagnostics::IActionDef::IActionDef(this, 17LL);
  *(_QWORD *)(v1 + 128) = 0LL;
  *(_WORD *)(v1 + 136) = 0;
  *(_BYTE *)(v1 + 138) = 0;
  *(_QWORD *)(v1 + 144) = 0LL;
  *(_DWORD *)(v1 + 152) = 0;
  result = v1;
  *(_QWORD *)v1 = &Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef::`vftable';
  return result;
}
