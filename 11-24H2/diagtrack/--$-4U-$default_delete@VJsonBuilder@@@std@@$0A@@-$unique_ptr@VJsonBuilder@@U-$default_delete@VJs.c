/*
 * XREFs of ??$?4U?$default_delete@VJsonBuilder@@@std@@$0A@@?$unique_ptr@VJsonBuilder@@U?$default_delete@VJsonBuilder@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802859D8
 * Callers:
 *     ?CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@AEAVJsonBuilder@@@Z @ 0x180288A08 (-CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VEscalationW.c)
 * Callees:
 *     ??R?$default_delete@VJsonBuilder@@@std@@QEBAXPEAVJsonBuilder@@@Z @ 0x18014D040 (--R-$default_delete@VJsonBuilder@@@std@@QEBAXPEAVJsonBuilder@@@Z.c)
 */

void ***__fastcall std::unique_ptr<JsonBuilder>::operator=<std::default_delete<JsonBuilder>,0>(void ***a1, void ***a2)
{
  void **v2; // rax
  void **v4; // rdx

  v2 = *a2;
  *a2 = 0LL;
  v4 = *a1;
  *a1 = v2;
  if ( v4 )
    std::default_delete<JsonBuilder>::operator()((__int64)a1, v4);
  return a1;
}
