/*
 * XREFs of RtlUpcaseUnicodeToMultiByteN
 * Callers:
 *     RtlUpcaseUnicodeStringToAnsiString
 *     toupper
 * Callees:
 *     RtlpIsUtf8Process
 *     UpcaseUnicodeToMultiByteNHelper
 *     UpcaseUnicodeToSingleByteNHelper
 *     UpcaseUnicodeToUTF8NHelper
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS RtlUpcaseUnicodeToMultiByteN(
        PCHAR MultiByteString,
        ULONG MaxBytesInMultiByteString,
        PULONG BytesInMultiByteString,
        PCWCH UnicodeString,
        ULONG BytesInUnicodeString)
{
  ULONG v5; // edx
  CHAR *v6; // rcx
  unsigned int *v7; // r8
  unsigned __int16 *v8; // r9
  unsigned int v9; // r10d
  signed __int32 v11[8]; // [rsp+0h] [rbp-48h] BYREF

  if ( (unsigned __int8)RtlpIsUtf8Process(
                          MultiByteString,
                          *(_QWORD *)&MaxBytesInMultiByteString,
                          (_DWORD)BytesInMultiByteString) )
  {
    return UpcaseUnicodeToUTF8NHelper(v6, v5, v7, (__int64)v8, v9);
  }
  _InterlockedOr(v11, 0);
  if ( GlobalRtlNlsState.DBCSCodePage )
  {
    return UpcaseUnicodeToMultiByteNHelper((int)v6, v5, v7, v8, v9);
  }
  else
  {
    return UpcaseUnicodeToSingleByteNHelper(
             v6,
             v5,
             v7,
             v8,
             v9,
             (__int64)GlobalRtlNlsState.WideCharTable,
             (__int64)GlobalRtlNlsState.MultiByteTable);
  }
}
