/*
 * XREFs of ??0StartImpersonationActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007FB9C
 * Callers:
 *     ??$make_shared@VStartImpersonationActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VStartImpersonationActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18007FB44 (--$make_shared@VStartImpersonationActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VS.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x180246014 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x18007F368 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::StartImpersonationActionDef::StartImpersonationActionDef(
        Microsoft::Diagnostics::StartImpersonationActionDef *this)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  Microsoft::Diagnostics::IActionDef::IActionDef((__int64)this, 22);
  *v1 = &Microsoft::Diagnostics::StartImpersonationActionDef::`vftable';
  v1[16] = 0LL;
  v1[18] = 0LL;
  v1[19] = 7LL;
  *((_WORD *)v1 + 64) = 0;
  v1[20] = 0LL;
  v1[23] = 7LL;
  result = v1;
  v1[22] = 0LL;
  *((_WORD *)v1 + 80) = 0;
  return result;
}
