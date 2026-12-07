/*
 * XREFs of DifKeLeaveGuardedRegionWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     KiCheckForKernelApcDelivery
 */

void DifKeLeaveGuardedRegionWrapper()
{
  __int64 *APIThunkContextById; // rax
  __int64 *v1; // rbx
  int v2; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rdi
  struct _KTHREAD *CurrentThread; // rax
  bool v6; // zf
  _QWORD *v7; // rdi
  _QWORD *j; // rbx
  void *retaddr; // [rsp+28h] [rbp+0h]
  PVOID v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(274);
  v1 = APIThunkContextById;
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
    v2 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v2 & 0x18) != 0 )
    {
      ReturnAddressForWrappers = retaddr;
LABEL_9:
      v10 = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v2 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  v10 = 0LL;
LABEL_10:
  for ( i = (__int64 *)v1[4]; i != v1 + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(PVOID *))*(i - 1))(&v10);
    }
  }
LABEL_17:
  CurrentThread = KeGetCurrentThread();
  v6 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v6 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( v1 )
  {
    v7 = v1 + 6;
    for ( j = (_QWORD *)v1[6]; j != v7; j = (_QWORD *)*j )
    {
      if ( j != (_QWORD *)16 )
      {
        ((void (__fastcall *)(PVOID *))*(j - 1))(&v10);
      }
    }
  }
}
