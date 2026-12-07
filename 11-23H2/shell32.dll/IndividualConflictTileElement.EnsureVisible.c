/*
 * XREFs of ?EnsureVisible@IndividualConflictTileElement@@UEAA_NHHHH@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IndividualConflictTileElement::EnsureVisible(
        IndividualConflictTileElement *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  __int64 result; // rax
  __int64 v6; // [rsp+20h] [rbp-18h]

  result = 0LL;
  if ( *((_BYTE *)this + 301) )
  {
    LODWORD(v6) = a5;
    return DirectUI::Element::EnsureVisible((__int64)this, a2, a3, a4, v6);
  }
  return result;
}
