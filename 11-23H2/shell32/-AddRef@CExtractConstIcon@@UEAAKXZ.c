/*
 * XREFs of ?AddRef@CExtractConstIcon@@UEAAKXZ @ 0x1800E40D0
 * Callers:
 *     ?AddRef@CCommonParentUndoUnit@@WBA@EAAKXZ @ 0x180169C00 (-AddRef@CCommonParentUndoUnit@@WBA@EAAKXZ.c)
 *     ?AddRef@CPlayMusicCommand@@WBI@EAAKXZ @ 0x180169C20 (-AddRef@CPlayMusicCommand@@WBI@EAAKXZ.c)
 *     ?AddRef@CExtractConstIcon@@WCA@EAAKXZ @ 0x180169C40 (-AddRef@CExtractConstIcon@@WCA@EAAKXZ.c)
 *     ?AddRef@COpenWithMenu@@GCI@EAAKXZ @ 0x180169C60 (-AddRef@COpenWithMenu@@GCI@EAAKXZ.c)
 *     ?AddRef@COpenWithMenu@@G7EAAKXZ @ 0x180171920 (-AddRef@COpenWithMenu@@G7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CExtractConstIcon::AddRef(CExtractConstIcon *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 12);
}
