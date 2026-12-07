/*
 * XREFs of DifKeSetTimerExWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     KiSetTimerEx
 */

char __fastcall DifKeSetTimerExWrapper(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 *APIThunkContextById; // rax
  __int64 *v9; // rsi
  int v10; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rdi
  char result; // al
  __int64 *v14; // rbx
  __int128 v15; // [rsp+30h] [rbp-30h] BYREF
  __int128 v16; // [rsp+40h] [rbp-20h]
  __int128 v17; // [rsp+50h] [rbp-10h]
  void *retaddr; // [rsp+88h] [rbp+28h]

  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(312);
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
      *(_QWORD *)&v15 = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v10 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  *(_QWORD *)&v15 = 0LL;
LABEL_10:
  *(_QWORD *)&v17 = a1;
  *((_QWORD *)&v16 + 1) = a2;
  LODWORD(v16) = a3;
  *((_QWORD *)&v15 + 1) = a4;
  for ( i = (__int64 *)v9[4]; i != v9 + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(__int128 *))*(i - 1))(&v15);
    }
  }
LABEL_17:
  result = KiSetTimerEx(a1, a2, a3, 0, a4);
  BYTE8(v17) = result;
  if ( v9 )
  {
    v14 = (__int64 *)v9[6];
    if ( v14 != v9 + 6 )
    {
      do
      {
        if ( v14 != (__int64 *)16 )
        {
          ((void (__fastcall *)(__int128 *))*(v14 - 1))(&v15);
        }
        v14 = (__int64 *)*v14;
      }
      while ( v14 != v9 + 6 );
      return BYTE8(v17);
    }
  }
  return result;
}
