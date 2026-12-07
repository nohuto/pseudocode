/*
 * XREFs of DifKeAcquireInStackQueuedSpinLockRaiseToSynchWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     KeAcquireInStackQueuedSpinLockRaiseToSynch
 */

char __fastcall DifKeAcquireInStackQueuedSpinLockRaiseToSynchWrapper(volatile __int64 *a1, __int64 a2)
{
  __int64 *APIThunkContextById; // rax
  __int64 *v5; // rdi
  int v6; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rbx
  _QWORD *v9; // rax
  _QWORD **v10; // rdi
  _QWORD *j; // rbx
  __int128 v13; // [rsp+20h] [rbp-28h] BYREF
  volatile __int64 *v14; // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  v13 = 0LL;
  v14 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(244);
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
      *(_QWORD *)&v13 = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v6 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  *(_QWORD *)&v13 = 0LL;
LABEL_10:
  v14 = a1;
  *((_QWORD *)&v13 + 1) = a2;
  for ( i = (__int64 *)v5[4]; i != v5 + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(__int128 *))*(i - 1))(&v13);
    }
  }
LABEL_17:
  LOBYTE(v9) = KeAcquireInStackQueuedSpinLockRaiseToSynch(a1, a2);
  if ( v5 )
  {
    v10 = (_QWORD **)(v5 + 6);
    for ( j = *v10; j != v10; j = (_QWORD *)*j )
    {
      v9 = j - 2;
      if ( j != (_QWORD *)16 )
      {
        LOBYTE(v9) = ((__int64 (__fastcall *)(__int128 *))v9[1])(&v13);
      }
    }
  }
  return (char)v9;
}
