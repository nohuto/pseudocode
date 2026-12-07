/*
 * XREFs of DifCcFastCopyWriteWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     CcCopyWriteEx
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 */

char __fastcall DifCcFastCopyWriteWrapper(PFILE_OBJECT FileObject, unsigned int a2, ULONG a3, void *a4)
{
  LARGE_INTEGER v4; // r12
  __int64 *APIThunkContextById; // rax
  __int64 *v9; // rdi
  int v10; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rbx
  _QWORD *v13; // rax
  _QWORD **v14; // rdi
  _QWORD *j; // rbx
  LARGE_INTEGER FileOffset; // [rsp+30h] [rbp-30h] BYREF
  __int128 v18; // [rsp+38h] [rbp-28h] BYREF
  __int128 v19; // [rsp+48h] [rbp-18h]
  void *retaddr; // [rsp+88h] [rbp+28h]

  v4.QuadPart = a2;
  v18 = 0LL;
  v19 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(3);
  v9 = APIThunkContextById;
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
    v10 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v10 & 0x18) != 0 )
    {
      ReturnAddressForWrappers = retaddr;
LABEL_9:
      *(_QWORD *)&v18 = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v10 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  *(_QWORD *)&v18 = 0LL;
LABEL_10:
  *((_QWORD *)&v19 + 1) = FileObject;
  *(_QWORD *)&v19 = __PAIR64__(v4.LowPart, a3);
  *((_QWORD *)&v18 + 1) = a4;
  for ( i = (__int64 *)v9[4]; i != v9 + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(__int128 *))*(i - 1))(&v18);
    }
  }
LABEL_17:
  FileOffset = v4;
  LOBYTE(v13) = CcCopyWriteEx(FileObject, &FileOffset, a3, 1u, a4, 0LL);
  if ( v9 )
  {
    v14 = (_QWORD **)(v9 + 6);
    for ( j = *v14; j != v14; j = (_QWORD *)*j )
    {
      v13 = j - 2;
      if ( j != (_QWORD *)16 )
      {
        LOBYTE(v13) = ((__int64 (__fastcall *)(__int128 *))v13[1])(&v18);
      }
    }
  }
  return (char)v13;
}
