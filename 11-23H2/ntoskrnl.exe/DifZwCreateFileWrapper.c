/*
 * XREFs of DifZwCreateFileWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     memset
 *     ZwCreateFile
 */

NTSTATUS __fastcall DifZwCreateFileWrapper(
        PHANDLE FileHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        PIO_STATUS_BLOCK IoStatusBlock,
        PLARGE_INTEGER AllocationSize,
        ULONG FileAttributes,
        ULONG ShareAccess,
        ULONG CreateDisposition,
        ULONG CreateOptions,
        PVOID EaBuffer,
        ULONG EaLength)
{
  __int64 *APIThunkContextById; // rdi
  int v16; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rbx
  NTSTATUS result; // eax
  _QWORD **v20; // rdi
  _QWORD *v21; // rbx
  _QWORD v22[12]; // [rsp+68h] [rbp-59h] BYREF
  void *retaddr; // [rsp+F0h] [rbp+2Fh]

  memset(v22, 0, 0x58uLL);
  APIThunkContextById = DifGetAPIThunkContextById(517);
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
    v16 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v16 & 0x18) != 0 )
    {
      ReturnAddressForWrappers = retaddr;
LABEL_9:
      v22[0] = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v16 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  v22[0] = 0LL;
LABEL_10:
  v22[5] = AllocationSize;
  v22[4] = __PAIR64__(FileAttributes, ShareAccess);
  v22[3] = __PAIR64__(CreateDisposition, CreateOptions);
  v22[2] = EaBuffer;
  LODWORD(v22[1]) = EaLength;
  v22[9] = FileHandle;
  LODWORD(v22[8]) = DesiredAccess;
  v22[7] = ObjectAttributes;
  v22[6] = IoStatusBlock;
  for ( i = (__int64 *)APIThunkContextById[4]; i != APIThunkContextById + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(_QWORD *))*(i - 1))(v22);
    }
  }
LABEL_17:
  result = ZwCreateFile(
             FileHandle,
             DesiredAccess,
             ObjectAttributes,
             IoStatusBlock,
             AllocationSize,
             FileAttributes,
             ShareAccess,
             CreateDisposition,
             CreateOptions,
             EaBuffer,
             EaLength);
  LODWORD(v22[10]) = result;
  if ( APIThunkContextById )
  {
    v20 = (_QWORD **)(APIThunkContextById + 6);
    v21 = *v20;
    if ( *v20 != v20 )
    {
      do
      {
        if ( v21 != (_QWORD *)16 )
        {
          ((void (__fastcall *)(_QWORD *))*(v21 - 1))(v22);
        }
        v21 = (_QWORD *)*v21;
      }
      while ( v21 != v20 );
      return v22[10];
    }
  }
  return result;
}
