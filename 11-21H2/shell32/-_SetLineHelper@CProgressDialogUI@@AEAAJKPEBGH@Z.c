/*
 * XREFs of ?_SetLineHelper@CProgressDialogUI@@AEAAJKPEBGH@Z @ 0x18044B220
 * Callers:
 *     ?_UserCancelled@CProgressDialogUI@@AEAAXXZ @ 0x18044BBA0 (-_UserCancelled@CProgressDialogUI@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CProgressDialogUI::_SetLineHelper(
        CProgressDialogUI *this,
        int a2,
        const unsigned __int16 *a3,
        int a4)
{
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rbx
  int v10; // edx

  v8 = StrToID(off_180631108[a2]);
  Descendent = DirectUI::Element::FindDescendent(this, v8);
  DirectUI::Element::SetContentString(Descendent, a3);
  v10 = a2 == 0 ? 4 : 0;
  if ( a4 )
    v10 |= 0x40u;
  DirectUI::Element::SetContentAlign(Descendent, v10);
  return 0LL;
}
