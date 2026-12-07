/*
 * XREFs of ?DxgkPowerRuntimeComponentIdleCallback@@YAXPEAXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PowerRuntimeComponentActiveCallback@DXGADAPTER@@QEAAXKE@Z
 *     McTemplateK0pqq_EtwWriteTransfer
 */

void __fastcall DxgkPowerRuntimeComponentIdleCallback(POHANDLE *this, unsigned int a2, __int64 a3)
{
  int v6; // [rsp+28h] [rbp-10h]

  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    v6 = 0;
    McTemplateK0pqq_EtwWriteTransfer((__int64)this, &Dxgk_PowerRuntimeComponentActiveCallback, a3, this, a2, v6);
  }
  DXGADAPTER::PowerRuntimeComponentActiveCallback((DXGADAPTER *)this, a2, 0);
  PoFxCompleteIdleCondition(this[379], a2);
}
