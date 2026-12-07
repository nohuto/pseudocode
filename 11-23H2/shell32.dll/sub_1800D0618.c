/*
 * XREFs of sub_1800D0618
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800D0618(CControlPanelFolder *a1, IID *a2, void **a3)
{
  char v3; // sf
  char v4; // of

  if ( !v4 )
  {
    JUMPOUT(0x1800D0675LL);
  }
  __asm { xlat }
  if ( v3 != v4 )
  {
    JUMPOUT(0x1800D0672LL);
  }
  BYTE1(a2) = 33;
  return CControlPanelFolder::v_InternalQueryInterface(a1, a2, a3);
}
