/*
 * XREFs of ?Window_IsLFNAware@@YAHPEAUHWND__@@@Z
 * Callers:
 *     ?GetDDEAppFlagsFromWindow@@YAKPEAUHWND__@@@Z
 *     ?HConv_PartnerIsLFNAware@@YAHPEAUHCONV__@@@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall Window_IsLFNAware(HWND a1)
{
  return (unsigned __int16)GetWindowLongPtrW(a1, -6) == 0;
}
