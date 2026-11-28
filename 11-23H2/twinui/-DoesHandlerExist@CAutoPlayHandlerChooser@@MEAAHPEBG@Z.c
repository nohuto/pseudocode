/*
 * XREFs of ?DoesHandlerExist@CAutoPlayHandlerChooser@@MEAAHPEBG@Z @ 0x180198250
 * Callers:
 *     <none>
 * Callees:
 *     ?_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z @ 0x18019BA74 (-_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z.c)
 */

_BOOL8 __fastcall CAutoPlayHandlerChooser::DoesHandlerExist(CAutoPlayHandlerChooser *this, const unsigned __int16 *a2)
{
  return CAutoPlayHandlerChooser::_TileFromID(this, a2) != 0LL;
}
