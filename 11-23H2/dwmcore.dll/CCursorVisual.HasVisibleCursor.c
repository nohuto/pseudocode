/*
 * XREFs of ?HasVisibleCursor@CCursorVisual@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsVisible@CCursorVisual@@IEBA_NXZ
 */

// attributes: thunk
bool __fastcall CCursorVisual::HasVisibleCursor(CCursorVisual *this)
{
  return CCursorVisual::IsVisible(this);
}
