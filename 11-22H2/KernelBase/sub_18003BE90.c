/*
 * XREFs of sub_18003BE90 @ 0x18003BE90
 * Callers:
 *     sub_18003BC80 @ 0x18003BC80 (sub_18003BC80.c)
 *     sub_18007932C @ 0x18007932C (sub_18007932C.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     ReleaseMutex @ 0x18003BEC0 (ReleaseMutex.c)
 */

bool __fastcall sub_18003BE90(__int64 a1)
{
  if ( a1 )
    return ReleaseMutex(*(HANDLE *)(a1 + 48));
  RtlSetLastWin32Error(0x57u);
  return 0;
}
