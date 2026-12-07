/*
 * XREFs of ?_OnDownloadError@AutoPlayTile@@AEAAJH@Z
 * Callers:
 *     ?_OnDownloadComplete@AutoPlayTile@@AEAAJXZ
 *     ?OnInvoke@AutoPlayTile@@UEAAXIPEAX@Z
 * Callees:
 *     ?OnDownloadError@CAutoPlayHandlerChooser@@QEAAXH@Z
 */

__int64 __fastcall AutoPlayTile::_OnDownloadError(CAutoPlayHandlerChooser **this, unsigned int a2)
{
  unsigned __int16 v4; // ax
  __int64 Descendent; // rax

  v4 = StrToID((__int64)L"eProgress");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v4);
  if ( Descendent )
  {
    DirectUI::Element::SetLayoutPos(Descendent, 4294967293LL);
  }
  DirectUI::Element::SetEnabled((__int64)this, 0LL);
  CAutoPlayHandlerChooser::OnDownloadError(this[51], a2);
  return 0LL;
}
