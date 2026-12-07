/*
 * XREFs of ?DxgkPowerRuntimeDevicePowerNotRequiredCallback@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PowerRuntimeDevicePowerRequiredCallback@DXGADAPTER@@QEAAXE@Z
 *     McTemplateK0pqq_EtwWriteTransfer
 */

void __fastcall DxgkPowerRuntimeDevicePowerNotRequiredCallback(POHANDLE *this, __int64 a2, __int64 a3)
{
  int v4; // [rsp+20h] [rbp-18h]
  int v5; // [rsp+28h] [rbp-10h]

  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    v5 = 0;
    v4 = 0;
    McTemplateK0pqq_EtwWriteTransfer(0LL, &Dxgk_PowerRuntimeDevicePowerRequiredCallback, a3, this, v4, v5);
  }
  DXGADAPTER::PowerRuntimeDevicePowerRequiredCallback((DXGADAPTER *)this, 0);
  PoFxCompleteDevicePowerNotRequired(this[379]);
}
