/*
 * XREFs of ?_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x18039B564
 * Callers:
 *     ?_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z @ 0x180399D78 (-_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z @ 0x180399FF0 (-_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z.c)
 *     ?_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x18039A5DC (-_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z @ 0x1803F157C (-DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z.c)
 */

double __fastcall SharingUI::_SyncAppSectionVisibility(SharingUI *this, struct DirectUI::Element *a2, unsigned int *a3)
{
  unsigned int ChildElementCount; // eax
  int v6; // edx

  ChildElementCount = DUI_GetChildElementCount(a2);
  v6 = -3;
  *a3 = ChildElementCount;
  if ( ChildElementCount )
    v6 = 1;
  return DirectUI::Element::SetLayoutPos(a2, v6);
}
