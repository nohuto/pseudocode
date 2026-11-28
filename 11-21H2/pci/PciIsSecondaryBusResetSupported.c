/*
 * XREFs of PciIsSecondaryBusResetSupported @ 0x1C006C00C
 * Callers:
 *     PciSecondaryBusReset @ 0x1C006C0FC (PciSecondaryBusReset.c)
 *     PciDeviceResetInterface_QueryBusSpecificResetInfo @ 0x1C0071E00 (PciDeviceResetInterface_QueryBusSpecificResetInfo.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciIsSecondaryBusResetSupported(__int64 a1)
{
  __int64 v1; // r10
  unsigned __int64 v2; // rdx
  int v3; // eax
  __int64 v4; // rcx
  __int16 v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 200);
  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 144) + 144LL) )
    return 3221225659LL;
  v2 = *(_QWORD *)(a1 + 1408);
  if ( ((v2 >> 42) & 1) == 0 && (*(_DWORD *)(a1 + 32) || (v2 & 0x800000) != 0) )
    return 3221225659LL;
  if ( v1
    && ((*(_QWORD *)(a1 + 1408) >> 42) & 1LL) == 0
    && (v3 = *(unsigned __int16 *)(v1 + 264), (_WORD)v3)
    && (v4 = *(_QWORD *)(v1 + 8), v6 = 0,
                                  PciReadDeviceConfig(v4, (unsigned __int8 *)&v6, v3 + 4, 2u),
                                  (v6 & 0xFF00) != 0) )
  {
    return 3221225659LL;
  }
  else
  {
    return 0LL;
  }
}
