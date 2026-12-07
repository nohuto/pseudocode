/*
 * XREFs of DifIoBuildDeviceIoControlRequestWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     memset
 */

__int64 __fastcall DifIoBuildDeviceIoControlRequestWrapper(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        char a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 (__fastcall *a11)(_QWORD, __int64, __int64, _QWORD, __int64, int, char, __int64, __int64, __int64))
{
  __int64 *APIThunkContextById; // rdi
  int v16; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rbx
  __int64 result; // rax
  _QWORD **v20; // rdi
  _QWORD *v21; // rbx
  _QWORD v23[12]; // [rsp+68h] [rbp-59h] BYREF
  void *retaddr; // [rsp+F0h] [rbp+2Fh]

  memset(v23, 0, 0x58uLL);
  APIThunkContextById = DifGetAPIThunkContextById(145);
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
    v16 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v16 & 0x18) != 0 )
    {
      ReturnAddressForWrappers = retaddr;
LABEL_9:
      v23[0] = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v16 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  v23[0] = 0LL;
LABEL_10:
  v23[5] = a5;
  HIDWORD(v23[4]) = a6;
  LOBYTE(v23[4]) = a7;
  v23[3] = a8;
  v23[2] = a9;
  v23[1] = a10;
  LODWORD(v23[9]) = a1;
  v23[8] = a2;
  v23[7] = a3;
  LODWORD(v23[6]) = a4;
  for ( i = (__int64 *)APIThunkContextById[4]; i != APIThunkContextById + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(_QWORD *))*(i - 1))(v23);
    }
  }
LABEL_17:
  result = a11(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
  v23[10] = result;
  if ( APIThunkContextById )
  {
    v20 = (_QWORD **)(APIThunkContextById + 6);
    v21 = *v20;
    if ( *v20 != v20 )
    {
      do
      {
        if ( v21 != (_QWORD *)16 )
        {
          ((void (__fastcall *)(_QWORD *))*(v21 - 1))(v23);
        }
        v21 = (_QWORD *)*v21;
      }
      while ( v21 != v20 );
      return v23[10];
    }
  }
  return result;
}
