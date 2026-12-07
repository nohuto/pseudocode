/*
 * XREFs of PiDmaGuardProcessPreAddDevice
 * Callers:
 *     PipCallDriverAddDevice
 * Callees:
 *     PiIommuSaveDeviceAtsSettings
 *     PipDmgGetDeviceDmarPolicy
 *     PipDmgSaveDeviceDmarPolicy
 */

__int64 __fastcall PiDmaGuardProcessPreAddDevice(__int64 **a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  int DeviceDmarPolicy; // eax

  v2 = (__int64)*a1;
  result = (*a1)[90];
  if ( result )
  {
    if ( (*(_BYTE *)(result + 16) & 0x10) != 0 )
    {
      DeviceDmarPolicy = 1;
    }
    else if ( (*(_DWORD *)(v2 + 560) & 0x100000) != 0 )
    {
      DeviceDmarPolicy = 2;
    }
    else
    {
      DeviceDmarPolicy = PipDmgGetDeviceDmarPolicy(a1);
    }
    result = PipDmgSaveDeviceDmarPolicy(v2, a2, DeviceDmarPolicy);
    if ( (int)result >= 0 )
    {
      return PiIommuSaveDeviceAtsSettings(v2, a2);
    }
  }
  return result;
}
