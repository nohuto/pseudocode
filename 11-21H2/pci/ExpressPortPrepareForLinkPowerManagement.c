/*
 * XREFs of ExpressPortPrepareForLinkPowerManagement @ 0x1C0053824
 * Callers:
 *     PciDeviceStartWorker @ 0x1C0052090 (PciDeviceStartWorker.c)
 * Callees:
 *     ExpressBridgeRegisterDeviceForAspmCallbacks @ 0x1C00556F8 (ExpressBridgeRegisterDeviceForAspmCallbacks.c)
 *     ExpressPortFindOptInOptOutPolicy @ 0x1C005EAA0 (ExpressPortFindOptInOptOutPolicy.c)
 */

__int64 __fastcall ExpressPortPrepareForLinkPowerManagement(__int64 a1)
{
  __int64 v2; // rdi
  unsigned int v3; // ebx
  __int64 v5; // rbp
  int v6; // eax

  if ( (PciSystemWideHackFlags & 0x40) != 0 )
    return 0LL;
  v2 = *(_QWORD *)(a1 + 32);
  v3 = 0;
  if ( !v2 || ((*(_DWORD *)v2 - 4) & 0xFFFFFFFD) != 0 || *(_BYTE *)(v2 + 1808) && *(_BYTE *)(v2 + 1809) )
    return 0LL;
  v5 = *(_QWORD *)(a1 + 72);
  if ( !v5 || (*(_DWORD *)(a1 + 96) & 2) != 0 )
    return 0LL;
  v6 = *(_DWORD *)a1;
  if ( *(int *)a1 >= 0 )
  {
    if ( v6 <= 1 )
    {
LABEL_11:
      if ( !(unsigned __int8)ExpressPortFindOptInOptOutPolicy() )
        goto LABEL_12;
      *(_DWORD *)(v2 + 1812) |= 0x40004u;
      *(_WORD *)(v2 + 1808) = 257;
      return 0LL;
    }
    switch ( v6 )
    {
      case 4:
        return 0LL;
      case 5:
        goto LABEL_24;
      case 6:
        return 0LL;
      case 7:
LABEL_24:
        if ( !_bittest16((const signed __int16 *)(v2 + 80), 8u) )
          goto LABEL_12;
        goto LABEL_11;
    }
    if ( v6 > 7 && v6 <= 9 )
      return 0LL;
  }
LABEL_12:
  if ( *(_BYTE *)(v5 + 18) && !*(_BYTE *)(v2 + 1808) || *(_BYTE *)(v5 + 19) && !*(_BYTE *)(v2 + 1809) )
  {
    *(_DWORD *)(a1 + 96) |= 2u;
    return (unsigned int)ExpressBridgeRegisterDeviceForAspmCallbacks(a1);
  }
  return v3;
}
