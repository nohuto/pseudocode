/*
 * XREFs of ?DUI_MakeTreeInaccessibleCB@@YAHPEAVElement@DirectUI@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DUI_MakeTreeInaccessibleCB(struct DirectUI::Element *a1, void *a2)
{
  DirectUI::Element::SetAccessible((__int64)a1, 0LL);
  return 1LL;
}
