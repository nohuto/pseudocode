/*
 * XREFs of DifExInitializeLookasideListExWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     memset
 */

__int64 __fastcall DifExInitializeLookasideListExWrapper(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6,
        int a7,
        __int16 a8,
        int a9,
        __int64 (__fastcall *a10)(__int64, __int64, __int64, _QWORD, unsigned int, __int64, int, __int16, int))
{
  __int64 *APIThunkContextById; // rdi
  int v15; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rbx
  __int64 result; // rax
  _QWORD **v19; // rdi
  _QWORD *v20; // rbx
  _QWORD v21[10]; // [rsp+58h] [rbp-49h] BYREF
  void *retaddr; // [rsp+D0h] [rbp+2Fh]

  memset(v21, 0, 0x48uLL);
  APIThunkContextById = DifGetAPIThunkContextById(43);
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
    v15 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v15 & 0x18) != 0 )
    {
      ReturnAddressForWrappers = retaddr;
LABEL_9:
      v21[0] = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v15 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  v21[0] = 0LL;
LABEL_10:
  v21[4] = __PAIR64__(a4, a5);
  v21[3] = a6;
  LODWORD(v21[2]) = a7;
  WORD2(v21[1]) = a8;
  LODWORD(v21[1]) = a9;
  v21[7] = a1;
  v21[6] = a2;
  v21[5] = a3;
  for ( i = (__int64 *)APIThunkContextById[4]; i != APIThunkContextById + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(_QWORD *))*(i - 1))(v21);
    }
  }
LABEL_17:
  result = a10(a1, a2, a3, a4, a5, a6, a7, a8, a9);
  LODWORD(v21[8]) = result;
  if ( APIThunkContextById )
  {
    v19 = (_QWORD **)(APIThunkContextById + 6);
    v20 = *v19;
    if ( *v19 != v19 )
    {
      do
      {
        if ( v20 != (_QWORD *)16 )
        {
          ((void (__fastcall *)(_QWORD *))*(v20 - 1))(v21);
        }
        v20 = (_QWORD *)*v20;
      }
      while ( v20 != v19 );
      return LODWORD(v21[8]);
    }
  }
  return result;
}
