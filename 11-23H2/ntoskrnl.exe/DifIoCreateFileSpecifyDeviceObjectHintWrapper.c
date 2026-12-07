/*
 * XREFs of DifIoCreateFileSpecifyDeviceObjectHintWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     IoCreateFileSpecifyDeviceObjectHint
 *     memset
 */

NTSTATUS __fastcall DifIoCreateFileSpecifyDeviceObjectHintWrapper(
        PHANDLE FileHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        PIO_STATUS_BLOCK IoStatusBlock,
        PLARGE_INTEGER AllocationSize,
        ULONG FileAttributes,
        ULONG ShareAccess,
        ULONG Disposition,
        ULONG CreateOptions,
        PVOID EaBuffer,
        ULONG EaLength,
        CREATE_FILE_TYPE CreateFileType,
        PVOID InternalParameters,
        ULONG Options,
        PVOID DeviceObject)
{
  __int64 *APIThunkContextById; // rdi
  int v20; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rbx
  NTSTATUS result; // eax
  _QWORD **v24; // rdi
  _QWORD *v25; // rbx
  _QWORD v26[14]; // [rsp+88h] [rbp-69h] BYREF
  void *retaddr; // [rsp+120h] [rbp+2Fh]

  memset(v26, 0, sizeof(v26));
  APIThunkContextById = DifGetAPIThunkContextById(155);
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
    v20 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v20 & 0x18) != 0 )
    {
      ReturnAddressForWrappers = retaddr;
LABEL_9:
      v26[0] = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v20 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  v26[0] = 0LL;
LABEL_10:
  v26[8] = AllocationSize;
  v26[7] = __PAIR64__(FileAttributes, ShareAccess);
  v26[6] = __PAIR64__(Disposition, CreateOptions);
  v26[5] = EaBuffer;
  v26[4] = __PAIR64__(EaLength, CreateFileType);
  v26[3] = InternalParameters;
  LODWORD(v26[2]) = Options;
  v26[1] = DeviceObject;
  v26[12] = FileHandle;
  LODWORD(v26[11]) = DesiredAccess;
  v26[10] = ObjectAttributes;
  v26[9] = IoStatusBlock;
  for ( i = (__int64 *)APIThunkContextById[4]; i != APIThunkContextById + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(_QWORD *))*(i - 1))(v26);
    }
  }
LABEL_17:
  result = IoCreateFileSpecifyDeviceObjectHint(
             FileHandle,
             DesiredAccess,
             ObjectAttributes,
             IoStatusBlock,
             AllocationSize,
             FileAttributes,
             ShareAccess,
             Disposition,
             CreateOptions,
             EaBuffer,
             EaLength,
             CreateFileType,
             InternalParameters,
             Options,
             DeviceObject);
  LODWORD(v26[13]) = result;
  if ( APIThunkContextById )
  {
    v24 = (_QWORD **)(APIThunkContextById + 6);
    v25 = *v24;
    if ( *v24 != v24 )
    {
      do
      {
        if ( v25 != (_QWORD *)16 )
        {
          ((void (__fastcall *)(_QWORD *))*(v25 - 1))(v26);
        }
        v25 = (_QWORD *)*v25;
      }
      while ( v25 != v24 );
      return v26[13];
    }
  }
  return result;
}
