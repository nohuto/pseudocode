/*
 * XREFs of ??1FxCxDeviceInfo@@QEAA@XZ
 * Callers:
 *     ??1FxDevice@@UEAA@XZ
 * Callees:
 *     ?FxPoolFree@@YAXPEAX@Z
 */

void __fastcall FxCxDeviceInfo::~FxCxDeviceInfo(FxCxDeviceInfo *this)
{
  FxCxPnpPowerCallbackContext **CxPnpPowerCallbackContexts; // rbx
  __int64 v2; // rdi

  CxPnpPowerCallbackContexts = this->CxPnpPowerCallbackContexts;
  v2 = 21LL;
  do
  {
    if ( *CxPnpPowerCallbackContexts )
    {
      FxPoolFree((FX_POOL_TRACKER *)*CxPnpPowerCallbackContexts);
    }
    ++CxPnpPowerCallbackContexts;
    --v2;
  }
  while ( v2 );
}
