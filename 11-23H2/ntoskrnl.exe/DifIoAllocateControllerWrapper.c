/*
 * XREFs of DifIoAllocateControllerWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     IoAllocateController
 */

void __fastcall DifIoAllocateControllerWrapper(
        PCONTROLLER_OBJECT ControllerObject,
        PDEVICE_OBJECT DeviceObject,
        PDRIVER_CONTROL ExecutionRoutine,
        PVOID Context)
{
  __int64 *APIThunkContextById; // rax
  __int64 *v9; // rdi
  int v10; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rbx
  _QWORD **v13; // rdi
  _QWORD *j; // rbx
  __int128 v15; // [rsp+20h] [rbp-30h] BYREF
  __int128 v16; // [rsp+30h] [rbp-20h]
  PCONTROLLER_OBJECT v17; // [rsp+40h] [rbp-10h]
  void *retaddr; // [rsp+78h] [rbp+28h]

  v17 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(135);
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
      *(_QWORD *)&v15 = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v10 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  *(_QWORD *)&v15 = 0LL;
LABEL_10:
  v17 = ControllerObject;
  *((_QWORD *)&v16 + 1) = DeviceObject;
  *(_QWORD *)&v16 = ExecutionRoutine;
  *((_QWORD *)&v15 + 1) = Context;
  for ( i = (__int64 *)v9[4]; i != v9 + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(__int128 *))*(i - 1))(&v15);
    }
  }
LABEL_17:
  IoAllocateController(ControllerObject, DeviceObject, ExecutionRoutine, Context);
  if ( v9 )
  {
    v13 = (_QWORD **)(v9 + 6);
    for ( j = *v13; j != v13; j = (_QWORD *)*j )
    {
      if ( j != (_QWORD *)16 )
      {
        ((void (__fastcall *)(__int128 *))*(j - 1))(&v15);
      }
    }
  }
}
