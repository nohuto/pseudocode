/*
 * XREFs of DifNtWriteFileWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     memset
 *     NtWriteFile
 */

NTSTATUS __fastcall DifNtWriteFileWrapper(
        HANDLE FileHandle,
        HANDLE Event,
        PIO_APC_ROUTINE ApcRoutine,
        PVOID ApcContext,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID Buffer,
        ULONG Length,
        PLARGE_INTEGER ByteOffset,
        PULONG Key)
{
  __int64 *APIThunkContextById; // rdi
  int v14; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rbx
  NTSTATUS result; // eax
  _QWORD **v18; // rdi
  _QWORD *v19; // rbx
  _QWORD v20[12]; // [rsp+58h] [rbp-51h] BYREF
  void *retaddr; // [rsp+E0h] [rbp+37h]

  memset(v20, 0, 0x58uLL);
  APIThunkContextById = DifGetAPIThunkContextById(366);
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
    v14 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v14 & 0x18) != 0 )
    {
      ReturnAddressForWrappers = retaddr;
LABEL_9:
      v20[0] = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v14 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  v20[0] = 0LL;
LABEL_10:
  v20[5] = IoStatusBlock;
  v20[4] = Buffer;
  LODWORD(v20[3]) = Length;
  v20[2] = ByteOffset;
  v20[1] = Key;
  v20[9] = FileHandle;
  v20[8] = Event;
  v20[7] = ApcRoutine;
  v20[6] = ApcContext;
  for ( i = (__int64 *)APIThunkContextById[4]; i != APIThunkContextById + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(_QWORD *))*(i - 1))(v20);
    }
  }
LABEL_17:
  result = NtWriteFile(FileHandle, Event, ApcRoutine, ApcContext, IoStatusBlock, Buffer, Length, ByteOffset, Key);
  LODWORD(v20[10]) = result;
  if ( APIThunkContextById )
  {
    v18 = (_QWORD **)(APIThunkContextById + 6);
    v19 = *v18;
    if ( *v18 != v18 )
    {
      do
      {
        if ( v19 != (_QWORD *)16 )
        {
          ((void (__fastcall *)(_QWORD *))*(v19 - 1))(v20);
        }
        v19 = (_QWORD *)*v19;
      }
      while ( v19 != v18 );
      return v20[10];
    }
  }
  return result;
}
