/*
 * XREFs of RtlInitializeRXact
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     NtClose
 *     NtDeleteKey
 *     NtQueryValueKey
 *     RtlAbortRXact
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlInitUnicodeString
 *     RtlpNtQueryValueKey
 *     RXactpCommit
 *     ZwCreateKey
 *     ZwDeleteValueKey
 *     ZwSetValueKey
 */

NTSTATUS __fastcall RtlInitializeRXact(void *a1, char a2, __int64 *a3)
{
  NTSTATUS result; // eax
  _QWORD *Heap; // rax
  _QWORD *v8; // rcx
  HANDLE v9; // rax
  int v10; // ebx
  unsigned int *v11; // rbx
  NTSTATUS v12; // esi
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  ULONG ResultLength; // [rsp+48h] [rbp-B8h] BYREF
  int v15; // [rsp+4Ch] [rbp-B4h] BYREF
  ULONG Disposition; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING ValueName; // [rsp+58h] [rbp-A8h] BYREF
  int v18; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING v19; // [rsp+70h] [rbp-90h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-68h] BYREF
  _DWORD Data[6]; // [rsp+C8h] [rbp-38h] BYREF
  char KeyValueInformation[128]; // [rsp+E0h] [rbp-20h] BYREF

  *(_QWORD *)&v19.Length = 0LL;
  v19.Buffer = 0LL;
  v15 = 12;
  RtlInitUnicodeString(&DestinationString, L"RXACT");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = a1;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_OPENIF;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwCreateKey(&KeyHandle, 0x3001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
  if ( result < 0 )
  {
    return result;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x20uLL);
  *a3 = (__int64)Heap;
  v8 = Heap;
  if ( !Heap )
  {
    NtDeleteKey(KeyHandle);
    NtClose(KeyHandle);
    return STATUS_NO_MEMORY;
  }
  v9 = KeyHandle;
  v8[3] = 0LL;
  v8[1] = v9;
  *v8 = a1;
  *((_BYTE *)v8 + 16) = 1;
  if ( Disposition == 1 )
  {
    Data[0] = 1;
    v10 = ZwSetValueKey(KeyHandle, &v19, 0, 0, Data, 0xCu);
    if ( v10 >= 0 )
    {
      return STATUS_RXACT_STATE_CREATED;
    }
    NtDeleteKey(KeyHandle);
    goto LABEL_15;
  }
  v10 = RtlpNtQueryValueKey(KeyHandle, &v18, Data, &v15);
  if ( v10 < 0 )
  {
LABEL_15:
    NtClose(KeyHandle);
    goto LABEL_17;
  }
  if ( v15 != 12 || Data[0] != 1 )
  {
    v10 = -1073741736;
    goto LABEL_15;
  }
  RtlInitUnicodeString(&ValueName, L"Log");
  if ( NtQueryValueKey(KeyHandle, &ValueName, KeyValueBasicInformation, KeyValueInformation, 0x80u, &ResultLength) < 0 )
  {
    return 0;
  }
  if ( !a2 )
  {
    return STATUS_RXACT_COMMIT_NECESSARY;
  }
  result = NtQueryValueKey(KeyHandle, &ValueName, KeyValueFullInformation, 0LL, 0, &ResultLength);
  if ( result == STATUS_BUFFER_TOO_SMALL )
  {
    v11 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ResultLength);
    if ( v11 )
    {
      v12 = NtQueryValueKey(KeyHandle, &ValueName, KeyValueFullInformation, v11, ResultLength, &ResultLength);
      if ( v12 >= 0 )
      {
        *(_QWORD *)(*a3 + 24) = (char *)v11 + v11[2];
        *(_BYTE *)(*a3 + 16) = 0;
        v12 = RXactpCommit(*a3);
        if ( v12 >= 0 )
        {
          ZwDeleteValueKey(KeyHandle, &ValueName);
          *(_QWORD *)(*a3 + 24) = v11;
          return RtlAbortRXact(*a3);
        }
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
      v10 = v12;
LABEL_17:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)*a3);
      return v10;
    }
    return STATUS_NO_MEMORY;
  }
  return result;
}
