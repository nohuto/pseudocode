/*
 * XREFs of DifCcCopyWriteWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     CcCopyWriteEx
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 */

BOOLEAN __fastcall DifCcCopyWriteWrapper(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        BOOLEAN Wait,
        PVOID Buffer)
{
  __int64 *APIThunkContextById; // rax
  int v10; // ecx
  __int64 *v11; // rdi
  int v12; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rbx
  BOOLEAN result; // al
  _QWORD **v16; // rdi
  _QWORD *v17; // rbx
  __int128 v18; // [rsp+30h] [rbp-30h] BYREF
  __int128 v19; // [rsp+40h] [rbp-20h]
  __int128 v20; // [rsp+50h] [rbp-10h]
  void *retaddr; // [rsp+88h] [rbp+28h]

  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(0);
  v11 = APIThunkContextById;
  if ( !APIThunkContextById )
  {
    goto LABEL_17;
  }
  if ( (ViVerifierEnabled == v10 || (VfRuleClasses & 0xFF217644) == 0) && (VfRuleClasses & 0x800000000LL) != 0 )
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
  else if ( (*((_DWORD *)APIThunkContextById + 3) & 0x20) == 0 )
  {
    goto LABEL_8;
  }
  *(_QWORD *)&v18 = 0LL;
LABEL_10:
  *((_QWORD *)&v18 + 1) = Buffer;
  *(_QWORD *)&v20 = FileObject;
  *((_QWORD *)&v19 + 1) = FileOffset;
  DWORD1(v19) = Length;
  LOBYTE(v19) = Wait;
  for ( i = (__int64 *)v11[4]; i != v11 + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(__int128 *))*(i - 1))(&v18);
    }
  }
LABEL_17:
  result = CcCopyWriteEx(FileObject, FileOffset, Length, Wait, Buffer, 0LL);
  BYTE8(v20) = result;
  if ( v11 )
  {
    v16 = (_QWORD **)(v11 + 6);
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
      return BYTE8(v20);
    }
  }
  return result;
}
