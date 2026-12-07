/*
 * XREFs of ?_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z
 * Callers:
 *     ?_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z
 *     ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z
 *     ?_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z
 * Callees:
 *     ?DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z
 */

__int64 __fastcall SharingUI::_SyncAppSectionVisibility(
        SharingUI *this,
        struct DirectUI::Element *a2,
        unsigned int *a3)
{
  unsigned int ChildElementCount; // eax
  __int64 v6; // rdx

  ChildElementCount = DUI_GetChildElementCount(a2);
  v6 = 4294967293LL;
  *a3 = ChildElementCount;
  if ( ChildElementCount )
  {
    v6 = 1LL;
  }
  return DirectUI::Element::SetLayoutPos((__int64)a2, v6);
}
