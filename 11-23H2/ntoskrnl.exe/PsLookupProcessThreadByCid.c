/*
 * XREFs of PsLookupProcessThreadByCid
 * Callers:
 *     NtSetSystemInformation
 *     PsOpenProcess
 *     PsOpenThread
 * Callees:
 *     ObfDereferenceObject
 *     ObfReferenceObjectWithTag
 *     PsLookupThreadByThreadId
 */

NTSTATUS __fastcall PsLookupProcessThreadByCid(UNICODE_STRING *a1, _QWORD *a2, _QWORD *a3)
{
  NTSTATUS result; // eax
  PVOID v7; // rdi
  void *v8; // rbx
  PVOID Object; // [rsp+30h] [rbp+8h] BYREF

  Object = 0LL;
  result = PsLookupThreadByThreadId(a1->Buffer, (PETHREAD *)&Object);
  if ( result >= 0 )
  {
    v7 = Object;
    if ( *((_QWORD *)Object + 153) == *(_QWORD *)&a1->Length )
    {
      if ( a2 )
      {
        v8 = (void *)*((_QWORD *)Object + 68);
        ObfReferenceObjectWithTag(v8, 'tlfD');
        *a2 = v8;
      }
      *a3 = v7;
      return 0;
    }
    else
    {
      ObfDereferenceObject(Object);
      return STATUS_INVALID_CID;
    }
  }
  return result;
}
