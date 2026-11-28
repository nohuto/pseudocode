/*
 * XREFs of ?AppendItem@?$CDSA_Base@UFSIconOverlay@@@@QEAAJPEBUFSIconOverlay@@PEAH@Z @ 0x18032678C
 * Callers:
 *     ?OverlayIndexFromImageIndex@CFSIconOverlayManager@@UEAAJHPEAHH@Z @ 0x1801AB5C0 (-OverlayIndexFromImageIndex@CFSIconOverlayManager@@UEAAJHPEAHH@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x180099F60 (DSA_InsertItem.c)
 */

__int64 __fastcall CDSA_Base<FSIconOverlay>::AppendItem(HDSA *a1, const void *a2)
{
  int inserted; // eax
  unsigned int v3; // ecx

  inserted = DSA_InsertItem(*a1, 0x7FFFFFFF, a2);
  v3 = -2147024882;
  if ( inserted != -1 )
    return 0;
  return v3;
}
