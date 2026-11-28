/*
 * XREFs of ?AddRef@CExtractConstIcon@@UEAAKXZ @ 0x1800E3DE0
 * Callers:
 *     ?AddRef@CCommonParentUndoUnit@@WBA@EAAKXZ @ 0x180169710 (-AddRef@CCommonParentUndoUnit@@WBA@EAAKXZ.c)
 *     ?AddRef@CPlayMusicCommand@@WBI@EAAKXZ @ 0x180169730 (-AddRef@CPlayMusicCommand@@WBI@EAAKXZ.c)
 *     ?AddRef@CExtractConstIcon@@WCA@EAAKXZ @ 0x180169750 (-AddRef@CExtractConstIcon@@WCA@EAAKXZ.c)
 *     ?AddRef@COpenWithMenu@@GCI@EAAKXZ @ 0x180169770 (-AddRef@COpenWithMenu@@GCI@EAAKXZ.c)
 *     ?AddRef@COpenWithMenu@@G7EAAKXZ @ 0x1801713D0 (-AddRef@COpenWithMenu@@G7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CExtractConstIcon::AddRef(CExtractConstIcon *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 12);
}
