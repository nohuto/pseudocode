/*
 * XREFs of DifPoRequestPowerIrpWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     PopRequestPowerIrp
 */

__int64 __fastcall DifPoRequestPowerIrpWrapper(_QWORD *a1, char a2, int a3, __int64 a4, __int64 a5, IRP *a6)
{
  __int64 v10; // rdx
  __int64 *APIThunkContextById; // rsi
  int v12; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rdi
  __int64 result; // rax
  __int64 *v16; // rbx
  __int128 v17; // [rsp+40h] [rbp-40h] BYREF
  __int128 v18; // [rsp+50h] [rbp-30h]
  __int128 v19; // [rsp+60h] [rbp-20h]
  __int64 v20; // [rsp+70h] [rbp-10h]
  void *retaddr; // [rsp+A8h] [rbp+28h]

  v20 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(393);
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
    v12 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v12 & 0x18) != 0 )
    {
      ReturnAddressForWrappers = retaddr;
LABEL_9:
      *(_QWORD *)&v17 = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v12 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  *(_QWORD *)&v17 = 0LL;
LABEL_10:
  *(_QWORD *)&v18 = a5;
  *((_QWORD *)&v17 + 1) = a6;
  *((_QWORD *)&v19 + 1) = a1;
  BYTE4(v19) = a2;
  LODWORD(v19) = a3;
  *((_QWORD *)&v18 + 1) = a4;
  for ( i = (__int64 *)APIThunkContextById[4]; i != APIThunkContextById + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(__int128 *))*(i - 1))(&v17);
    }
  }
LABEL_17:
  LOBYTE(v10) = a2;
  result = PopRequestPowerIrp(a1, v10, a3, a4, a5, 0, a6);
  LODWORD(v20) = result;
  if ( APIThunkContextById )
  {
    v16 = (__int64 *)APIThunkContextById[6];
    if ( v16 != APIThunkContextById + 6 )
    {
      do
      {
        if ( v16 != (__int64 *)16 )
        {
          ((void (__fastcall *)(__int128 *))*(v16 - 1))(&v17);
        }
        v16 = (__int64 *)*v16;
      }
      while ( v16 != APIThunkContextById + 6 );
      return (unsigned int)v20;
    }
  }
  return result;
}
