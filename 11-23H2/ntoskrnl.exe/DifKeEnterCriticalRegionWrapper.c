/*
 * XREFs of DifKeEnterCriticalRegionWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 */

struct _KTHREAD *DifKeEnterCriticalRegionWrapper()
{
  __int64 *APIThunkContextById; // rax
  __int64 *v1; // rbx
  int v2; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rdi
  struct _KTHREAD *result; // rax
  _QWORD *v6; // rdi
  _QWORD *j; // rbx
  void *retaddr; // [rsp+28h] [rbp+0h]
  PVOID v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(257);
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
      v9 = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v2 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  v9 = 0LL;
LABEL_10:
  for ( i = (__int64 *)v1[4]; i != v1 + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(PVOID *))*(i - 1))(&v9);
    }
  }
LABEL_17:
  result = KeGetCurrentThread();
  --result->KernelApcDisable;
  if ( v1 )
  {
    v6 = v1 + 6;
    for ( j = (_QWORD *)v1[6]; j != v6; j = (_QWORD *)*j )
    {
      result = (struct _KTHREAD *)(j - 2);
      if ( j != (_QWORD *)16 )
      {
        result = (struct _KTHREAD *)((__int64 (__fastcall *)(PVOID *))result->Header.WaitListHead.Flink)(&v9);
      }
    }
  }
  return result;
}
