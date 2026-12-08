/*
 * XREFs of DifKeReleaseInStackQueuedSpinLockFromDpcLevelWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     KxReleaseQueuedSpinLock
 */

__int64 (__fastcall **__fastcall DifKeReleaseInStackQueuedSpinLockFromDpcLevelWrapper(signed __int64 a1))(_OWORD *)
{
  __int64 *APIThunkContextById; // rax
  __int64 *v3; // rbx
  int v4; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rdi
  __int64 (__fastcall **result)(_OWORD *); // rax
  _QWORD *v8; // rdi
  _QWORD *j; // rbx
  __int128 v10; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  v10 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(290);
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
      *(_QWORD *)&v10 = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v4 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  *(_QWORD *)&v10 = 0LL;
LABEL_10:
  *((_QWORD *)&v10 + 1) = a1;
  for ( i = (__int64 *)v3[4]; i != v3 + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(__int128 *))*(i - 1))(&v10);
    }
  }
LABEL_17:
  result = (__int64 (__fastcall **)(_OWORD *))KxReleaseQueuedSpinLock((_KLOCK_QUEUE_HANDLE *)a1);
  if ( v3 )
  {
    v8 = v3 + 6;
    for ( j = (_QWORD *)v3[6]; j != v8; j = (_QWORD *)*j )
    {
      result = (__int64 (__fastcall **)(_OWORD *))(j - 2);
      if ( j != (_QWORD *)16 )
      {
        result = (__int64 (__fastcall **)(_OWORD *))result[1](&v10);
      }
    }
  }
  return result;
}
