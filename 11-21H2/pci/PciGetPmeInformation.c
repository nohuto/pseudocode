/*
 * XREFs of PciGetPmeInformation @ 0x1C000CFBC
 * Callers:
 *     PciPmeInterface_GetInformation @ 0x1C000CFA0 (PciPmeInterface_GetInformation.c)
 *     PciDevice_WaitWake @ 0x1C001CAB0 (PciDevice_WaitWake.c)
 *     PciDevice_WakeTriggered @ 0x1C001CDBC (PciDevice_WakeTriggered.c)
 * Callees:
 *     PciIsDeviceConfigSpaceUnavailable @ 0x1C00037A0 (PciIsDeviceConfigSpaceUnavailable.c)
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 */

char __fastcall PciGetPmeInformation(__int64 a1, char *a2, bool *a3, _BYTE *a4)
{
  char v4; // di
  int v5; // eax
  char v6; // bl
  bool v7; // bp
  unsigned int v11; // r8d
  __int64 v12; // r10
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  v14 = 0LL;
  v4 = 0;
  v5 = *(_DWORD *)(a1 + 1432);
  v6 = 0;
  v7 = 0;
  if ( (v5 & 0x20000000) == 0 && *(_BYTE *)(a1 + 51) )
  {
    v4 = 1;
    LOBYTE(v5) = PciIsDeviceConfigSpaceUnavailable(a1);
    if ( (_BYTE)v5 )
    {
      v6 = (*(_DWORD *)(v12 + 1408) & 0x1000LL) != 0;
    }
    else
    {
      LOBYTE(v5) = PciReadDeviceConfig(v12, (unsigned __int8 *)&v14, v11, 8u);
      if ( (_BYTE)v14 == 1 )
      {
        LOBYTE(v5) = BYTE5(v14) & 1;
        v6 = BYTE5(v14) & 1;
        v7 = (v14 & 0x800000000000LL) != 0;
      }
    }
  }
  if ( a2 )
    *a2 = v4;
  if ( a3 )
    *a3 = v7;
  if ( a4 )
    *a4 = v6;
  return v5;
}
