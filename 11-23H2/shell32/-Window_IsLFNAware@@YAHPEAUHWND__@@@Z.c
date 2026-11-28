/*
 * XREFs of ?Window_IsLFNAware@@YAHPEAUHWND__@@@Z @ 0x1803182A4
 * Callers:
 *     ?GetDDEAppFlagsFromWindow@@YAKPEAUHWND__@@@Z @ 0x1805DAB40 (-GetDDEAppFlagsFromWindow@@YAKPEAUHWND__@@@Z.c)
 *     ?HConv_PartnerIsLFNAware@@YAHPEAUHCONV__@@@Z @ 0x1805DB6AC (-HConv_PartnerIsLFNAware@@YAHPEAUHCONV__@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall Window_IsLFNAware(HWND a1)
{
  return (unsigned __int16)GetWindowLongPtrW(a1, -6) == 0;
}
