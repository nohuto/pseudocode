/*
 * XREFs of ACPIBusAndFilterIrpQueryContainerId
 * Callers:
 *     ACPIBusIrpQueryId
 *     ACPIFilterIrpQueryIdCompletion
 * Callees:
 *     __security_check_cookie
 *     ACPIFreePhysicalDeviceLocationDescriptors
 *     ACPIProcessPhysicalDeviceLocation
 *     memmove
 *     memset
 */

__int64 __fastcall ACPIBusAndFilterIrpQueryContainerId(_QWORD *a1, SIZE_T *a2, __int64 *a3)
{
  int v6; // ebx
  char *v7; // rax
  SIZE_T v8; // rdx
  _WORD *Pool2; // rax
  _WORD *v10; // rdi
  UNICODE_STRING GuidString; // [rsp+20h] [rbp-39h] BYREF
  char *v13[10]; // [rsp+30h] [rbp-29h] BYREF

  memset(v13, 0, 0x48uLL);
  GuidString = 0LL;
  v6 = ACPIProcessPhysicalDeviceLocation(a3, 0LL, v13);
  if ( v6 >= 0 )
  {
    v7 = &v13[7][-*(_QWORD *)&GUID_NULL.Data1];
    if ( v13[7] == *(char **)&GUID_NULL.Data1 )
    {
      v7 = &v13[8][-*(_QWORD *)GUID_NULL.Data4];
    }
    if ( v7 )
    {
      v6 = RtlStringFromGUID((const GUID *const)&v13[7], &GuidString);
      if ( v6 >= 0 )
      {
        v8 = GuidString.Length + 2LL;
        *a2 = v8;
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v8, 'SpcA');
        v10 = Pool2;
        if ( Pool2 )
        {
          memmove(Pool2, GuidString.Buffer, GuidString.Length);
          v10[(unsigned __int64)GuidString.Length >> 1] = 0;
          *a1 = v10;
        }
        else
        {
          v6 = -1073741670;
        }
        RtlFreeUnicodeString(&GuidString);
      }
    }
    else
    {
      v6 = -1073741637;
    }
    ACPIFreePhysicalDeviceLocationDescriptors(v13);
  }
  return (unsigned int)v6;
}
