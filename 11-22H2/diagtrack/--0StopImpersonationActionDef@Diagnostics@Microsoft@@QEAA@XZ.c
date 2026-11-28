/*
 * XREFs of ??0StopImpersonationActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800836D8
 * Callers:
 *     ??$make_shared@VStopImpersonationActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VStopImpersonationActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180083680 (--$make_shared@VStopImpersonationActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSt.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x180247194 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x180082D58 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::StopImpersonationActionDef::StopImpersonationActionDef(
        Microsoft::Diagnostics::StopImpersonationActionDef *this)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  Microsoft::Diagnostics::IActionDef::IActionDef((__int64)this, 26);
  result = v1;
  *v1 = &Microsoft::Diagnostics::StopImpersonationActionDef::`vftable';
  return result;
}
