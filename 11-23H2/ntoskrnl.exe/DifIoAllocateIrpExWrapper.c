/*
 * XREFs of DifIoAllocateIrpExWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 */

__int64 __fastcall DifIoAllocateIrpExWrapper(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        __int64 (__fastcall *a5)(__int64, __int64, __int64, __int64))
{
  __int64 *APIThunkContextById; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 *v12; // rdi
  int v13; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rbx
  __int64 result; // rax
  _QWORD **v17; // rdi
  _QWORD *v18; // rbx
  __int128 v19; // [rsp+30h] [rbp-30h] BYREF
  __int128 v20; // [rsp+40h] [rbp-20h]
  __int64 v21; // [rsp+50h] [rbp-10h]
  void *retaddr; // [rsp+88h] [rbp+28h]

  v21 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(137);
  v12 = APIThunkContextById;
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
    v13 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v13 & 0x18) != 0 )
    {
      ReturnAddressForWrappers = retaddr;
LABEL_9:
      *(_QWORD *)&v19 = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v13 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  *(_QWORD *)&v19 = 0LL;
LABEL_10:
  *((_QWORD *)&v20 + 1) = a1;
  BYTE1(v20) = a2;
  LOBYTE(v20) = a3;
  *((_QWORD *)&v19 + 1) = a4;
  for ( i = (__int64 *)v12[4]; i != v12 + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(__int128 *))*(i - 1))(&v19);
    }
  }
LABEL_17:
  LOBYTE(v11) = a3;
  LOBYTE(v10) = a2;
  result = a5(a1, v10, v11, a4);
  v21 = result;
  if ( v12 )
  {
    v17 = (_QWORD **)(v12 + 6);
    v18 = *v17;
    if ( *v17 != v17 )
    {
      do
      {
        if ( v18 != (_QWORD *)16 )
        {
          ((void (__fastcall *)(__int128 *))*(v18 - 1))(&v19);
        }
        v18 = (_QWORD *)*v18;
      }
      while ( v18 != v17 );
      return v21;
    }
  }
  return result;
}
