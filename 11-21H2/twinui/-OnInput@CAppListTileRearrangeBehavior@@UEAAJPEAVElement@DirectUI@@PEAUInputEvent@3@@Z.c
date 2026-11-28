/*
 * XREFs of ?OnInput@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1800EB3F0
 * Callers:
 *     ?OnInput@CAppListTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1800EAD30 (-OnInput@CAppListTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?OnInput@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1800EA2F0 (-OnInput@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 *     ?_DoKeyboardRearrange@CAppListTileRearrangeBehavior@@AEAAXI@Z @ 0x1802A8C28 (-_DoKeyboardRearrange@CAppListTileRearrangeBehavior@@AEAAXI@Z.c)
 */

__int64 __fastcall CAppListTileRearrangeBehavior::OnInput(
        CAppListTileRearrangeBehavior *this,
        struct DirectUI::Element *a2,
        struct DirectUI::InputEvent *a3)
{
  unsigned int v6; // edx
  __int64 result; // rax

  if ( *((_QWORD *)a3 + 2) != 0x300000001LL )
    goto LABEL_8;
  v6 = 12;
  if ( (*((_BYTE *)a3 + 24) & 0xC) == 0 || (*((_BYTE *)a3 + 24) & 0x30) == 0 )
    goto LABEL_8;
  if ( *((_WORD *)a3 + 16) != 38 )
  {
    if ( *((_WORD *)a3 + 16) != 40 )
      goto LABEL_8;
    v6 = 14;
  }
  CAppListTileRearrangeBehavior::_DoKeyboardRearrange(this, v6);
  *((_BYTE *)a3 + 8) = 1;
LABEL_8:
  result = 0LL;
  if ( !*((_BYTE *)a3 + 8) )
    return CRearrangeBehavior::OnInput(this, a2, a3);
  return result;
}
