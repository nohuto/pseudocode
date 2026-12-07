/*
 * XREFs of PciCanDisableDeviceForPowerDown
 * Callers:
 *     PciPowerDownDeviceByPolicy
 * Callees:
 *     <none>
 */

__int64 __fastcall PciCanDisableDeviceForPowerDown(__int64 a1, int a2, int a3)
{
  __int64 v4; // r8
  bool v6; // r9
  char v7; // cl

  v4 = *(_QWORD *)(a1 + 1408);
  v6 = (*(_QWORD *)(a1 + 1432) & 0x100C0LL) != 0;
  if ( (*(_QWORD *)(a1 + 1432) & 0x40000000LL) != 0 )
  {
    v6 = 1;
  }
  v7 = v6;
  if ( (v4 & 4) != 0 )
  {
    v7 = 1;
  }
  if ( a3 == 3 && (*(_DWORD *)(a1 + 16) || *(_DWORD *)(a1 + 20)) )
  {
    v7 = 1;
  }
  if ( *(_BYTE *)(a1 + 41) == 6 && *(_BYTE *)(a1 + 42) == 4 && a2 == 4 && a3 == 5 )
  {
    v7 = 1;
  }
  if ( (v4 & 0x4000000) != 0 && a2 == 4 && (unsigned int)(a3 - 3) <= 3 )
  {
    v7 = 1;
  }
  if ( PciKsrShutdown )
  {
    if ( (v4 & 0x80000000000LL) != 0 )
    {
      if ( *(_BYTE *)(a1 + 48) )
      {
        return 2LL;
      }
      return 3LL;
    }
    if ( *(_DWORD *)(a1 + 20) )
    {
      return 3LL;
    }
  }
  if ( v7 )
  {
    return 3LL;
  }
  if ( a2 == 4 && *(_BYTE *)(a1 + 48) == 1 )
  {
    return *(_DWORD *)(a1 + 1428) & 1;
  }
  else
  {
    return 0LL;
  }
}
