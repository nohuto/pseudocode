/*
 * XREFs of MiPGetPhysicalRect
 * Callers:
 *     ?MiPConvertPoint@@YA?AUtagPOINT@@PEBU1@@Z
 *     _GetPointerDeviceRects
 * Callees:
 *     VirtualizeMultiMonDigitizerSize
 */

_OWORD *__fastcall MiPGetPhysicalRect(_OWORD *a1)
{
  _BYTE v3[24]; // [rsp+20h] [rbp-18h] BYREF

  *a1 = *(_OWORD *)RIMGetVirtualDesktopPhysicalSize((__int64)v3);
  if ( *(_DWORD *)*gpDispInfo > 1u )
  {
    VirtualizeMultiMonDigitizerSize((__int64)a1);
  }
  return a1;
}
