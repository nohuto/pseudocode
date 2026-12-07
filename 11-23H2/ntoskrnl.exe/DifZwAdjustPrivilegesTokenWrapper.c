/*
 * XREFs of DifZwAdjustPrivilegesTokenWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     memset
 *     ZwAdjustPrivilegesToken
 */

NTSTATUS __fastcall DifZwAdjustPrivilegesTokenWrapper(
        HANDLE TokenHandle,
        BOOLEAN a2,
        struct _TOKEN_PRIVILEGES *a3,
        ULONG a4,
        PTOKEN_PRIVILEGES PreviousState,
        PULONG ReturnLength)
{
  __int64 *APIThunkContextById; // rdi
  int v11; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rbx
  NTSTATUS result; // eax
  _QWORD **v15; // rdi
  _QWORD *v16; // rbx
  _QWORD v17[8]; // [rsp+30h] [rbp-40h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]

  memset(v17, 0, sizeof(v17));
  APIThunkContextById = DifGetAPIThunkContextById(493);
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
      v17[0] = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v11 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  v17[0] = 0LL;
LABEL_10:
  v17[2] = PreviousState;
  v17[1] = ReturnLength;
  v17[6] = TokenHandle;
  LOBYTE(v17[5]) = a2;
  v17[4] = a3;
  LODWORD(v17[3]) = a4;
  for ( i = (__int64 *)APIThunkContextById[4]; i != APIThunkContextById + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(_QWORD *))*(i - 1))(v17);
    }
  }
LABEL_17:
  result = ZwAdjustPrivilegesToken(TokenHandle, a2, a3, a4, PreviousState, ReturnLength);
  LODWORD(v17[7]) = result;
  if ( APIThunkContextById )
  {
    v15 = (_QWORD **)(APIThunkContextById + 6);
    v16 = *v15;
    if ( *v15 != v15 )
    {
      do
      {
        if ( v16 != (_QWORD *)16 )
        {
          ((void (__fastcall *)(_QWORD *))*(v16 - 1))(v17);
        }
        v16 = (_QWORD *)*v16;
      }
      while ( v16 != v15 );
      return v17[7];
    }
  }
  return result;
}
