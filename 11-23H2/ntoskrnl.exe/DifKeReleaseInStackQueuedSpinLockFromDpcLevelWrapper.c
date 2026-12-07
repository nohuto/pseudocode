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
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 *v6; // rbx
  int v7; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rdi
  __int64 (__fastcall **result)(_OWORD *); // rax
  _QWORD *v11; // rdi
  _QWORD *j; // rbx
  __int128 v13; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  v13 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(290);
  v6 = APIThunkContextById;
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
    v7 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v7 & 0x18) != 0 )
    {
      ReturnAddressForWrappers = retaddr;
LABEL_9:
      *(_QWORD *)&v13 = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v7 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  *(_QWORD *)&v13 = 0LL;
LABEL_10:
  *((_QWORD *)&v13 + 1) = a1;
  for ( i = (__int64 *)v6[4]; i != v6 + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(__int128 *))*(i - 1))(&v13);
    }
  }
LABEL_17:
  result = (__int64 (__fastcall **)(_OWORD *))KxReleaseQueuedSpinLock(a1, v3, v4, v5);
  if ( v6 )
  {
    v11 = v6 + 6;
    for ( j = (_QWORD *)v6[6]; j != v11; j = (_QWORD *)*j )
    {
      result = (__int64 (__fastcall **)(_OWORD *))(j - 2);
      if ( j != (_QWORD *)16 )
      {
        result = (__int64 (__fastcall **)(_OWORD *))result[1](&v13);
      }
    }
  }
  return result;
}
