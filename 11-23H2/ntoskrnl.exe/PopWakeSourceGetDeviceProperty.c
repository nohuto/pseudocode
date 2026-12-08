/*
 * XREFs of PopWakeSourceGetDeviceProperty
 * Callers:
 *     PopProcessWakeSourceWork
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoGetDeviceProperty
 */

void __fastcall PopWakeSourceGetDeviceProperty(
        UNICODE_STRING *a1,
        DEVICE_REGISTRY_PROPERTY a2,
        struct _DEVICE_OBJECT *a3)
{
  PVOID Pool2; // rbx
  __int64 v7; // rax
  SIZE_T NumberOfBytes; // [rsp+68h] [rbp+20h] BYREF

  LODWORD(NumberOfBytes) = 0;
  if ( IoGetDeviceProperty(a3, a2, 0, 0LL, (PULONG)&NumberOfBytes) == STATUS_BUFFER_TOO_SMALL )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, ' meM');
    if ( Pool2 )
    {
      if ( IoGetDeviceProperty(a3, a2, NumberOfBytes, Pool2, (PULONG)&NumberOfBytes) < 0 )
      {
        ExFreePoolWithTag(Pool2, ' meM');
      }
      else
      {
        a1->MaximumLength = NumberOfBytes;
        v7 = -1LL;
        do
        {
          ++v7;
        }
        while ( *((_WORD *)Pool2 + v7) );
        a1->Buffer = (wchar_t *)Pool2;
        a1->Length = 2 * v7;
      }
    }
  }
}
