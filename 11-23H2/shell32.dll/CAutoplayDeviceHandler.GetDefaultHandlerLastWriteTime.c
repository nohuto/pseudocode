/*
 * XREFs of ?GetDefaultHandlerLastWriteTime@CAutoplayDeviceHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEAU_FILETIME@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDefaultHandlerLastWriteTime@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAU_FILETIME@@PEAPEAG@Z
 */

__int64 __fastcall CAutoplayDeviceHandler::GetDefaultHandlerLastWriteTime(
        __int64 a1,
        int a2,
        struct _FILETIME *a3,
        __int64 a4)
{
  return _GetDefaultHandlerLastWriteTime(a2, *(const unsigned __int16 **)(a1 + 16), 0LL, a3, a4);
}
