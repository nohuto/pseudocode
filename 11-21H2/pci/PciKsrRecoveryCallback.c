/*
 * XREFs of PciKsrRecoveryCallback @ 0x1C00275E8
 * Callers:
 *     PciKsrRecoveryPrepared @ 0x1C0027634 (PciKsrRecoveryPrepared.c)
 * Callees:
 *     PciPowerDownDeviceByPolicy @ 0x1C0008384 (PciPowerDownDeviceByPolicy.c)
 *     PciKsrSaveDeviceData @ 0x1C00276D4 (PciKsrSaveDeviceData.c)
 */

__int64 __fastcall PciKsrRecoveryCallback(__int64 a1)
{
  __int64 i; // rbx
  __int64 result; // rax

  for ( i = *(_QWORD *)(a1 + 152); i; i = *(_QWORD *)(i + 152) )
  {
    result = PciKsrSaveDeviceData(i);
    if ( *(_DWORD *)(i + 1096) == 1 )
      result = PciPowerDownDeviceByPolicy(i, 4u, 5LL, 0LL);
  }
  return result;
}
