/*
 * XREFs of RtlApplyRXact
 * Callers:
 *     <none>
 * Callees:
 *     RtlAbortRXact
 *     RtlInitUnicodeString
 *     RXactpCommit
 *     ZwDeleteValueKey
 *     ZwFlushKey
 *     ZwSetValueKey
 */

NTSTATUS __fastcall RtlApplyRXact(__int64 a1)
{
  void *v1; // rbx
  NTSTATUS result; // eax
  NTSTATUS v4; // edi
  void *v5; // rcx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  v1 = *(void **)(a1 + 8);
  RtlInitUnicodeString(&DestinationString, L"Log");
  result = ZwSetValueKey(v1, &DestinationString, 0, 3u, *(PVOID *)(a1 + 24), *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL));
  if ( result >= 0 )
  {
    v4 = ZwFlushKey(v1);
    if ( v4 < 0 )
    {
      v5 = v1;
LABEL_4:
      ZwDeleteValueKey(v5, &DestinationString);
      return v4;
    }
    v4 = RXactpCommit(a1);
    v5 = v1;
    if ( v4 < 0 )
    {
      goto LABEL_4;
    }
    ZwDeleteValueKey(v1, &DestinationString);
    RtlAbortRXact(a1);
    return 0;
  }
  return result;
}
