/*
 * XREFs of PciDevice_QueryDeviceRelations
 * Callers:
 *     <none>
 * Callees:
 *     PciQueryEjectionRelations
 *     PciQueryTargetDeviceRelations
 */

__int64 __fastcall PciDevice_QueryDeviceRelations(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ecx
  int TargetDeviceRelations; // eax
  unsigned int *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  if ( *(_DWORD *)(a2 + 8) == 1 )
  {
    TargetDeviceRelations = PciQueryEjectionRelations(a3, &v7);
  }
  else
  {
    if ( *(_DWORD *)(a2 + 8) != 4 )
    {
      return (unsigned int)-1073741637;
    }
    TargetDeviceRelations = PciQueryTargetDeviceRelations(a3, (PVOID *)&v7);
  }
  v4 = TargetDeviceRelations;
  if ( TargetDeviceRelations >= 0 )
  {
    *(_QWORD *)(a1 + 56) = v7;
  }
  return v4;
}
