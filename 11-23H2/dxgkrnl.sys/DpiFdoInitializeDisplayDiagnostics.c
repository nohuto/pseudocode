/*
 * XREFs of DpiFdoInitializeDisplayDiagnostics
 * Callers:
 *     DpiFdoStartAdapter
 * Callees:
 *     DpiFdoCleanupDisplayDiagnostics
 *     DpiQueryMiniportInterface
 */

__int64 __fastcall DpiFdoInitializeDisplayDiagnostics(struct _DEVICE_OBJECT *a1)
{
  _WORD *DeviceExtension; // rdi
  int MiniportInterface; // eax
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-28h]

  DeviceExtension = a1->DeviceExtension;
  MiniportInterface = 0;
  if ( !DeviceExtension[2800] )
  {
    MiniportInterface = DpiQueryMiniportInterface(
                          a1,
                          (__int128 *)&GUID_DXGK_DISPLAY_DIAGNOSTICS_INTERFACE,
                          48,
                          1,
                          v5,
                          (__int64)(DeviceExtension + 2800));
    if ( MiniportInterface >= 0
      && (DeviceExtension[2800] != 48 || !*((_QWORD *)DeviceExtension + 704) || !*((_QWORD *)DeviceExtension + 705)) )
    {
      v3 = -1073741823;
      WdLogSingleEntry1(2LL, -1073741823LL);
      goto LABEL_4;
    }
  }
  v3 = MiniportInterface;
  if ( MiniportInterface < 0 )
  {
LABEL_4:
    DpiFdoCleanupDisplayDiagnostics((__int64)DeviceExtension);
  }
  return v3;
}
