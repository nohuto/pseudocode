/*
 * XREFs of BiGetKeyName
 * Callers:
 *     BiBindEfiEntries
 *     BiCreateBootEntry
 *     BiGetObjectIdentifier
 * Callees:
 *     BiSanitizeHandle
 *     BiZwQueryKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall BiGetKeyName(void *a1, _QWORD *a2)
{
  unsigned int i; // r14d
  unsigned int *Pool2; // rsi
  NTSTATUS Key; // eax
  NTSTATUS v7; // ebx
  _WORD *v8; // rax
  _WORD *v9; // r15
  SIZE_T NumberOfBytes; // [rsp+88h] [rbp+20h] BYREF

  for ( i = 0; ; ++i )
  {
    a1 = (void *)BiSanitizeHandle((__int64)a1);
    Pool2 = 0LL;
    LODWORD(NumberOfBytes) = 0;
    Key = BiZwQueryKey(a1, KeyBasicInformation, 0LL, 0, (PULONG)&NumberOfBytes);
    v7 = Key;
    if ( Key == STATUS_BUFFER_TOO_SMALL )
    {
      Pool2 = (unsigned int *)ExAllocatePool2(
                                POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED,
                                (unsigned int)NumberOfBytes,
                                'KDCB');
      if ( !Pool2 )
      {
        goto LABEL_13;
      }
      v7 = BiZwQueryKey(a1, KeyBasicInformation, Pool2, NumberOfBytes, (PULONG)&NumberOfBytes);
      if ( v7 < 0 )
      {
        goto LABEL_7;
      }
      v8 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, Pool2[3] + 2LL, 'KDCB');
      v9 = v8;
      if ( v8 )
      {
        memmove(v8, Pool2 + 4, Pool2[3]);
        v9[(unsigned __int64)Pool2[3] >> 1] = 0;
        *a2 = v9;
      }
      else
      {
LABEL_13:
        v7 = STATUS_INSUFFICIENT_RESOURCES;
      }
    }
    else if ( Key >= 0 )
    {
      v7 = STATUS_INVALID_PARAMETER;
    }
LABEL_7:
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 'KDCB');
    }
    if ( v7 == STATUS_NO_LOG_SPACE )
    {
      __debugbreak();
      if ( i < 5 )
      {
        continue;
      }
    }
    break;
  }
  return (unsigned int)v7;
}
