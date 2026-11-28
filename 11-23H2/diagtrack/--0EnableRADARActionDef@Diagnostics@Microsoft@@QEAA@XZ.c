/*
 * XREFs of ??0EnableRADARActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180166070
 * Callers:
 *     ??$make_shared@VEnableRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VEnableRADARActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180166018 (--$make_shared@VEnableRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VEnableRA.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x180246014 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x18007F368 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::EnableRADARActionDef::EnableRADARActionDef(
        Microsoft::Diagnostics::EnableRADARActionDef *this)
{
  _QWORD *v1; // rcx

  Microsoft::Diagnostics::IActionDef::IActionDef((__int64)this, 2);
  *v1 = &Microsoft::Diagnostics::EnableRADARActionDef::`vftable';
  v1[16] = 0LL;
  v1[18] = 0LL;
  v1[19] = 7LL;
  *((_WORD *)v1 + 64) = 0;
  return v1;
}
