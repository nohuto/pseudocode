/*
 * XREFs of DifIoRegisterDriverReinitializationWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     IoRegisterDriverReinitialization
 */

void __fastcall DifIoRegisterDriverReinitializationWrapper(
        PDRIVER_OBJECT DriverObject,
        PDRIVER_REINITIALIZE DriverReinitializationRoutine,
        PVOID Context)
{
  __int64 *APIThunkContextById; // rax
  __int64 *v7; // rdi
  int v8; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rbx
  _QWORD **v11; // rdi
  _QWORD *j; // rbx
  __int128 v13; // [rsp+20h] [rbp-20h] BYREF
  __int128 v14; // [rsp+30h] [rbp-10h]
  void *retaddr; // [rsp+58h] [rbp+18h]

  v13 = 0LL;
  v14 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(203);
  v7 = APIThunkContextById;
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
    v8 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v8 & 0x18) != 0 )
    {
      ReturnAddressForWrappers = retaddr;
LABEL_9:
      *(_QWORD *)&v13 = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v8 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  *(_QWORD *)&v13 = 0LL;
LABEL_10:
  *((_QWORD *)&v14 + 1) = DriverObject;
  *(_QWORD *)&v14 = DriverReinitializationRoutine;
  *((_QWORD *)&v13 + 1) = Context;
  for ( i = (__int64 *)v7[4]; i != v7 + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(__int128 *))*(i - 1))(&v13);
    }
  }
LABEL_17:
  IoRegisterDriverReinitialization(DriverObject, DriverReinitializationRoutine, Context);
  if ( v7 )
  {
    v11 = (_QWORD **)(v7 + 6);
    for ( j = *v11; j != v11; j = (_QWORD *)*j )
    {
      if ( j != (_QWORD *)16 )
      {
        ((void (__fastcall *)(__int128 *))*(j - 1))(&v13);
      }
    }
  }
}
