/*
 * XREFs of AslStringUpcaseToMultiByteN
 * Callers:
 *     SdbpFindFirstIndexedWildCardTag
 *     SdbpFindNextIndexedWildCardTag
 * Callees:
 *     AslAlloc
 *     AslLogCallPrintf
 *     ExFreePoolWithTag
 *     RtlInitUnicodeString
 *     RtlUpcaseUnicodeString
 */

__int64 __fastcall AslStringUpcaseToMultiByteN(__int64 a1, __int64 a2, const WCHAR *a3)
{
  unsigned __int16 MaximumLength; // bx
  __int64 v5; // rcx
  wchar_t *Buffer; // rdi
  unsigned int v7; // ebx
  NTSTATUS v8; // eax
  __int64 v9; // rax
  unsigned __int64 v10; // r8
  __int64 v11; // rdx
  wchar_t v12; // cx
  __int16 v13; // cx
  UNICODE_STRING v15; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF

  DestinationString = 0LL;
  *(_QWORD *)&v15.Length = 0LL;
  RtlInitUnicodeString(&DestinationString, a3);
  MaximumLength = DestinationString.MaximumLength;
  v15.Buffer = (wchar_t *)AslAlloc(v5, DestinationString.MaximumLength);
  Buffer = v15.Buffer;
  if ( v15.Buffer )
  {
    v15.MaximumLength = MaximumLength;
    v15.Length = 0;
    v8 = RtlUpcaseUnicodeString(&v15, &DestinationString, 0);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v9 = 0LL;
      v10 = (unsigned __int64)v15.Length >> 1;
      v11 = 0LL;
      Buffer = v15.Buffer;
      if ( v10 )
      {
        while ( 1 )
        {
          v12 = Buffer[v11];
          *(_BYTE *)(v9 + a1) = v12;
          if ( (unsigned __int64)++v9 >= 0x104 )
          {
            break;
          }
          v13 = HIBYTE(v12);
          if ( (_BYTE)v13 )
          {
            *(_BYTE *)(v9 + a1) = v13;
            if ( (unsigned __int64)++v9 >= 0x104 )
            {
              break;
            }
          }
          if ( ++v11 >= v10 )
          {
            goto LABEL_10;
          }
        }
        v7 = -1073741789;
        AslLogCallPrintf(
          1LL,
          (__int64)"AslStringUpcaseToMultiByteN",
          1102LL,
          (__int64)"Failed to convert to ANSI [%x]",
          -1073741789);
      }
      else
      {
LABEL_10:
        *(_BYTE *)(v9 + a1) = 0;
        v7 = 0;
      }
    }
    else
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"AslStringUpcaseToMultiByteN",
        1064LL,
        (__int64)"RtlUpcaseUnicodeString failed [%x]",
        v8);
      Buffer = v15.Buffer;
    }
  }
  else
  {
    v7 = -1073741801;
    AslLogCallPrintf(1LL, (__int64)"AslStringUpcaseToMultiByteN", 1055LL, (__int64)"Out of memory");
  }
  if ( Buffer )
  {
    ExFreePoolWithTag(Buffer, 'tpPA');
  }
  return v7;
}
