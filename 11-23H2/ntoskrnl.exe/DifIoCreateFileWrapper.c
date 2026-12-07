/*
 * XREFs of DifIoCreateFileWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     IoCreateFile
 *     memset
 */

NTSTATUS __fastcall DifIoCreateFileWrapper(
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
        ULONG Options)
{
  __int64 *APIThunkContextById; // rdi
  int v19; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rbx
  NTSTATUS result; // eax
  _QWORD **v23; // rdi
  _QWORD *v24; // rbx
  _QWORD v25[14]; // [rsp+78h] [rbp-69h] BYREF
  void *retaddr; // [rsp+110h] [rbp+2Fh]

  memset(v25, 0, 0x68uLL);
  APIThunkContextById = DifGetAPIThunkContextById(153);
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
    v19 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v19 & 0x18) != 0 )
    {
      ReturnAddressForWrappers = retaddr;
LABEL_9:
      v25[0] = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v19 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  v25[0] = 0LL;
LABEL_10:
  v25[7] = AllocationSize;
  v25[6] = __PAIR64__(FileAttributes, ShareAccess);
  v25[5] = __PAIR64__(Disposition, CreateOptions);
  v25[4] = EaBuffer;
  v25[3] = __PAIR64__(EaLength, CreateFileType);
  v25[2] = InternalParameters;
  LODWORD(v25[1]) = Options;
  v25[11] = FileHandle;
  LODWORD(v25[10]) = DesiredAccess;
  v25[9] = ObjectAttributes;
  v25[8] = IoStatusBlock;
  for ( i = (__int64 *)APIThunkContextById[4]; i != APIThunkContextById + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(_QWORD *))*(i - 1))(v25);
    }
  }
LABEL_17:
  result = IoCreateFile(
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
             Options);
  LODWORD(v25[12]) = result;
  if ( APIThunkContextById )
  {
    v23 = (_QWORD **)(APIThunkContextById + 6);
    v24 = *v23;
    if ( *v23 != v23 )
    {
      do
      {
        if ( v24 != (_QWORD *)16 )
        {
          ((void (__fastcall *)(_QWORD *))*(v24 - 1))(v25);
        }
        v24 = (_QWORD *)*v24;
      }
      while ( v24 != v23 );
      return v25[12];
    }
  }
  return result;
}
