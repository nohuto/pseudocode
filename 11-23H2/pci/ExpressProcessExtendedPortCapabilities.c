/*
 * XREFs of ExpressProcessExtendedPortCapabilities @ 0x1C006FDD8
 * Callers:
 *     ExpressProcessNewPort @ 0x1C006FF38 (ExpressProcessNewPort.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C0050BA0 (PciIsDeviceFeatureEnabled.c)
 *     ExpressInitErrorSourceInfo @ 0x1C006F5E0 (ExpressInitErrorSourceInfo.c)
 *     ExpressProcessAerCapability @ 0x1C006FAB0 (ExpressProcessAerCapability.c)
 *     ExpressProcessAriCapability @ 0x1C006FC34 (ExpressProcessAriCapability.c)
 *     ExpressProcessDvsecCapability @ 0x1C006FCB4 (ExpressProcessDvsecCapability.c)
 *     ExpressProcessSerialNumberCapability @ 0x1C0070568 (ExpressProcessSerialNumberCapability.c)
 *     ExpressProcessSriovCapability @ 0x1C00705E8 (ExpressProcessSriovCapability.c)
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1C0070810 (ExpressSaveExtendedPortCapabilityPointers.c)
 */

__int64 __fastcall ExpressProcessExtendedPortCapabilities(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdi

  result = ExpressSaveExtendedPortCapabilityPointers();
  if ( (int)result >= 0 )
  {
    if ( (PciSystemWideHackFlags & 0x10000) == 0 && *(_WORD *)(a1 + 100) )
      ExpressProcessSerialNumberCapability(a1);
    v3 = *(_QWORD *)(a1 + 8);
    if ( *(_WORD *)(a1 + 112) )
    {
      if ( ((*(_BYTE *)(*(_QWORD *)(v3 + 136) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0)
        && !_bittest64((const signed __int64 *)(v3 + 1432), 0x2Cu) )
      {
        ExpressInitErrorSourceInfo((int *)a1);
        PshedGetErrorSourceInfo(4LL, a1 + 812);
        if ( (*(_BYTE *)(a1 + 848) & 1) == 0 )
          ExpressProcessAerCapability(a1);
      }
    }
    if ( *(_WORD *)(a1 + 264) )
      ExpressProcessAriCapability(a1);
    if ( *(_WORD *)(a1 + 408) )
      ExpressProcessSriovCapability(a1);
    if ( *(_WORD *)(a1 + 272) )
    {
      if ( *(_BYTE *)(v3 + 48) == 1
        && (unsigned int)(*(_DWORD *)a1 - 4) <= 2
        && (unsigned int)PciIsDeviceFeatureEnabled(v3, (const WCHAR *)L"DoNotUseAcs") == 2 )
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
    if ( *(_WORD *)(a1 + 1896) )
      ExpressProcessDvsecCapability(a1);
    return 0LL;
  }
  return result;
}
