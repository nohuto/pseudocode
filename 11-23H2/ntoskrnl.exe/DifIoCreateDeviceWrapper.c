/*
 * XREFs of DifIoCreateDeviceWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     IoCreateDevice
 *     memset
 */

NTSTATUS __fastcall DifIoCreateDeviceWrapper(
        PDRIVER_OBJECT DriverObject,
        ULONG DeviceExtensionSize,
        PUNICODE_STRING DeviceName,
        ULONG DeviceType,
        ULONG DeviceCharacteristics,
        BOOLEAN Exclusive,
        PDEVICE_OBJECT *DeviceObject)
{
  __int64 *APIThunkContextById; // rdi
  int v12; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rbx
  NTSTATUS result; // eax
  _QWORD **v16; // rdi
  _QWORD *v17; // rbx
  _QWORD v18[8]; // [rsp+40h] [rbp-40h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]

  memset(v18, 0, sizeof(v18));
  APIThunkContextById = DifGetAPIThunkContextById(152);
  if ( !APIThunkContextById )
  {
    goto LABEL_17;
  }
  if ( ViVerifierEnabled && (VfRuleClasses & 0xFF217644) != 0 || (VfRuleClasses & 0x800000000LL) == 0 )
  {
    if ( (*((_DWORD *)APIThunkContextById + 3) & 0x20) == 0 )
    {
      goto LABEL_8;
    }
  }
  else
  {
    v12 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v12 & 0x18) != 0 )
    {
      ReturnAddressForWrappers = retaddr;
LABEL_9:
      v18[0] = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v12 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  v18[0] = 0LL;
LABEL_10:
  HIDWORD(v18[2]) = DeviceCharacteristics;
  LOBYTE(v18[2]) = Exclusive;
  v18[1] = DeviceObject;
  v18[6] = DriverObject;
  LODWORD(v18[5]) = DeviceExtensionSize;
  v18[4] = DeviceName;
  LODWORD(v18[3]) = DeviceType;
  for ( i = (__int64 *)APIThunkContextById[4]; i != APIThunkContextById + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(_QWORD *))*(i - 1))(v18);
    }
  }
LABEL_17:
  result = IoCreateDevice(
             DriverObject,
             DeviceExtensionSize,
             DeviceName,
             DeviceType,
             DeviceCharacteristics,
             Exclusive,
             DeviceObject);
  LODWORD(v18[7]) = result;
  if ( APIThunkContextById )
  {
    v16 = (_QWORD **)(APIThunkContextById + 6);
    v17 = *v16;
    if ( *v16 != v16 )
    {
      do
      {
        if ( v17 != (_QWORD *)16 )
        {
          ((void (__fastcall *)(_QWORD *))*(v17 - 1))(v18);
        }
        v17 = (_QWORD *)*v17;
      }
      while ( v17 != v16 );
      return v18[7];
    }
  }
  return result;
}
