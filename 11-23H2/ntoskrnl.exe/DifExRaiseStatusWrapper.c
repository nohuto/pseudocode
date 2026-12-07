/*
 * XREFs of DifExRaiseStatusWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     RtlRaiseStatus
 */

void __fastcall __noreturn DifExRaiseStatusWrapper(NTSTATUS Status)
{
  __int64 *APIThunkContextById; // rax
  __int64 *v3; // rbx
  int v4; // eax
  PVOID ReturnAddressForWrappers; // rax
  _QWORD *v6; // rdi
  _QWORD *i; // rbx
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  v8 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(58);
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
      *(_QWORD *)&v8 = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v4 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  *(_QWORD *)&v8 = 0LL;
LABEL_10:
  v6 = v3 + 4;
  DWORD2(v8) = Status;
  for ( i = (_QWORD *)v3[4]; i != v6; i = (_QWORD *)*i )
  {
    if ( i != (_QWORD *)16 )
    {
      ((void (__fastcall *)(__int128 *))*(i - 1))(&v8);
    }
  }
LABEL_17:
  RtlRaiseStatus(Status);
}
