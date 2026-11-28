/*
 * XREFs of ?GetDefaultHandlerLastWriteTime@CAutoplayContentHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEBGPEAU_FILETIME@@PEAPEAG@Z @ 0x1803B69F0
 * Callers:
 *     ?GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UEAAJPEBGPEAPEAUIAutoplayHandlerList@@@Z @ 0x1803B7470 (-GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UEAAJPEBGPEAPEAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayContentHandler::GetDefaultHandlerLastWriteTime(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // r10

  if ( a3 )
  {
    LODWORD(v3) = *(_DWORD *)(a1 + 12);
  }
  else
  {
    v3 = *(int *)(a1 + 12);
    a3 = *((_QWORD *)&unk_180657880 + 5 * v3 + 3);
  }
  return _GetDefaultHandlerLastWriteTime(a2, *((_QWORD *)&unk_180657880 + 5 * (int)v3 + 2), a3);
}
