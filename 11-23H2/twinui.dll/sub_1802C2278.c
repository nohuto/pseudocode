/*
 * XREFs of sub_1802C2278
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802C2278(CAppListTileRearrangeBehavior *a1, struct DirectUI::Element *a2)
{
  char v2; // cf
  char v3; // zf
  char v4; // of
  char v5; // al
  _BYTE *v6; // rdi
  _BYTE *v7; // rsi

  if ( !v4 )
  {
    JUMPOUT(0x1802C21FALL);
  }
  if ( v2 | v3 )
  {
    JUMPOUT(0x1802C2224LL);
  }
  *v6 = *v7;
  v6[1] = v5;
  return CAppListTileRearrangeBehavior::OnAttach(a1, a2);
}
