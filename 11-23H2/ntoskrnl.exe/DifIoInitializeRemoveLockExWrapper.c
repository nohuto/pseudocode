/*
 * XREFs of DifIoInitializeRemoveLockExWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     IoInitializeRemoveLockEx
 */

void __fastcall DifIoInitializeRemoveLockExWrapper(
        PIO_REMOVE_LOCK Lock,
        ULONG AllocateTag,
        ULONG MaxLockedMinutes,
        ULONG HighWatermark,
        ULONG RemlockSize)
{
  __int64 *APIThunkContextById; // rax
  __int64 *v10; // rdi
  int v11; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rbx
  _QWORD **v14; // rdi
  _QWORD *j; // rbx
  __int128 v16; // [rsp+30h] [rbp-20h] BYREF
  __int128 v17; // [rsp+40h] [rbp-10h]
  void *retaddr; // [rsp+78h] [rbp+28h]

  v16 = 0LL;
  v17 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(187);
  v10 = APIThunkContextById;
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
    v11 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v11 & 0x18) != 0 )
    {
      ReturnAddressForWrappers = retaddr;
LABEL_9:
      *(_QWORD *)&v16 = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v11 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  *(_QWORD *)&v16 = 0LL;
LABEL_10:
  *((_QWORD *)&v16 + 1) = __PAIR64__(HighWatermark, RemlockSize);
  *((_QWORD *)&v17 + 1) = Lock;
  *(_QWORD *)&v17 = __PAIR64__(AllocateTag, MaxLockedMinutes);
  for ( i = (__int64 *)v10[4]; i != v10 + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(__int128 *))*(i - 1))(&v16);
    }
  }
LABEL_17:
  IoInitializeRemoveLockEx(Lock, AllocateTag, MaxLockedMinutes, HighWatermark, RemlockSize);
  if ( v10 )
  {
    v14 = (_QWORD **)(v10 + 6);
    for ( j = *v14; j != v14; j = (_QWORD *)*j )
    {
      if ( j != (_QWORD *)16 )
      {
        ((void (__fastcall *)(__int128 *))*(j - 1))(&v16);
      }
    }
  }
}
