/*
 * XREFs of ??1CFindExtensionsMenu@@AEAA@XZ @ 0x18038D90C
 * Callers:
 *     ?Release@CFindExtensionsMenu@@UEAAKXZ @ 0x18038DB40 (-Release@CFindExtensionsMenu@@UEAAKXZ.c)
 * Callees:
 *     HDXA_Destroy @ 0x18002167C (HDXA_Destroy.c)
 */

void __fastcall CFindExtensionsMenu::~CFindExtensionsMenu(HDSA *this)
{
  *this = (HDSA)&CFindExtensionsMenu::`vftable';
  HDXA_Destroy(this[2]);
  DSA_Destroy(this[4]);
}
