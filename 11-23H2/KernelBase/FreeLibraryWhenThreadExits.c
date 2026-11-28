/*
 * XREFs of FreeLibraryWhenThreadExits @ 0x1801934A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void FreeLibraryWhenThreadExits()
{
  RtlSetLastWin32Error(0x7Fu);
}
