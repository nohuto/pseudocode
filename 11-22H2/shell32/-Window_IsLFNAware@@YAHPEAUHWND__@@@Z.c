/*
 * XREFs of ?Window_IsLFNAware@@YAHPEAUHWND__@@@Z @ 0x180318A94
 * Callers:
 *     ?GetDDEAppFlagsFromWindow@@YAKPEAUHWND__@@@Z @ 0x1805DB450 (-GetDDEAppFlagsFromWindow@@YAKPEAUHWND__@@@Z.c)
 *     ?HConv_PartnerIsLFNAware@@YAHPEAUHCONV__@@@Z @ 0x1805DBFBC (-HConv_PartnerIsLFNAware@@YAHPEAUHCONV__@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall Window_IsLFNAware(HWND a1)
{
  return (unsigned __int16)GetWindowLongPtrW(a1, -6) == 0;
}
