/*
 * XREFs of PnpBiosUpdateResourceListWithSidebandResources
 * Callers:
 *     ACPIFilterIrpFilterResourceRequirements
 * Callees:
 *     PnpBiosGetDeviceResourceList
 *     PnpiAddSidebandResources
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall PnpBiosUpdateResourceListWithSidebandResources(
        ULONG_PTR a1,
        __int64 a2,
        unsigned int **a3,
        _QWORD *a4)
{
  void *v7; // rdi
  unsigned int *v8; // rsi
  int DeviceResourceList; // ebx
  unsigned int *Pool2; // rax
  int v11; // ebx
  PVOID v12; // rax
  char v14[8]; // [rsp+28h] [rbp-18h]
  SIZE_T v15; // [rsp+30h] [rbp-10h] BYREF
  PVOID P; // [rsp+38h] [rbp-8h] BYREF
  SIZE_T NumberOfBytes; // [rsp+80h] [rbp+40h] BYREF

  *a3 = 0LL;
  P = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  DeviceResourceList = PnpBiosGetDeviceResourceList(a1, 1, &P);
  if ( DeviceResourceList >= 0 )
  {
    if ( !P )
    {
      return (unsigned int)-1073741772;
    }
    LODWORD(v15) = 0;
    LODWORD(NumberOfBytes) = 0;
    DeviceResourceList = PnpiAddSidebandResources(
                           a2,
                           (__int64)P,
                           0LL,
                           (unsigned int *)&NumberOfBytes,
                           0LL,
                           (unsigned int *)&v15);
    if ( DeviceResourceList == -1073741789 )
    {
      Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'RpcA');
      v11 = v15;
      v8 = Pool2;
      v12 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v15, 'RpcA');
      v7 = v12;
      if ( v8 && v12 )
      {
        LODWORD(v15) = v11;
        DeviceResourceList = PnpiAddSidebandResources(
                               a2,
                               (__int64)P,
                               v8,
                               (unsigned int *)&NumberOfBytes,
                               (__int64)v12,
                               (unsigned int *)&v15);
        if ( DeviceResourceList >= 0 )
        {
          *a3 = v8;
          v8 = 0LL;
          if ( a4 )
          {
            *a4 = v7;
            v7 = 0LL;
          }
        }
      }
      else
      {
        DeviceResourceList = -1073741670;
      }
    }
    else if ( DeviceResourceList != -1073741772 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v14 = DeviceResourceList;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xDu,
          0x40u,
          (LPGUID)&WPP_acc401d4e49f33dc1a5cdf16911e1587_Traceguids,
          *(_QWORD *)v14);
      }
      if ( DeviceResourceList >= 0 )
      {
        DeviceResourceList = -1073741823;
      }
    }
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  return (unsigned int)DeviceResourceList;
}
