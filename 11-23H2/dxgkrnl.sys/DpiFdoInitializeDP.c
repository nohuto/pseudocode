/*
 * XREFs of DpiFdoInitializeDP
 * Callers:
 *     DpiFdoStartAdapter
 * Callees:
 *     DpiFdoCleanupDP
 *     DpiQueryMiniportInterface
 *     memset
 */

__int64 __fastcall DpiFdoInitializeDP(struct _DEVICE_OBJECT *a1)
{
  _QWORD *DeviceExtension; // rsi
  __int64 v2; // rdi
  int MiniportInterface; // eax
  __int64 v4; // rcx
  int v6; // [rsp+20h] [rbp-18h]

  DeviceExtension = a1->DeviceExtension;
  LODWORD(v2) = 0;
  if ( !*((_WORD *)DeviceExtension + 2764) )
  {
    MiniportInterface = DpiQueryMiniportInterface(
                          a1,
                          (__int128 *)&GUID_DXGK_DP_INTERFACE,
                          72,
                          1,
                          v6,
                          (__int64)(DeviceExtension + 691));
    v2 = MiniportInterface;
    if ( MiniportInterface < 0 )
    {
      memset(DeviceExtension + 691, 0, 0x48uLL);
      v4 = 4LL;
LABEL_4:
      WdLogSingleEntry1(v4, v2);
      return (unsigned int)v2;
    }
    if ( *((_WORD *)DeviceExtension + 2764) != 72
      || !DeviceExtension[695]
      || !DeviceExtension[696]
      || !DeviceExtension[697]
      || !DeviceExtension[698]
      || !DeviceExtension[699] )
    {
      DpiFdoCleanupDP(DeviceExtension);
      v4 = 2LL;
      v2 = -1073741823LL;
      goto LABEL_4;
    }
  }
  return (unsigned int)v2;
}
