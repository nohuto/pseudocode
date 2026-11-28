/*
 * XREFs of FreeLibraryWhenThreadExits @ 0x180165D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void FreeLibraryWhenThreadExits()
{
  RtlSetLastWin32Error(0x7Fu);
}
