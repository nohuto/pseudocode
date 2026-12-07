/*
 * XREFs of PnpCmResourcesExcludeSidebandResources
 * Callers:
 *     ACPIFilterIrpStartDeviceWorker
 * Callees:
 *     PnpiCmResourceRemoveSidebandResources
 */

__int64 __fastcall PnpCmResourcesExcludeSidebandResources(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, _QWORD *a5)
{
  int v9; // eax
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  PVOID Pool2; // rsi
  PVOID v13; // rax
  void *v14; // rdi
  _QWORD *v15; // rax
  SIZE_T NumberOfBytes; // [rsp+60h] [rbp+8h] BYREF

  LODWORD(NumberOfBytes) = 0;
  if ( !a1 || !a2 || !a3 )
  {
    return (unsigned int)-1073741772;
  }
  v9 = PnpiCmResourceRemoveSidebandResources(a1, a2, a3, 0LL, 0LL, (unsigned int *)&NumberOfBytes);
  v10 = v9;
  if ( v9 == -1073741789 )
  {
    v11 = NumberOfBytes;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'RpcA');
    v13 = ExAllocatePool2(POOL_FLAG_PAGED, v11, 'RpcA');
    v14 = v13;
    if ( Pool2 && v13 )
    {
      v10 = PnpiCmResourceRemoveSidebandResources(
              a1,
              a2,
              a3,
              (__int64)Pool2,
              (__int64)v13,
              (unsigned int *)&NumberOfBytes);
      if ( (v10 & 0x80000000) == 0 )
      {
        v15 = a5;
        *a4 = Pool2;
        *v15 = v14;
        return v10;
      }
    }
    else
    {
      v10 = -1073741670;
      if ( !Pool2 )
      {
        goto LABEL_11;
      }
    }
    ExFreePoolWithTag(Pool2, 0);
LABEL_11:
    if ( v14 )
    {
      ExFreePoolWithTag(v14, 0);
    }
    return v10;
  }
  if ( v9 >= 0 )
  {
    return (unsigned int)-1073741823;
  }
  return v10;
}
