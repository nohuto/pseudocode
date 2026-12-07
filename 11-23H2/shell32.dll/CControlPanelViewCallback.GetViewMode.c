/*
 * XREFs of ?GetViewMode@CControlPanelViewCallback@@UEAAJPEAW4FOLDERLOGICALVIEWMODE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelViewCallback::GetViewMode(
        CControlPanelViewCallback *this,
        enum FOLDERLOGICALVIEWMODE *a2)
{
  *a2 = FLVM_ICONS;
  return 0LL;
}
