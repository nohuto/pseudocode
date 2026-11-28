/*
 * XREFs of PciQueryDeviceUsage @ 0x1C006B8C0
 * Callers:
 *     PciControl_DeviceControl @ 0x1C006B7F8 (PciControl_DeviceControl.c)
 * Callees:
 *     PciQueryDeviceUsageInTree @ 0x1C0069E8C (PciQueryDeviceUsageInTree.c)
 */

__int64 __fastcall PciQueryDeviceUsage(_QWORD *a1)
{
  int *v1; // rax
  __int64 v3; // rcx
  __int64 result; // rax

  v1 = (int *)a1[3];
  if ( !v1 )
    return 3221225485LL;
  v3 = a1[23];
  if ( *(_DWORD *)(v3 + 16) < 0xCu || *(_DWORD *)(v3 + 8) < 4u )
    return 3221225485LL;
  result = PciQueryDeviceUsageInTree(*v1, v1[1], v1[2], v1);
  if ( (int)result >= 0 )
  {
    a1[7] = 4LL;
    return 0LL;
  }
  return result;
}
