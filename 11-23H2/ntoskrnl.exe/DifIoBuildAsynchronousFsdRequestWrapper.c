/*
 * XREFs of DifIoBuildAsynchronousFsdRequestWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     memset
 */

__int64 __fastcall DifIoBuildAsynchronousFsdRequestWrapper(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 (__fastcall *a8)(_QWORD, __int64, __int64, _QWORD, __int64, __int64, __int64))
{
  __int64 *APIThunkContextById; // rdi
  int v13; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rbx
  __int64 result; // rax
  _QWORD **v17; // rdi
  _QWORD *v18; // rbx
  _QWORD v19[10]; // [rsp+48h] [rbp-39h] BYREF
  void *retaddr; // [rsp+C0h] [rbp+3Fh]

  memset(v19, 0, 0x48uLL);
  APIThunkContextById = DifGetAPIThunkContextById(144);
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
      v19[0] = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v13 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  v19[0] = 0LL;
LABEL_10:
  v19[3] = a5;
  v19[2] = a6;
  v19[1] = a7;
  LODWORD(v19[7]) = a1;
  v19[6] = a2;
  v19[5] = a3;
  LODWORD(v19[4]) = a4;
  for ( i = (__int64 *)APIThunkContextById[4]; i != APIThunkContextById + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(_QWORD *))*(i - 1))(v19);
    }
  }
LABEL_17:
  result = a8(a1, a2, a3, a4, a5, a6, a7);
  v19[8] = result;
  if ( APIThunkContextById )
  {
    v17 = (_QWORD **)(APIThunkContextById + 6);
    v18 = *v17;
    if ( *v17 != v17 )
    {
      do
      {
        if ( v18 != (_QWORD *)16 )
        {
          ((void (__fastcall *)(_QWORD *))*(v18 - 1))(v19);
        }
        v18 = (_QWORD *)*v18;
      }
      while ( v18 != v17 );
      return v19[8];
    }
  }
  return result;
}
