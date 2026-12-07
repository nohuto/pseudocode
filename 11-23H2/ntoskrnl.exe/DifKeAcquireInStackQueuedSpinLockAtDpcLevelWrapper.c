/*
 * XREFs of DifKeAcquireInStackQueuedSpinLockAtDpcLevelWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 */

void __fastcall DifKeAcquireInStackQueuedSpinLockAtDpcLevelWrapper(
        PKSPIN_LOCK SpinLock,
        PKLOCK_QUEUE_HANDLE LockHandle)
{
  __int64 *APIThunkContextById; // rax
  __int64 *v5; // rdi
  int v6; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rbx
  _QWORD **v9; // rdi
  _QWORD *j; // rbx
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF
  PKSPIN_LOCK v12; // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  v11 = 0LL;
  v12 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(242);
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
      *(_QWORD *)&v11 = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v6 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  *(_QWORD *)&v11 = 0LL;
LABEL_10:
  v12 = SpinLock;
  *((_QWORD *)&v11 + 1) = LockHandle;
  for ( i = (__int64 *)v5[4]; i != v5 + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(__int128 *))*(i - 1))(&v11);
    }
  }
LABEL_17:
  KeAcquireInStackQueuedSpinLockAtDpcLevel(SpinLock, LockHandle);
  if ( v5 )
  {
    v9 = (_QWORD **)(v5 + 6);
    for ( j = *v9; j != v9; j = (_QWORD *)*j )
    {
      if ( j != (_QWORD *)16 )
      {
        ((void (__fastcall *)(__int128 *))*(j - 1))(&v11);
      }
    }
  }
}
