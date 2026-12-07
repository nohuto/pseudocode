/*
 * XREFs of DifZwSetInformationTransactionWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ZwSetInformationTransaction
 */

NTSTATUS __fastcall DifZwSetInformationTransactionWrapper(
        HANDLE TransactionHandle,
        TRANSACTION_INFORMATION_CLASS TransactionInformationClass,
        PVOID TransactionInformation,
        ULONG TransactionInformationLength)
{
  __int64 *APIThunkContextById; // rax
  __int64 *v9; // rdi
  int v10; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rbx
  NTSTATUS result; // eax
  _QWORD **v14; // rdi
  _QWORD *v15; // rbx
  __int128 v16; // [rsp+20h] [rbp-30h] BYREF
  __int128 v17; // [rsp+30h] [rbp-20h]
  __int128 v18; // [rsp+40h] [rbp-10h]
  void *retaddr; // [rsp+78h] [rbp+28h]

  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(641);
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
      *(_QWORD *)&v16 = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v10 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  *(_QWORD *)&v16 = 0LL;
LABEL_10:
  *(_QWORD *)&v18 = TransactionHandle;
  DWORD2(v17) = TransactionInformationClass;
  *(_QWORD *)&v17 = TransactionInformation;
  DWORD2(v16) = TransactionInformationLength;
  for ( i = (__int64 *)v9[4]; i != v9 + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(__int128 *))*(i - 1))(&v16);
    }
  }
LABEL_17:
  result = ZwSetInformationTransaction(
             TransactionHandle,
             TransactionInformationClass,
             TransactionInformation,
             TransactionInformationLength);
  DWORD2(v18) = result;
  if ( v9 )
  {
    v14 = (_QWORD **)(v9 + 6);
    v15 = *v14;
    if ( *v14 != v14 )
    {
      do
      {
        if ( v15 != (_QWORD *)16 )
        {
          ((void (__fastcall *)(__int128 *))*(v15 - 1))(&v16);
        }
        v15 = (_QWORD *)*v15;
      }
      while ( v15 != v14 );
      return DWORD2(v18);
    }
  }
  return result;
}
