/*
 * XREFs of RXactpCommit
 * Callers:
 *     RtlApplyRXact
 *     RtlApplyRXactNoFlush
 *     RtlInitializeRXact
 * Callees:
 *     NtClose
 *     NtDeleteKey
 *     RXactpOpenTargetKey
 *     ZwSetValueKey
 */

NTSTATUS __fastcall RXactpCommit(__int64 a1)
{
  unsigned int *v1; // rsi
  unsigned int v2; // r14d
  void *v3; // r13
  char v4; // r12
  unsigned int v5; // r15d
  unsigned int *i; // rbx
  HANDLE v7; // rcx
  char v8; // bp
  NTSTATUS v9; // eax
  int v10; // edi
  NTSTATUS result; // eax
  HANDLE v12; // rcx
  HANDLE Handle; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(unsigned int **)(a1 + 24);
  v2 = 0;
  v3 = *(void **)a1;
  v4 = *(_BYTE *)(a1 + 16);
  v5 = *v1;
  for ( i = v1 + 4; v2 < v5; i = (unsigned int *)((char *)i + *i) )
  {
    *((_QWORD *)i + 2) += v1;
    *((_QWORD *)i + 4) += v1;
    *((_QWORD *)i + 7) += v1;
    if ( i[1] == 1 )
    {
      v12 = (HANDLE)*((_QWORD *)i + 5);
      if ( v12 == (HANDLE)-1LL || !v4 )
      {
        result = RXactpOpenTargetKey(v3, 1, (const UNICODE_STRING *)(i + 2), &Handle);
        if ( result < 0 )
        {
          if ( result != STATUS_OBJECT_NAME_NOT_FOUND )
          {
            return result;
          }
          goto LABEL_11;
        }
        v12 = Handle;
        v8 = 1;
      }
      else
      {
        Handle = (HANDLE)*((_QWORD *)i + 5);
        v8 = 0;
      }
      v9 = NtDeleteKey(v12);
    }
    else
    {
      if ( i[1] != 2 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v7 = (HANDLE)*((_QWORD *)i + 5);
      if ( v7 == (HANDLE)-1LL || !v4 )
      {
        result = RXactpOpenTargetKey(v3, 2, (const UNICODE_STRING *)(i + 2), &Handle);
        if ( result < 0 )
        {
          return result;
        }
        v7 = Handle;
        v8 = 1;
      }
      else
      {
        Handle = (HANDLE)*((_QWORD *)i + 5);
        v8 = 0;
      }
      v9 = ZwSetValueKey(v7, (PCUNICODE_STRING)(i + 6), 0, i[12], *((PVOID *)i + 7), i[13]);
    }
    v10 = v9;
    if ( v8 )
    {
      NtClose(Handle);
    }
    if ( v10 < 0 )
    {
      return v10;
    }
LABEL_11:
    ++v2;
  }
  return 0;
}
