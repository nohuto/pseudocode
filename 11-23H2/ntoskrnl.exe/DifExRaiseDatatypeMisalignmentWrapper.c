/*
 * XREFs of DifExRaiseDatatypeMisalignmentWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExRaiseDatatypeMisalignment
 */

void __noreturn DifExRaiseDatatypeMisalignmentWrapper()
{
  __int64 *APIThunkContextById; // rax
  __int64 *v1; // rbx
  int v2; // eax
  PVOID ReturnAddressForWrappers; // rax
  _QWORD *v4; // rdi
  _QWORD *i; // rbx
  void *retaddr; // [rsp+28h] [rbp+0h]
  PVOID v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(57);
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
      v7 = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v2 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  v7 = 0LL;
LABEL_10:
  v4 = v1 + 4;
  for ( i = (_QWORD *)v1[4]; i != v4; i = (_QWORD *)*i )
  {
    if ( i != (_QWORD *)16 )
    {
      ((void (__fastcall *)(PVOID *))*(i - 1))(&v7);
    }
  }
LABEL_17:
  ExRaiseDatatypeMisalignment();
}
