/*
 * XREFs of ?_HideCore@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x1803FF438
 * Callers:
 *     ?OnCommandCancelling@COperationStatusTile@@UEAAXXZ @ 0x1803F77B0 (-OnCommandCancelling@COperationStatusTile@@UEAAXXZ.c)
 *     ?_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z @ 0x180405580 (-_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall COperationStatusTileProgressTimer::_HideCore(DirectUI::Element **this)
{
  int result; // eax

  result = -2147418113;
  if ( !*((_BYTE *)this + 158) )
  {
    result = DirectUI::Element::SetContentString(*this, &pszStart);
    if ( result >= 0 )
      *((_BYTE *)this + 158) = 1;
  }
  return result;
}
