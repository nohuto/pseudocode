/*
 * XREFs of DifZwQueryDirectoryFileWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     memset
 *     ZwQueryDirectoryFile
 */

NTSTATUS __fastcall DifZwQueryDirectoryFileWrapper(
        HANDLE FileHandle,
        HANDLE Event,
        PIO_APC_ROUTINE ApcRoutine,
        PVOID ApcContext,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID FileInformation,
        ULONG Length,
        FILE_INFORMATION_CLASS FileInformationClass,
        BOOLEAN ReturnSingleEntry,
        PUNICODE_STRING FileName,
        BOOLEAN RestartScan)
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

  memset(v22, 0, sizeof(v22));
  APIThunkContextById = DifGetAPIThunkContextById(588);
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
  v22[6] = IoStatusBlock;
  v22[5] = FileInformation;
  LODWORD(v22[4]) = Length;
  HIDWORD(v22[3]) = FileInformationClass;
  LOBYTE(v22[3]) = ReturnSingleEntry;
  v22[2] = FileName;
  LOBYTE(v22[1]) = RestartScan;
  v22[10] = FileHandle;
  v22[9] = Event;
  v22[8] = ApcRoutine;
  v22[7] = ApcContext;
  for ( i = (__int64 *)APIThunkContextById[4]; i != APIThunkContextById + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(_QWORD *))*(i - 1))(v22);
    }
  }
LABEL_17:
  result = ZwQueryDirectoryFile(
             FileHandle,
             Event,
             ApcRoutine,
             ApcContext,
             IoStatusBlock,
             FileInformation,
             Length,
             FileInformationClass,
             ReturnSingleEntry,
             FileName,
             RestartScan);
  LODWORD(v22[11]) = result;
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
      return v22[11];
    }
  }
  return result;
}
