/*
 * XREFs of ?RectContainsRect@@YA_NAEBUCRect@Geometry@@0@Z
 * Callers:
 *     ?evaluate@_tip_SmartFillTest@@QEAAXXZ
 *     ?evaluate@_tip_SnapLayoutProviderTest@@QEAAXXZ
 * Callees:
 *     <none>
 */

bool __fastcall RectContainsRect(const struct Geometry::CRect *a1, const struct Geometry::CRect *a2)
{
  return *((_DWORD *)a1 + 1) <= *((_DWORD *)a2 + 1)
      && *((_DWORD *)a1 + 3) >= *((_DWORD *)a2 + 3)
      && *(_DWORD *)a1 <= *(_DWORD *)a2
      && *((_DWORD *)a1 + 2) >= *((_DWORD *)a2 + 2);
}
