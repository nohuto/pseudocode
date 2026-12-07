/*
 * XREFs of DifZwQueryDirectoryFileExWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     memset
 *     ZwQueryDirectoryFileEx
 */

NTSTATUS __fastcall DifZwQueryDirectoryFileExWrapper(
        HANDLE FileHandle,
        HANDLE Event,
        PIO_APC_ROUTINE ApcRoutine,
        PVOID ApcContext,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID FileInformation,
        ULONG Length,
        FILE_INFORMATION_CLASS FileInformationClass,
        ULONG QueryFlags,
        PCUNICODE_STRING FileName)
{
  __int64 *APIThunkContextById; // rdi
  int v15; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rbx
  NTSTATUS result; // eax
  _QWORD **v19; // rdi
  _QWORD *v20; // rbx
  _QWORD v21[12]; // [rsp+58h] [rbp-59h] BYREF
  void *retaddr; // [rsp+E0h] [rbp+2Fh]

  memset(v21, 0, 0x58uLL);
  APIThunkContextById = DifGetAPIThunkContextById(589);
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
    v15 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v15 & 0x18) != 0 )
    {
      ReturnAddressForWrappers = retaddr;
LABEL_9:
      v21[0] = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v15 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  v21[0] = 0LL;
LABEL_10:
  v21[5] = IoStatusBlock;
  v21[4] = FileInformation;
  LODWORD(v21[3]) = Length;
  v21[2] = __PAIR64__(FileInformationClass, QueryFlags);
  v21[1] = FileName;
  v21[9] = FileHandle;
  v21[8] = Event;
  v21[7] = ApcRoutine;
  v21[6] = ApcContext;
  for ( i = (__int64 *)APIThunkContextById[4]; i != APIThunkContextById + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(_QWORD *))*(i - 1))(v21);
    }
  }
LABEL_17:
  result = ZwQueryDirectoryFileEx(
             FileHandle,
             Event,
             ApcRoutine,
             ApcContext,
             IoStatusBlock,
             FileInformation,
             Length,
             FileInformationClass,
             QueryFlags,
             FileName);
  LODWORD(v21[10]) = result;
  if ( APIThunkContextById )
  {
    v19 = (_QWORD **)(APIThunkContextById + 6);
    v20 = *v19;
    if ( *v19 != v19 )
    {
      do
      {
        if ( v20 != (_QWORD *)16 )
        {
          ((void (__fastcall *)(_QWORD *))*(v20 - 1))(v21);
        }
        v20 = (_QWORD *)*v20;
      }
      while ( v20 != v19 );
      return v21[10];
    }
  }
  return result;
}
