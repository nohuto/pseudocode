/*
 * XREFs of EditionzzzUpdateCursorSizes
 * Callers:
 *     <none>
 * Callees:
 *     ?zzzRefreshSizes@CCursorSizes@@QEAAXXZ
 */

void EditionzzzUpdateCursorSizes()
{
  if ( gpCursorSizes )
  {
    CCursorSizes::zzzRefreshSizes(gpCursorSizes);
  }
}
