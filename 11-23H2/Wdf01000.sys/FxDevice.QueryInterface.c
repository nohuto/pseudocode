/*
 * XREFs of ?QueryInterface@FxDevice@@UEAAJPEAUFxQueryInterfaceParams@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@FxDeviceBase@@UEAAJPEAUFxQueryInterfaceParams@@@Z
 */

__int64 __fastcall FxDevice::QueryInterface(FxDevice *this, FxQueryInterfaceParams *Params)
{
  if ( Params->Type != 4098 )
  {
    return FxDeviceBase::QueryInterface(this, Params);
  }
  *Params->Object = this;
  return 0LL;
}
