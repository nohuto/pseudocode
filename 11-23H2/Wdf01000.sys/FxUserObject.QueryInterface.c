/*
 * XREFs of ?QueryInterface@FxUserObject@@UEAAJPEAUFxQueryInterfaceParams@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@FxObject@@UEAAJPEAUFxQueryInterfaceParams@@@Z
 */

__int64 __fastcall FxUserObject::QueryInterface(FxUserObject *this, FxQueryInterfaceParams *Params)
{
  if ( Params->Type != 4108 )
  {
    return FxObject::QueryInterface(this, Params);
  }
  *Params->Object = this;
  return 0LL;
}
