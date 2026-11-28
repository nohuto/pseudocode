/*
 * XREFs of ?GetCurrentViewMode@CDefView@@UEAAJPEAI@Z @ 0x180163790
 * Callers:
 *     <none>
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x18005C170 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CDefView::GetCurrentViewMode(struct IViewSettings **this, unsigned int *a2)
{
  *a2 = IViewSettings_GetViewMode(this[165]);
  return 0LL;
}
