/*
 * XREFs of PopCloneUnicodeString
 * Callers:
 *     PopDirectedDripsDiagCreateDeviceDescription
 *     PopQueryMostRecentWakeSourceInfo
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlUnicodeStringCopy
 */

__int64 __fastcall PopCloneUnicodeString(PCUNICODE_STRING SourceString, PUNICODE_STRING DestinationString)
{
  unsigned int v2; // ebx
  wchar_t *Buffer; // r8
  unsigned int Length; // eax
  unsigned int v7; // eax
  unsigned int v8; // r14d
  wchar_t *Pool2; // rax
  wchar_t *v10; // rbp
  NTSTATUS v11; // edi

  v2 = 0;
  *DestinationString = 0LL;
  Buffer = SourceString->Buffer;
  if ( Buffer )
  {
    Length = SourceString->Length;
    if ( Length >= 2 )
    {
      v7 = Length >> 1;
      v8 = 2 * v7 + 2;
      if ( !Buffer[v7 - 1] )
      {
        v8 = 2 * v7;
      }
      if ( v8 < 0xFFFF )
      {
        Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v8, 'gidP');
        v10 = Pool2;
        if ( Pool2 )
        {
          DestinationString->Buffer = Pool2;
          DestinationString->Length = 0;
          DestinationString->MaximumLength = v8;
          v11 = RtlUnicodeStringCopy(DestinationString, SourceString);
          if ( v11 < 0 )
          {
            ExFreePoolWithTag(v10, 'gidP');
            return (unsigned int)v11;
          }
        }
        else
        {
          return (unsigned int)-1073741670;
        }
      }
      else
      {
        return (unsigned int)-2147483643;
      }
    }
  }
  return v2;
}
