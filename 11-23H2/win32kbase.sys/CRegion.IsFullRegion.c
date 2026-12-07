/*
 * XREFs of ?IsFullRegion@CRegion@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CRegion::IsFullRegion(CRegion *this)
{
  return *((_DWORD *)this + 3) == 1;
}
