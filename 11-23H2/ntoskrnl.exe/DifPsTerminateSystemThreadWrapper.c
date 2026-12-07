/*
 * XREFs of DifPsTerminateSystemThreadWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     PsTerminateSystemThread
 */

NTSTATUS __fastcall DifPsTerminateSystemThreadWrapper(NTSTATUS ExitStatus)
{
  __int64 *APIThunkContextById; // rax
  __int64 *v3; // rbx
  int v4; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rdi
  NTSTATUS result; // eax
  _QWORD *v8; // rdi
  _QWORD *v9; // rbx
  __int128 v10; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  v10 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(412);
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
      *(_QWORD *)&v10 = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v4 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  *(_QWORD *)&v10 = 0LL;
LABEL_10:
  DWORD2(v10) = ExitStatus;
  for ( i = (__int64 *)v3[4]; i != v3 + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(__int128 *))*(i - 1))(&v10);
    }
  }
LABEL_17:
  result = PsTerminateSystemThread(ExitStatus);
  HIDWORD(v10) = result;
  if ( v3 )
  {
    v8 = v3 + 6;
    v9 = (_QWORD *)v3[6];
    if ( v9 != v8 )
    {
      do
      {
        if ( v9 != (_QWORD *)16 )
        {
          ((void (__fastcall *)(__int128 *))*(v9 - 1))(&v10);
        }
        v9 = (_QWORD *)*v9;
      }
      while ( v9 != v8 );
      return HIDWORD(v10);
    }
  }
  return result;
}
