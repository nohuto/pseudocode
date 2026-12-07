/*
 * XREFs of RtlUnicodeToMultiByteSize
 * Callers:
 *     RtlUnicodeStringToAnsiString
 *     RtlxUnicodeStringToOemSize
 *     wcstombs
 * Callees:
 *     RtlUnicodeToUTF8N
 */

NTSTATUS __stdcall RtlUnicodeToMultiByteSize(
        PULONG BytesInMultiByteString,
        PWCH UnicodeString,
        ULONG BytesInUnicodeString)
{
  PWCH v3; // r9
  ULONG v4; // edx
  ULONG i; // r8d
  __int64 v7; // rax
  signed __int32 v8[8]; // [rsp+0h] [rbp-38h] BYREF

  v3 = UnicodeString;
  _InterlockedOr(v8, 0);
  if ( GlobalRtlNlsState.CodePage == 0xFDE9 || CodePageTable.CodePage == 0xFDE9 )
  {
    if ( BytesInUnicodeString )
    {
      RtlUnicodeToUTF8N(0LL, 0, BytesInMultiByteString, UnicodeString, BytesInUnicodeString);
    }
    else
    {
      *BytesInMultiByteString = 0;
    }
  }
  else
  {
    _InterlockedOr(v8, 0);
    v4 = 0;
    if ( GlobalRtlNlsState.DBCSCodePage )
    {
      for ( i = BytesInUnicodeString >> 1; i; --i )
      {
        v7 = *v3++;
        v4 += (HIBYTE(*((_WORD *)GlobalRtlNlsState.WideCharTable + v7)) != 0) + 1;
      }
    }
    else
    {
      v4 = BytesInUnicodeString >> 1;
    }
    *BytesInMultiByteString = v4;
  }
  return 0;
}
