/*
 * XREFs of DifIoIsWdmVersionAvailableWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     IoIsWdmVersionAvailable
 */

BOOLEAN __fastcall DifIoIsWdmVersionAvailableWrapper(UCHAR a1, UCHAR a2)
{
  __int64 *APIThunkContextById; // rax
  __int64 *v5; // rdi
  int v6; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rbx
  BOOLEAN result; // al
  _QWORD **v10; // rdi
  _QWORD *v11; // rbx
  __int128 v12; // [rsp+20h] [rbp-10h] BYREF
  void *retaddr; // [rsp+48h] [rbp+18h]

  v12 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(191);
  v5 = APIThunkContextById;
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
    v6 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v6 & 0x18) != 0 )
    {
      ReturnAddressForWrappers = retaddr;
LABEL_9:
      *(_QWORD *)&v12 = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v6 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  *(_QWORD *)&v12 = 0LL;
LABEL_10:
  BYTE9(v12) = a1;
  BYTE8(v12) = a2;
  for ( i = (__int64 *)v5[4]; i != v5 + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(__int128 *))*(i - 1))(&v12);
    }
  }
LABEL_17:
  result = IoIsWdmVersionAvailable(a1, a2);
  BYTE10(v12) = result;
  if ( v5 )
  {
    v10 = (_QWORD **)(v5 + 6);
    v11 = *v10;
    if ( *v10 != v10 )
    {
      do
      {
        if ( v11 != (_QWORD *)16 )
        {
          ((void (__fastcall *)(__int128 *))*(v11 - 1))(&v12);
        }
        v11 = (_QWORD *)*v11;
      }
      while ( v11 != v10 );
      return BYTE10(v12);
    }
  }
  return result;
}
