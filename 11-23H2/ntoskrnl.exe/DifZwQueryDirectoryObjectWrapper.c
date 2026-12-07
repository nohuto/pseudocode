/*
 * XREFs of DifZwQueryDirectoryObjectWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ZwQueryDirectoryObject
 */

NTSTATUS __fastcall DifZwQueryDirectoryObjectWrapper(
        HANDLE DirectoryHandle,
        PVOID Buffer,
        ULONG Length,
        BOOLEAN ReturnSingleEntry,
        BOOLEAN RestartScan,
        PULONG Context,
        PULONG ReturnLength)
{
  __int64 *APIThunkContextById; // rdi
  int v12; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rbx
  NTSTATUS result; // eax
  _QWORD **v16; // rdi
  _QWORD *v17; // rbx
  __int128 v18; // [rsp+40h] [rbp-40h] BYREF
  __int128 v19; // [rsp+50h] [rbp-30h]
  __int128 v20; // [rsp+60h] [rbp-20h]
  __int64 v21; // [rsp+70h] [rbp-10h]
  void *retaddr; // [rsp+A8h] [rbp+28h]

  v21 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(590);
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
      *(_QWORD *)&v18 = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v12 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  *(_QWORD *)&v18 = 0LL;
LABEL_10:
  BYTE8(v19) = RestartScan;
  *(_QWORD *)&v19 = Context;
  *((_QWORD *)&v18 + 1) = ReturnLength;
  *((_QWORD *)&v20 + 1) = DirectoryHandle;
  *(_QWORD *)&v20 = Buffer;
  HIDWORD(v19) = Length;
  BYTE9(v19) = ReturnSingleEntry;
  for ( i = (__int64 *)APIThunkContextById[4]; i != APIThunkContextById + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(__int128 *))*(i - 1))(&v18);
    }
  }
LABEL_17:
  result = ZwQueryDirectoryObject(
             DirectoryHandle,
             Buffer,
             Length,
             ReturnSingleEntry,
             RestartScan,
             Context,
             ReturnLength);
  LODWORD(v21) = result;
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
          ((void (__fastcall *)(__int128 *))*(v17 - 1))(&v18);
        }
        v17 = (_QWORD *)*v17;
      }
      while ( v17 != v16 );
      return v21;
    }
  }
  return result;
}
