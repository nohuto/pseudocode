/*
 * XREFs of DifExInitializeNPagedLookasideListWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     memset
 */

__int64 __fastcall DifExInitializeNPagedLookasideListWrapper(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        __int16 a7,
        int a8,
        __int64 (__fastcall *a9)(__int64, __int64, __int64, _QWORD, __int64, int, __int16, int))
{
  __int64 *APIThunkContextById; // rdi
  int v14; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rbx
  __int64 result; // rax
  _QWORD **v18; // rdi
  _QWORD *j; // rbx
  _QWORD v21[8]; // [rsp+58h] [rbp-31h] BYREF
  void *retaddr; // [rsp+C0h] [rbp+37h]

  memset(v21, 0, sizeof(v21));
  APIThunkContextById = DifGetAPIThunkContextById(44);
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
      v21[0] = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v14 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  v21[0] = 0LL;
LABEL_10:
  v21[3] = a5;
  LODWORD(v21[2]) = a6;
  WORD2(v21[1]) = a7;
  LODWORD(v21[1]) = a8;
  v21[7] = a1;
  v21[6] = a2;
  v21[5] = a3;
  LODWORD(v21[4]) = a4;
  for ( i = (__int64 *)APIThunkContextById[4]; i != APIThunkContextById + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(_QWORD *))*(i - 1))(v21);
    }
  }
LABEL_17:
  result = a9(a1, a2, a3, a4, a5, a6, a7, a8);
  if ( APIThunkContextById )
  {
    v18 = (_QWORD **)(APIThunkContextById + 6);
    for ( j = *v18; j != v18; j = (_QWORD *)*j )
    {
      result = (__int64)(j - 2);
      if ( j != (_QWORD *)16 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD *))(result + 8))(v21);
      }
    }
  }
  return result;
}
