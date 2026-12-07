/*
 * XREFs of SdbMakeIndexKeyFromStringEx
 * Callers:
 *     SdbFindFirstStringIndexedTag
 *     SdbMergeIsEntryUpdated
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     RtlCopyUnicodeString
 *     RtlInitUnicodeString
 *     RtlUpcaseUnicodeString
 */

__int64 __fastcall SdbMakeIndexKeyFromStringEx(PCWSTR SourceString, char a2)
{
  unsigned __int64 v2; // rax
  char *v3; // rdi
  __int64 v4; // rbx
  unsigned __int16 *v6; // r14
  int v7; // edx
  const WCHAR *v8; // rdx
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // rdx
  bool v12; // cc
  unsigned __int64 v13; // rax
  char v14; // cl
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  unsigned __int16 v17; // cx
  __int16 v18; // cx
  UNICODE_STRING SourceStringa; // [rsp+38h] [rbp-19h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-9h] BYREF
  UNICODE_STRING v21; // [rsp+58h] [rbp+7h] BYREF
  _BYTE v22[16]; // [rsp+68h] [rbp+17h] BYREF
  char v23; // [rsp+78h] [rbp+27h] BYREF

  v2 = -1LL;
  v3 = (char *)&v21.MaximumLength + 5;
  v4 = 0LL;
  do
  {
    ++v2;
  }
  while ( SourceString[v2] );
  v6 = (unsigned __int16 *)v22;
  v7 = a2 & 2;
  DestinationString = 0LL;
  SourceStringa = 0LL;
  v21 = 0LL;
  if ( v2 > 8 && v7 )
  {
    v8 = &SourceString[v2 - 8];
  }
  else
  {
    v8 = SourceString;
  }
  RtlInitUnicodeString(&DestinationString, v8);
  SourceStringa.Buffer = (wchar_t *)&v23;
  SourceStringa.MaximumLength = 16;
  RtlCopyUnicodeString(&SourceStringa, &DestinationString);
  v21.MaximumLength = 16;
  v21.Buffer = (wchar_t *)v22;
  if ( RtlUpcaseUnicodeString(&v21, &SourceStringa, 0) < 0 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbMakeIndexKeyFromStringEx",
      1210LL,
      (__int64)"Failed to upcase unicode string \"%ws\"",
      SourceString);
    return 0LL;
  }
  v10 = 0LL;
  v11 = (unsigned __int64)v21.Length >> 1;
  if ( v11 )
  {
    while ( 1 )
    {
      v12 = v11 <= 8;
      if ( v11 >= 8 )
      {
        break;
      }
      v13 = v10++;
      v14 = HIBYTE(v21.Buffer[v13]);
      v15 = v11 + 1;
      if ( !v14 )
      {
        v15 = v11;
      }
      v11 = v15;
      if ( v10 >= (unsigned __int64)v21.Length >> 1 )
      {
        goto LABEL_15;
      }
    }
  }
  else
  {
LABEL_15:
    v12 = v11 <= 8;
  }
  if ( !v12 )
  {
    return 0LL;
  }
  *(_QWORD *)&v21.Length = 0LL;
  v16 = 0LL;
  if ( v11 )
  {
    do
    {
      v17 = *v6++;
      *v3-- = v17;
      v18 = HIBYTE(v17);
      if ( (_BYTE)v18 )
      {
        if ( v16 < 7 )
        {
          *v3-- = v18;
          ++v16;
        }
      }
      ++v16;
    }
    while ( v16 < v11 );
    return *(_QWORD *)&v21.Length;
  }
  return v4;
}
