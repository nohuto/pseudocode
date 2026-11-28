/*
 * XREFs of ?Release@CPlayExecute@@UEAAKXZ @ 0x180107E10
 * Callers:
 *     ?Release@CPlayExecute@@WBA@EAAKXZ @ 0x180139400 (-Release@CPlayExecute@@WBA@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WBI@EAAKXZ @ 0x180139420 (-Release@COpenControlPanel@@WBI@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WCA@EAAKXZ @ 0x180139440 (-Release@COpenControlPanel@@WCA@EAAKXZ.c)
 *     ?Release@CDiscImageMountVerb@@WHA@EAAKXZ @ 0x180139460 (-Release@CDiscImageMountVerb@@WHA@EAAKXZ.c)
 *     ?Release@CDiscImageMountVerb@@WHI@EAAKXZ @ 0x18013C7A0 (-Release@CDiscImageMountVerb@@WHI@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WIA@EAAKXZ @ 0x18013C7C0 (-Release@COpenControlPanel@@WIA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CPlayExecute::Release(CPlayExecute *this)
{
  return CExecuteCommandBase::Release(this);
}
