/*
 * XREFs of ?GetDefaultHandlerLastWriteTime@CAutoplayContentHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEBGPEAU_FILETIME@@PEAPEAG@Z @ 0x1804376E0
 * Callers:
 *     ?GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UEAAJPEBGPEAPEAUIAutoplayHandlerList@@@Z @ 0x180438120 (-GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UEAAJPEBGPEAPEAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayContentHandler::GetDefaultHandlerLastWriteTime(__int64 a1, unsigned int a2, __int64 a3)
{
  if ( !a3 )
    a3 = *((_QWORD *)&unk_18070B260 + 5 * *(int *)(a1 + 12) + 3);
  return _GetDefaultHandlerLastWriteTime(a2, *((_QWORD *)&unk_18070B260 + 5 * *(int *)(a1 + 12) + 2), a3);
}
