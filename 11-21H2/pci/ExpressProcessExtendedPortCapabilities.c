/*
 * XREFs of ExpressProcessExtendedPortCapabilities @ 0x1C005C1F8
 * Callers:
 *     ExpressProcessNewPort @ 0x1C005BF6C (ExpressProcessNewPort.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C004DFF0 (PciIsDeviceFeatureEnabled.c)
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1C004FED4 (ExpressSaveExtendedPortCapabilityPointers.c)
 *     ExpressProcessAerCapability @ 0x1C005C470 (ExpressProcessAerCapability.c)
 *     ExpressInitErrorSourceInfo @ 0x1C005C5F4 (ExpressInitErrorSourceInfo.c)
 *     ExpressProcessSerialNumberCapability @ 0x1C005C7A8 (ExpressProcessSerialNumberCapability.c)
 *     ExpressProcessAriCapability @ 0x1C006D060 (ExpressProcessAriCapability.c)
 *     ExpressProcessSriovCapability @ 0x1C006D0E0 (ExpressProcessSriovCapability.c)
 */

__int64 __fastcall ExpressProcessExtendedPortCapabilities(__int64 a1, _RTL_BITMAP *a2)
{
  __int64 result; // rax
  __int64 v4; // rdi

  result = ExpressSaveExtendedPortCapabilityPointers(a1, a2);
  if ( (int)result >= 0 )
  {
    if ( (PciSystemWideHackFlags & 0x10000) == 0 && *(_WORD *)(a1 + 100) )
      ExpressProcessSerialNumberCapability(a1);
    v4 = *(_QWORD *)(a1 + 8);
    if ( *(_WORD *)(a1 + 112)
      && ((*(_DWORD *)(*(_QWORD *)(v4 + 136) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0)
      && !_bittest64((const signed __int64 *)(v4 + 1432), 0x2Cu) )
    {
      ExpressInitErrorSourceInfo(a1);
      PshedGetErrorSourceInfo(4LL, a1 + 809);
      if ( (*(_BYTE *)(a1 + 845) & 1) == 0 )
        ExpressProcessAerCapability(a1);
    }
    if ( *(_WORD *)(a1 + 264) )
      ExpressProcessAriCapability(a1);
    if ( *(_WORD *)(a1 + 408) )
      ExpressProcessSriovCapability(a1);
    if ( *(_WORD *)(a1 + 272) )
    {
      if ( *(_BYTE *)(v4 + 48) == 1
        && (unsigned int)(*(_DWORD *)a1 - 4) <= 2
        && (unsigned int)PciIsDeviceFeatureEnabled(v4, (const WCHAR *)L"DoNotUseAcs") == 2 )
      {
        *(_WORD *)(a1 + 272) = 0;
      }
      else
      {
        PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 274), *(unsigned __int16 *)(a1 + 272) + 4, 2u);
      }
    }
    if ( *(_WORD *)(a1 + 278) )
      KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 288));
    return 0LL;
  }
  return result;
}
