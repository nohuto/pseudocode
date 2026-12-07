/*
 * XREFs of ?bIsPrivatePFT@PFTOBJ@@QEBAHXZ
 * Callers:
 *     ?ChangeGhostFont@PUBLIC_PFTOBJ@@QEAAHPEAXH@Z
 *     ?chpfeIncrPFF@PFTOBJ@@QEAAKPEAVPFF@@PEAHKPEAU_EUDCLOAD@@@Z
 *     ?GetEmbedFonts@PUBLIC_PFTOBJ@@QEAAKXZ
 *     ?VerifyPFF@PUBLIC_PFTOBJ@@QEAAHPEAVPFF@@@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall PFTOBJ::bIsPrivatePFT(PFTOBJ *this)
{
  return *(_QWORD *)this == *((_QWORD *)Gre::Base::Globals(this) + 796);
}
