/*
 * XREFs of DifZwCreateEnlistmentWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     memset
 *     ZwCreateEnlistment
 */

NTSTATUS __fastcall DifZwCreateEnlistmentWrapper(
        PHANDLE EnlistmentHandle,
        ACCESS_MASK DesiredAccess,
        HANDLE ResourceManagerHandle,
        HANDLE TransactionHandle,
        POBJECT_ATTRIBUTES ObjectAttributes,
        ULONG CreateOptions,
        NOTIFICATION_MASK NotificationMask,
        PVOID EnlistmentKey)
{
  __int64 *APIThunkContextById; // rdi
  int v13; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rbx
  NTSTATUS result; // eax
  _QWORD **v17; // rdi
  _QWORD *v18; // rbx
  _QWORD v19[10]; // [rsp+48h] [rbp-39h] BYREF
  void *retaddr; // [rsp+C0h] [rbp+3Fh]

  memset(v19, 0, 0x48uLL);
  APIThunkContextById = DifGetAPIThunkContextById(515);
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
  v19[3] = ObjectAttributes;
  v19[2] = __PAIR64__(CreateOptions, NotificationMask);
  v19[1] = EnlistmentKey;
  v19[7] = EnlistmentHandle;
  LODWORD(v19[6]) = DesiredAccess;
  v19[5] = ResourceManagerHandle;
  v19[4] = TransactionHandle;
  for ( i = (__int64 *)APIThunkContextById[4]; i != APIThunkContextById + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(_QWORD *))*(i - 1))(v19);
    }
  }
LABEL_17:
  result = ZwCreateEnlistment(
             EnlistmentHandle,
             DesiredAccess,
             ResourceManagerHandle,
             TransactionHandle,
             ObjectAttributes,
             CreateOptions,
             NotificationMask,
             EnlistmentKey);
  LODWORD(v19[8]) = result;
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
