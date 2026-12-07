/*
 * XREFs of DifCcDeferWriteWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     CcDeferWrite
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 */

void __fastcall DifCcDeferWriteWrapper(
        PFILE_OBJECT FileObject,
        PCC_POST_DEFERRED_WRITE PostRoutine,
        PVOID Context1,
        PVOID Context2,
        ULONG BytesToWrite,
        BOOLEAN Retrying)
{
  __int64 *APIThunkContextById; // rdi
  int v11; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rbx
  _QWORD **v14; // rdi
  _QWORD *j; // rbx
  __int128 v16; // [rsp+30h] [rbp-30h] BYREF
  __int128 v17; // [rsp+40h] [rbp-20h]
  __int128 v18; // [rsp+50h] [rbp-10h]
  void *retaddr; // [rsp+88h] [rbp+28h]

  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(2);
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
    v11 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v11 & 0x18) != 0 )
    {
      ReturnAddressForWrappers = retaddr;
LABEL_9:
      *(_QWORD *)&v16 = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v11 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  *(_QWORD *)&v16 = 0LL;
LABEL_10:
  HIDWORD(v16) = BytesToWrite;
  BYTE8(v16) = Retrying;
  *((_QWORD *)&v18 + 1) = FileObject;
  *(_QWORD *)&v18 = PostRoutine;
  *((_QWORD *)&v17 + 1) = Context1;
  *(_QWORD *)&v17 = Context2;
  for ( i = (__int64 *)APIThunkContextById[4]; i != APIThunkContextById + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(__int128 *))*(i - 1))(&v16);
    }
  }
LABEL_17:
  CcDeferWrite(FileObject, PostRoutine, Context1, Context2, BytesToWrite, Retrying);
  if ( APIThunkContextById )
  {
    v14 = (_QWORD **)(APIThunkContextById + 6);
    for ( j = *v14; j != v14; j = (_QWORD *)*j )
    {
      if ( j != (_QWORD *)16 )
      {
        ((void (__fastcall *)(__int128 *))*(j - 1))(&v16);
      }
    }
  }
}
