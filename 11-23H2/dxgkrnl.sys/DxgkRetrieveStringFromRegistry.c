/*
 * XREFs of DxgkRetrieveStringFromRegistry
 * Callers:
 *     ?FindBlockListStrings@@YAJPEAGIIPEBGW4_QAI_DRIVERVERSION@@PEAIPEAU_UNICODE_STRING@@@Z
 *     DpiFdoStartAdapter
 *     DpiGetAdapterInfo
 * Callees:
 *     memmove
 */

NTSTATUS __fastcall DxgkRetrieveStringFromRegistry(HANDLE KeyHandle, PUNICODE_STRING ValueName, __int64 a3)
{
  NTSTATUS result; // eax
  _DWORD *Pool2; // rax
  _DWORD *v8; // rdi
  NTSTATUS ValueKey; // ebx
  int v10; // ebp
  __int64 v11; // rbx
  __int16 v12; // si
  ULONG ResultLength[14]; // [rsp+30h] [rbp-38h] BYREF
  SIZE_T NumberOfBytes; // [rsp+88h] [rbp+20h] BYREF

  LODWORD(NumberOfBytes) = 0;
  ResultLength[0] = 0;
  result = ZwQueryValueKey(KeyHandle, ValueName, KeyValuePartialInformation, 0LL, 0, (PULONG)&NumberOfBytes);
  if ( result != STATUS_BUFFER_TOO_SMALL && result != STATUS_BUFFER_OVERFLOW )
  {
    if ( result >= 0 )
    {
      return STATUS_UNSUCCESSFUL;
    }
    return result;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'trpD');
  v8 = Pool2;
  if ( !Pool2 )
  {
    return STATUS_NO_MEMORY;
  }
  ValueKey = ZwQueryValueKey(KeyHandle, ValueName, KeyValuePartialInformation, Pool2, NumberOfBytes, ResultLength);
  if ( ValueKey < 0 )
  {
LABEL_19:
    ExFreePoolWithTag(v8, 0);
    return ValueKey;
  }
  v10 = v8[1];
  if ( v10 != 7 && v10 != 1 )
  {
    ValueKey = STATUS_OBJECT_TYPE_MISMATCH;
    goto LABEL_19;
  }
  v11 = (unsigned int)v8[2];
  ResultLength[0] = v11;
  if ( (_DWORD)v11 && (v12 = NumberOfBytes, (unsigned int)v11 <= (int)NumberOfBytes - 12) )
  {
    if ( (unsigned int)v11 > 0xFFFC )
    {
      v11 = 65532LL;
    }
    ResultLength[0] = v11;
    memmove(v8, v8 + 3, (unsigned int)v11);
    if ( v10 != 7 )
    {
      *(_WORD *)((char *)v8 + v11) = 0;
      v12 = NumberOfBytes;
      LOWORD(v11) = LOWORD(ResultLength[0]) + 2;
    }
    *(_WORD *)(a3 + 2) = v12;
    result = 0;
    *(_WORD *)a3 = v11;
    *(_QWORD *)(a3 + 8) = v8;
  }
  else
  {
    ExFreePoolWithTag(v8, 0);
    return STATUS_OBJECT_NAME_NOT_FOUND;
  }
  return result;
}
