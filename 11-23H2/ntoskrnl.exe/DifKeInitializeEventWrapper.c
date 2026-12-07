/*
 * XREFs of DifKeInitializeEventWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 */

__int64 __fastcall DifKeInitializeEventWrapper(__int64 a1, int a2, unsigned __int8 a3)
{
  int v3; // r15d
  __int64 *APIThunkContextById; // rax
  __int64 *v7; // rdi
  int v8; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rbx
  __int64 result; // rax
  _QWORD **v12; // rdi
  _QWORD *j; // rbx
  __int128 v14; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+30h] [rbp-10h]
  void *retaddr; // [rsp+58h] [rbp+18h]

  v3 = a3;
  v15 = 0LL;
  v14 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(261);
  v7 = APIThunkContextById;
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
    v8 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v8 & 0x18) != 0 )
    {
      ReturnAddressForWrappers = retaddr;
LABEL_9:
      *(_QWORD *)&v14 = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v8 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  *(_QWORD *)&v14 = 0LL;
LABEL_10:
  v15 = a1;
  HIDWORD(v14) = a2;
  BYTE8(v14) = v3;
  for ( i = (__int64 *)v7[4]; i != v7 + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(__int128 *))*(i - 1))(&v14);
    }
  }
LABEL_17:
  *(_BYTE *)a1 = a2;
  result = a1 + 8;
  *(_QWORD *)(a1 + 16) = a1 + 8;
  *(_QWORD *)(a1 + 8) = a1 + 8;
  *(_WORD *)(a1 + 1) = 1536;
  *(_DWORD *)(a1 + 4) = v3;
  if ( v7 )
  {
    v12 = (_QWORD **)(v7 + 6);
    for ( j = *v12; j != v12; j = (_QWORD *)*j )
    {
      result = (__int64)(j - 2);
      if ( j != (_QWORD *)16 )
      {
        result = (*(__int64 (__fastcall **)(__int128 *))(result + 8))(&v14);
      }
    }
  }
  return result;
}
