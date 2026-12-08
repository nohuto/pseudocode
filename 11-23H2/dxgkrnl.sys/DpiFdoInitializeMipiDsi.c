/*
 * XREFs of DpiFdoInitializeMipiDsi
 * Callers:
 *     DpiFdoStartAdapter
 * Callees:
 *     DpiFdoCleanupMipiDsi
 *     DpiQueryMiniportInterface
 */

__int64 __fastcall DpiFdoInitializeMipiDsi(struct _DEVICE_OBJECT *a1)
{
  _OWORD *DeviceExtension; // rsi
  int MiniportInterface; // edi
  _OWORD *v3; // rbx
  int v5; // [rsp+20h] [rbp-18h]

  DeviceExtension = a1->DeviceExtension;
  MiniportInterface = 0;
  v3 = DeviceExtension + 342;
  if ( !*((_WORD *)DeviceExtension + 2736) )
  {
    MiniportInterface = DpiQueryMiniportInterface(
                          a1,
                          (__int128 *)&GUID_DXGK_MIPI_DSI_INTERFACE,
                          56,
                          1,
                          v5,
                          (__int64)(DeviceExtension + 342));
    if ( MiniportInterface < 0 )
    {
      *v3 = 0LL;
      DeviceExtension[343] = 0LL;
      DeviceExtension[344] = 0LL;
      *((_QWORD *)DeviceExtension + 690) = 0LL;
LABEL_4:
      DpiFdoCleanupMipiDsi((__int64)DeviceExtension);
      return (unsigned int)MiniportInterface;
    }
    if ( *(_WORD *)v3 != 56
      || !*((_QWORD *)DeviceExtension + 688)
      || !*((_QWORD *)DeviceExtension + 689)
      || !*((_QWORD *)DeviceExtension + 690) )
    {
      MiniportInterface = -1073741823;
      WdLogSingleEntry1(2LL, -1073741823LL);
      goto LABEL_4;
    }
  }
  return (unsigned int)MiniportInterface;
}
