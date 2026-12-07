/*
 * XREFs of ??1FxCxDeviceInfo@@QEAA@XZ
 * Callers:
 *     ??1FxDevice@@UEAA@XZ
 * Callees:
 *     ??3FxStump@@SAXPEAX@Z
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
      FxStump::operator delete(*CxPnpPowerCallbackContexts);
    }
    ++CxPnpPowerCallbackContexts;
    --v2;
  }
  while ( v2 );
}
