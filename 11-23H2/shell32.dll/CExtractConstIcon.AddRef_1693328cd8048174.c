/*
 * XREFs of ?AddRef@CExtractConstIcon@@UEAAKXZ
 * Callers:
 *     ?AddRef@CCommonParentUndoUnit@@WBA@EAAKXZ
 *     ?AddRef@CExtractConstIcon@@WCA@EAAKXZ
 *     ?AddRef@COpenWithMenu@@G7EAAKXZ
 *     ?AddRef@COpenWithMenu@@GCI@EAAKXZ
 *     ?AddRef@CPlayMusicCommand@@WBI@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CExtractConstIcon::AddRef(CExtractConstIcon *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 12);
}
