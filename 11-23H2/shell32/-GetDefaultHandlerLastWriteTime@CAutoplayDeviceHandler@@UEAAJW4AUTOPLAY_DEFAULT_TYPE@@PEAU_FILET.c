/*
 * XREFs of ?GetDefaultHandlerLastWriteTime@CAutoplayDeviceHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEAU_FILETIME@@PEAPEAG@Z @ 0x180437720
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDefaultHandlerLastWriteTime@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAU_FILETIME@@PEAPEAG@Z @ 0x18043C68C (-_GetDefaultHandlerLastWriteTime@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAU_FILETIME@@PEAPEAG@Z.c)
 */

__int64 __fastcall CAutoplayDeviceHandler::GetDefaultHandlerLastWriteTime(__int64 a1, unsigned int a2)
{
  return _GetDefaultHandlerLastWriteTime(a2, *(_QWORD *)(a1 + 16), 0LL);
}
