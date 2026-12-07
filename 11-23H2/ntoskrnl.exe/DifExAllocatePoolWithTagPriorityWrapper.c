/*
 * XREFs of DifExAllocatePoolWithTagPriorityWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     memset
 */

__int64 __fastcall DifExAllocatePoolWithTagPriorityWrapper(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6,
        int a7,
        __int64 a8,
        __int64 (__fastcall *a9)(_QWORD, __int64, __int64, _QWORD, unsigned int, __int64, int, __int64))
{
  __int64 *APIThunkContextById; // rdi
  int v14; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rbx
  __int64 result; // rax
  _QWORD **v18; // rdi
  _QWORD *v19; // rbx
  _QWORD v20[10]; // [rsp+58h] [rbp-41h] BYREF
  void *retaddr; // [rsp+D0h] [rbp+37h]

  memset(v20, 0, 0x48uLL);
  APIThunkContextById = DifGetAPIThunkContextById(25);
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
  v20[4] = __PAIR64__(a4, a5);
  v20[3] = a6;
  LODWORD(v20[2]) = a7;
  v20[1] = a8;
  LODWORD(v20[7]) = a1;
  v20[6] = a2;
  v20[5] = a3;
  for ( i = (__int64 *)APIThunkContextById[4]; i != APIThunkContextById + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(_QWORD *))*(i - 1))(v20);
    }
  }
LABEL_17:
  result = a9(a1, a2, a3, a4, a5, a6, a7, a8);
  v20[8] = result;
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
      return v20[8];
    }
  }
  return result;
}
