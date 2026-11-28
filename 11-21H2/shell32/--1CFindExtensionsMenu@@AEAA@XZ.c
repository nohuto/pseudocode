/*
 * XREFs of ??1CFindExtensionsMenu@@AEAA@XZ @ 0x180317FFC
 * Callers:
 *     ?Release@CFindExtensionsMenu@@UEAAKXZ @ 0x180318230 (-Release@CFindExtensionsMenu@@UEAAKXZ.c)
 * Callees:
 *     HDXA_Destroy @ 0x18027B268 (HDXA_Destroy.c)
 */

void __fastcall CFindExtensionsMenu::~CFindExtensionsMenu(HDSA *this)
{
  *this = (HDSA)&CFindExtensionsMenu::`vftable';
  HDXA_Destroy(this[2]);
  DSA_Destroy(this[4]);
}
