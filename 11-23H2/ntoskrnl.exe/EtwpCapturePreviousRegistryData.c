/*
 * XREFs of EtwpCapturePreviousRegistryData
 * Callers:
 *     EtwpRegTraceCallback
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ObOpenObjectByPointer
 *     ZwClose
 *     ZwQueryValueKey
 */

void __fastcall EtwpCapturePreviousRegistryData(__int64 a1)
{
  void *v2; // rcx
  PVOID Pool2; // rbx
  ULONG Length; // eax
  NTSTATUS v5; // eax
  UNICODE_STRING ValueName; // [rsp+40h] [rbp-10h] BYREF
  SIZE_T NumberOfBytes; // [rsp+60h] [rbp+10h] BYREF
  HANDLE KeyHandle; // [rsp+68h] [rbp+18h] BYREF

  KeyHandle = 0LL;
  LODWORD(NumberOfBytes) = 0;
  v2 = *(void **)a1;
  Pool2 = 0LL;
  ValueName = 0LL;
  ValueName = *(UNICODE_STRING *)*(_QWORD *)(a1 + 8);
  if ( ObOpenObjectByPointer(v2, 0x200u, 0LL, 0x20019u, (POBJECT_TYPE)CmKeyObjectType, 0, &KeyHandle) >= 0 )
  {
    do
    {
      Length = NumberOfBytes;
      if ( (_DWORD)NumberOfBytes )
      {
        if ( Pool2 )
        {
          ExFreePoolWithTag(Pool2, 0);
          Length = NumberOfBytes;
        }
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, Length, '1wtE');
        if ( !Pool2 )
        {
          goto LABEL_13;
        }
        Length = NumberOfBytes;
      }
      v5 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, Pool2, Length, (PULONG)&NumberOfBytes);
    }
    while ( v5 == STATUS_BUFFER_OVERFLOW || v5 == STATUS_BUFFER_TOO_SMALL );
    if ( v5 < 0 )
    {
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
    }
    else
    {
      *(_QWORD *)(a1 + 40) = Pool2;
    }
  }
LABEL_13:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
}
