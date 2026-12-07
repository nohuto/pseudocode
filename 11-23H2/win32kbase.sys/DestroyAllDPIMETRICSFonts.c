/*
 * XREFs of ?DestroyAllDPIMETRICSFonts@@YAXPEAUtagDPIMETRICS@@@Z
 * Callers:
 *     CleanupGDI
 * Callees:
 *     ?DestroyFont@@YAXPEAPEAUHFONT__@@@Z
 */

void __fastcall DestroyAllDPIMETRICSFonts(HFONT *a1)
{
  DestroyFont(a1 + 4);
  DestroyFont(a1);
  DestroyFont(a1 + 6);
  DestroyFont(a1 + 7);
  DestroyFont(a1 + 8);
}
