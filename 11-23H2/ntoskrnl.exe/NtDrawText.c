/*
 * XREFs of NtDrawText
 * Callers:
 *     <none>
 * Callees:
 *     BgkDrawText
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtDrawText(PCUNICODE_STRING Text)
{
  NTSTATUS v2; // ebx
  void *v3; // rsi
  KPROCESSOR_MODE PreviousMode; // r15
  __int64 v6; // rax
  int v7; // ecx
  const void *v8; // r14
  unsigned __int64 v9; // rcx
  PVOID Pool2; // rax
  unsigned __int16 v11; // cx
  __int128 v12; // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+58h] [rbp+10h]

  v12 = 0LL;
  v2 = 0;
  v3 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
  {
    return STATUS_PRIVILEGE_NOT_HELD;
  }
  if ( !Text )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !PreviousMode )
  {
    goto LABEL_17;
  }
  v6 = 0x7FFFFFFF0000LL;
  if ( (unsigned __int64)Text < 0x7FFFFFFF0000LL )
  {
    v6 = (__int64)Text;
  }
  v7 = *(_DWORD *)v6;
  v13 = *(_DWORD *)v6;
  LODWORD(v12) = *(_DWORD *)v6;
  v8 = *(const void **)(v6 + 8);
  *((_QWORD *)&v12 + 1) = v8;
  if ( !v8 || !HIWORD(v7) )
  {
    goto LABEL_24;
  }
  v9 = (unsigned __int64)v8 + HIWORD(v13);
  if ( v9 > 0x7FFFFFFF0000LL || v9 < (unsigned __int64)v8 )
  {
    MEMORY[0x7FFFFFFF0000] = 0;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, HIWORD(v13), 'grtS');
  v3 = Pool2;
  if ( Pool2 )
  {
    memmove(Pool2, v8, HIWORD(v13));
    *((_QWORD *)&v12 + 1) = v3;
    Text = (PCUNICODE_STRING)&v12;
LABEL_17:
    v2 = STATUS_INVALID_PARAMETER;
    v11 = Text->MaximumLength >> 1;
    if ( v11 )
    {
      while ( Text->Buffer[v11 - 1] )
      {
        if ( !--v11 )
        {
          goto LABEL_22;
        }
      }
      v2 = 0;
    }
LABEL_22:
    if ( v2 >= 0 )
    {
      v2 = BgkDrawText((__int64)Text->Buffer);
    }
    goto LABEL_24;
  }
  v2 = STATUS_NO_MEMORY;
LABEL_24:
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  return v2;
}
