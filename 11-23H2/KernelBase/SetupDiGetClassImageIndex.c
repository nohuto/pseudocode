/*
 * XREFs of SetupDiGetClassImageIndex @ 0x18019B7E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupDiGetClassImageIndex(
        PSP_CLASSIMAGELIST_DATA ClassImageListData,
        const GUID *ClassGuid,
        PINT ImageIndex)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
