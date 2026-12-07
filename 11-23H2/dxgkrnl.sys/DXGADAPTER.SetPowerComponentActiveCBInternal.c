/*
 * XREFs of ?SetPowerComponentActiveCBInternal@DXGADAPTER@@QEAAXIEK@Z
 * Callers:
 *     ?CsExitInitiatedWnfCallbackInternal@DXGGLOBAL@@QEAAX_K_J@Z
 *     ?EnableStablePowerState@DXGADAPTER@@QEAAXXZ
 *     ?SetPowerState@DMMVIDEOPRESENTTARGET@@QEAAXPEAVDXGADAPTER@@E@Z
 *     ?StartRuntimePowerManagement@DXGADAPTER@@QEAAXXZ
 *     DxgSetPowerComponentActiveCBInternal
 *     DxgSetPowerComponentActiveNoWaitCB
 * Callees:
 *     ?SetPowerComponentActiveCBWorker@DXGADAPTER@@QEAAXIEK@Z
 */

void __fastcall DXGADAPTER::SetPowerComponentActiveCBInternal(DXGADAPTER *this, unsigned int a2, __int64 a3, ULONG a4)
{
  char v5; // bp

  v5 = a3;
  if ( a2 >= *((_DWORD *)this + 792) )
  {
    WdLogSingleEntry5(0LL, 275LL, 23LL, (__int64)this, 0LL, 0LL);
  }
  LOBYTE(a3) = v5;
  DXGADAPTER::SetPowerComponentActiveCBWorker(this, a2, a3, a4);
}
