/*
 * XREFs of ??0SnapRADARActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180321940
 * Callers:
 *     ??$make_shared@VSnapRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSnapRADARActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180246AB8 (--$make_shared@VSnapRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSnapRADARA.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x180247194 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x180082D58 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::SnapRADARActionDef::SnapRADARActionDef(
        Microsoft::Diagnostics::SnapRADARActionDef *this)
{
  _QWORD *v1; // rcx

  Microsoft::Diagnostics::IActionDef::IActionDef((__int64)this, 18);
  *v1 = &Microsoft::Diagnostics::SnapRADARActionDef::`vftable';
  v1[16] = 0LL;
  v1[18] = 0LL;
  v1[19] = 7LL;
  *((_WORD *)v1 + 64) = 0;
  return v1;
}
