/*
 * XREFs of RegRetrieveValueInfo
 * Callers:
 *     TelemetryData_pInitWerContext
 * Callees:
 *     <none>
 */

__int64 __fastcall RegRetrieveValueInfo(HANDLE KeyHandle, PUNICODE_STRING ValueName, _QWORD *a3)
{
  PVOID Pool2; // rbx
  ULONG Length; // esi
  NTSTATUS v8; // eax
  int v9; // edi
  ULONG ResultLength; // [rsp+60h] [rbp+18h] BYREF

  Pool2 = 0LL;
  *a3 = 0LL;
  Length = 1024;
  while ( 1 )
  {
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 'taDT');
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, Length, 'taDT');
    if ( !Pool2 )
    {
      break;
    }
    ResultLength = 0;
    v8 = ZwQueryValueKey(KeyHandle, ValueName, KeyValuePartialInformation, Pool2, Length, &ResultLength);
    Length = ResultLength;
    v9 = v8;
    if ( v8 != STATUS_BUFFER_OVERFLOW && v8 != STATUS_BUFFER_TOO_SMALL )
    {
      goto LABEL_9;
    }
  }
  v9 = -1073741670;
LABEL_9:
  if ( v9 < 0 )
  {
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 'taDT');
    }
    Pool2 = 0LL;
  }
  *a3 = Pool2;
  return (unsigned int)v9;
}
