/*
 * XREFs of IopFindSystemDevice
 * Callers:
 *     IoQuerySystemDeviceName
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     SiGetSystemDeviceName
 */

__int64 __fastcall IopFindSystemDevice(__int64 a1, _QWORD *a2)
{
  int SystemDeviceName; // eax
  int v4; // ebx
  PVOID Pool2; // rax
  void *v6; // rdi
  unsigned int NumberOfBytes; // [rsp+30h] [rbp+8h] BYREF
  int NumberOfBytes_4; // [rsp+34h] [rbp+Ch]

  NumberOfBytes_4 = HIDWORD(a1);
  NumberOfBytes = 0;
  SystemDeviceName = SiGetSystemDeviceName(
                       (__int64 (__fastcall *)(_QWORD, void **))SiGetSystemDisk,
                       0LL,
                       0,
                       &NumberOfBytes);
  v4 = SystemDeviceName;
  if ( SystemDeviceName == -1073741789 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'DSoI');
    v6 = Pool2;
    if ( Pool2 )
    {
      v4 = SiGetSystemDeviceName(
             (__int64 (__fastcall *)(_QWORD, void **))SiGetSystemDisk,
             Pool2,
             NumberOfBytes,
             &NumberOfBytes);
      if ( v4 >= 0 )
      {
        *a2 = v6;
      }
      else
      {
        ExFreePoolWithTag(v6, 0);
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else if ( SystemDeviceName >= 0 )
  {
    return (unsigned int)-1073741595;
  }
  return (unsigned int)v4;
}
