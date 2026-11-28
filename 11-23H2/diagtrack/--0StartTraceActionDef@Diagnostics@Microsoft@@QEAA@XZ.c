/*
 * XREFs of ??0StartTraceActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007E388
 * Callers:
 *     ??$make_shared@VStartTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VStartTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18007F9C0 (--$make_shared@VStartTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VStartTrac.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x180246014 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x18007F368 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::StartTraceActionDef::StartTraceActionDef(
        Microsoft::Diagnostics::StartTraceActionDef *this)
{
  __int64 v1; // rcx

  Microsoft::Diagnostics::IActionDef::IActionDef(this, 24LL);
  *(_QWORD *)(v1 + 128) = 0LL;
  *(_QWORD *)(v1 + 136) = 0LL;
  *(_QWORD *)v1 = &Microsoft::Diagnostics::StartTraceActionDef::`vftable';
  *(_WORD *)(v1 + 144) = 0;
  *(_BYTE *)(v1 + 146) = 0;
  *(_DWORD *)(v1 + 148) = 0;
  return v1;
}
