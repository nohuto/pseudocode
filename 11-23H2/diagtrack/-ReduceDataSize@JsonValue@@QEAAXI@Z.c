/*
 * XREFs of ?ReduceDataSize@JsonValue@@QEAAXI@Z @ 0x180121FF4
 * Callers:
 *     ?ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z @ 0x18011D1C8 (-ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z.c)
 *     ?ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEAUDifferentialPrivacyField@23@AEA_J@Z @ 0x1802B4598 (-ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst.c)
 * Callees:
 *     <none>
 */

void __fastcall JsonValue::ReduceDataSize(JsonValue *this)
{
  _DWORD *v1; // rax

  v1 = (_DWORD *)((char *)this + 8);
  if ( *((_BYTE *)this + 7) >= 0xFDu || *v1 < 8u )
    __int2c();
  *v1 = 8;
}
