/*
 * XREFs of ?Globals@Full@Gre@@YAAEAUSESSION_GLOBALS@12@XZ
 * Callers:
 *     ?bAddEntry@PFFMEMOBJ@@QEAAHKPEAU_FD_GLYPHSET@@_KPEAU_IFIMETRICS@@1PEAU_UNIVERSAL_FONT_ID@@PEAU_EUDCLOAD@@@Z
 *     ?QueryFonts@PUBLIC_PFTOBJ@@QEAAHPEAU_UNIVERSAL_FONT_ID@@KPEAT_LARGE_INTEGER@@@Z
 *     NtGdiAddRemoteMMInstanceToDC
 * Callees:
 *     <none>
 */

struct Gre::Full::SESSION_GLOBALS *__fastcall Gre::Full::Globals(Gre::Full *this)
{
  return *(struct Gre::Full::SESSION_GLOBALS **)(SGDGetSessionState(this) + 32);
}
