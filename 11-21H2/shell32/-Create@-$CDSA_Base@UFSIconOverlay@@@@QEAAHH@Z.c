/*
 * XREFs of ?Create@?$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z @ 0x18001E77C
 * Callers:
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x18001D7C0 (-LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOve.c)
 * Callees:
 *     DSA_Create @ 0x1800863F4 (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<FSIconOverlay>::Create(HDSA *a1, int a2)
{
  HDSA v3; // rax

  v3 = DSA_Create(560, a2);
  *a1 = v3;
  return v3 != 0LL;
}
