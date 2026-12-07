/*
 * XREFs of ?EnsureElementVisible@COperationStatusTile@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTile::EnsureElementVisible(COperationStatusTile *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 16);
  *(_BYTE *)(v1 + 200) = 1;
  DirectUI::Element::EnsureVisible(v1);
  return 0LL;
}
