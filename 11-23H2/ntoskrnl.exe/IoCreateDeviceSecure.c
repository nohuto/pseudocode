/*
 * XREFs of IoCreateDeviceSecure
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoCreateDevice
 *     IoDeleteDevice
 *     IopCreateSecureDeviceClassSettings
 *     IopGetSecurityDescriptorInformation
 *     IopUpdateSecureDeviceClassState
 *     memmove
 *     ObSetSecurityObjectByPointer
 *     SeConvertStringSecurityDescriptorToSecurityDescriptor
 */

__int64 __fastcall IoCreateDeviceSecure(
        _DRIVER_OBJECT *a1,
        ULONG a2,
        UNICODE_STRING *a3,
        ULONG a4,
        ULONG a5,
        BOOLEAN a6,
        const void **a7,
        PGUID Guid,
        PDEVICE_OBJECT DeviceObject)
{
  PDEVICE_OBJECT v9; // r13
  struct _DEVICE_OBJECT *v10; // rdi
  wchar_t *v11; // r14
  int SecureDeviceClassSettings; // ebx
  char v13; // si
  unsigned __int64 v14; // rdx
  wchar_t *v15; // rcx
  _WORD *v16; // rax
  ULONG v17; // r9d
  ULONG DeviceCharacteristics; // edx
  NTSTATUS v20; // eax
  wchar_t *Pool2; // rax
  BOOLEAN v23[4]; // [rsp+40h] [rbp-40h] BYREF
  int v24; // [rsp+44h] [rbp-3Ch] BYREF
  _WORD *v25; // [rsp+48h] [rbp-38h] BYREF
  ULONG DeviceType[4]; // [rsp+50h] [rbp-30h] BYREF
  ULONG v27[2]; // [rsp+60h] [rbp-20h]
  _QWORD v28[3]; // [rsp+68h] [rbp-18h] BYREF

  v9 = DeviceObject;
  v23[0] = 0;
  v25 = 0LL;
  *(_QWORD *)&DeviceObject->Type = 0LL;
  v10 = 0LL;
  v24 = 0;
  v11 = 0LL;
  DeviceObject = 0LL;
  *(_QWORD *)v27 = 0LL;
  *(_OWORD *)DeviceType = 0LL;
  if ( !a3 && (a5 & 0x80u) == 0 )
  {
    SecureDeviceClassSettings = -1073741811;
LABEL_33:
    v13 = DeviceType[0];
    goto LABEL_20;
  }
  if ( Guid )
  {
    SecureDeviceClassSettings = IopCreateSecureDeviceClassSettings(Guid, (__int64)a1, DeviceType);
    if ( SecureDeviceClassSettings < 0 )
    {
      goto LABEL_33;
    }
  }
  v13 = DeviceType[0];
  if ( (DeviceType[0] & 2) != 0 )
  {
    goto LABEL_9;
  }
  v14 = *(unsigned __int16 *)a7;
  if ( *((unsigned __int16 *)a7 + 1) != v14 + 2 || (v15 = (wchar_t *)a7[1], v15[v14 >> 1]) )
  {
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v14 + 2, 'cFoI');
    v11 = Pool2;
    if ( !Pool2 )
    {
      SecureDeviceClassSettings = -1073741670;
      goto LABEL_20;
    }
    memmove(Pool2, a7[1], *(unsigned __int16 *)a7);
    v11[(unsigned __int64)*(unsigned __int16 *)a7 >> 1] = 0;
    v15 = v11;
  }
  SecureDeviceClassSettings = SeConvertStringSecurityDescriptorToSecurityDescriptor(v15, 1LL, (PVOID *)&v25, 0LL);
  if ( SecureDeviceClassSettings >= 0 )
  {
    v16 = v25;
    v13 = 2;
    DeviceType[0] = 2;
    *(_QWORD *)&DeviceType[2] = v25;
    v25[1] |= 8u;
    if ( !Guid
      || (v28[0] = 2LL,
          v28[2] = 0LL,
          v28[1] = v16,
          SecureDeviceClassSettings = IopUpdateSecureDeviceClassState(Guid, (__int64)v28),
          SecureDeviceClassSettings >= 0) )
    {
LABEL_9:
      v17 = a4;
      DeviceCharacteristics = a5;
      if ( (DeviceType[0] & 1) != 0 )
      {
        v17 = DeviceType[1];
      }
      if ( (DeviceType[0] & 4) != 0 )
      {
        DeviceCharacteristics = v27[0];
      }
      if ( (DeviceType[0] & 8) != 0 )
      {
        a6 = v27[1];
      }
      v20 = IoCreateDevice(a1, a2, a3, v17, DeviceCharacteristics, a6, &DeviceObject);
      v10 = DeviceObject;
      SecureDeviceClassSettings = v20;
      if ( v20 >= 0 )
      {
        if ( (v13 & 2) == 0
          || (SecureDeviceClassSettings = IopGetSecurityDescriptorInformation(
                                            *(PSECURITY_DESCRIPTOR *)&DeviceType[2],
                                            v23,
                                            &v24),
              SecureDeviceClassSettings >= 0)
          && (SecureDeviceClassSettings = ObSetSecurityObjectByPointer((__int64)v10, v24, *(__int64 *)&DeviceType[2]),
              SecureDeviceClassSettings >= 0) )
        {
          *(_QWORD *)&v9->Type = v10;
          v10 = 0LL;
        }
      }
    }
  }
LABEL_20:
  if ( (v13 & 2) != 0 )
  {
    ExFreePoolWithTag(*(PVOID *)&DeviceType[2], 0);
  }
  if ( v10 )
  {
    IoDeleteDevice(v10);
  }
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0);
  }
  return (unsigned int)SecureDeviceClassSettings;
}
