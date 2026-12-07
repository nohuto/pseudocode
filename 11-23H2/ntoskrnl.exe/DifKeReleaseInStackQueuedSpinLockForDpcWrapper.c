/*
 * XREFs of DifKeReleaseInStackQueuedSpinLockForDpcWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     KeReleaseInStackQueuedSpinLockForDpc
 */

void __fastcall DifKeReleaseInStackQueuedSpinLockForDpcWrapper(PKLOCK_QUEUE_HANDLE LockHandle)
{
  __int64 *APIThunkContextById; // rax
  __int64 *v3; // rbx
  int v4; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rdi
  _QWORD *v7; // rdi
  _QWORD *j; // rbx
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  v9 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(289);
  v3 = APIThunkContextById;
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
    v4 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v4 & 0x18) != 0 )
    {
      ReturnAddressForWrappers = retaddr;
LABEL_9:
      *(_QWORD *)&v9 = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v4 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  *(_QWORD *)&v9 = 0LL;
LABEL_10:
  *((_QWORD *)&v9 + 1) = LockHandle;
  for ( i = (__int64 *)v3[4]; i != v3 + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(__int128 *))*(i - 1))(&v9);
    }
  }
LABEL_17:
  KeReleaseInStackQueuedSpinLockForDpc(LockHandle);
  if ( v3 )
  {
    v7 = v3 + 6;
    for ( j = (_QWORD *)v3[6]; j != v7; j = (_QWORD *)*j )
    {
      if ( j != (_QWORD *)16 )
      {
        ((void (__fastcall *)(__int128 *))*(j - 1))(&v9);
      }
    }
  }
}
