/*
 * XREFs of ?ReduceDataSize@JsonValue@@QEAAXI@Z @ 0x1800FFD34
 * Callers:
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800FF954 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z @ 0x1800FFD4C (-ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z.c)
 *     ?ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEAUDifferentialPrivacyField@23@AEA_J@Z @ 0x18027BA1C (-ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst.c)
 * Callees:
 *     <none>
 */

void __fastcall JsonValue::ReduceDataSize(JsonValue *this, unsigned int a2)
{
  if ( *((_BYTE *)this + 7) >= 0xFDu || a2 > *((_DWORD *)this + 2) )
    __int2c();
  *((_DWORD *)this + 2) = a2;
}
