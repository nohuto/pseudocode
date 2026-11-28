/*
 * XREFs of DrawStateW @ 0x180174710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall DrawStateW(
        HDC hdc,
        HBRUSH hbrFore,
        DRAWSTATEPROC qfnCallBack,
        LPARAM lData,
        WPARAM wData,
        int x,
        int y,
        int cx,
        int cy,
        UINT uFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
