/*
 * XREFs of ExpressBridgeUnregisterDeviceForAspmCallbacks @ 0x1C00679A4
 * Callers:
 *     PciDestroyDevice @ 0x1C001E068 (PciDestroyDevice.c)
 * Callees:
 *     ExpressBridgeUnregisterBridgeForAspmCallbacks @ 0x1C0067938 (ExpressBridgeUnregisterBridgeForAspmCallbacks.c)
 */

__int64 __fastcall ExpressBridgeUnregisterDeviceForAspmCallbacks(__int64 a1)
{
  __int64 v1; // rdx

  if ( (*(_DWORD *)(a1 + 96) & 2) != 0 )
  {
    v1 = *(_QWORD *)(a1 + 32);
    if ( ((*(_DWORD *)v1 - 4) & 0xFFFFFFFD) == 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v1 + 1788));
      *(_DWORD *)(a1 + 96) &= ~2u;
      ExpressBridgeUnregisterBridgeForAspmCallbacks(v1);
    }
  }
  return 0LL;
}
