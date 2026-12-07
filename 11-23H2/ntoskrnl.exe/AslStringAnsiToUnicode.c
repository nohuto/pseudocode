/*
 * XREFs of AslStringAnsiToUnicode
 * Callers:
 *     AslpFileGet16BitDescription
 *     AslpFileGet16BitModuleName
 *     AslpFileGetClrVersionAttribute
 *     AslpFileGetExportName
 * Callees:
 *     AslAlloc
 *     AslLogCallPrintf
 *     ExFreePoolWithTag
 *     RtlAnsiStringToUnicodeString
 *     RtlInitAnsiString
 *     RtlxOemStringToUnicodeSize
 */

__int64 __fastcall AslStringAnsiToUnicode(wchar_t **a1, const char *a2)
{
  ULONG v3; // eax
  __int64 v4; // rcx
  unsigned __int16 v5; // si
  unsigned int v6; // edi
  wchar_t *Buffer; // rbx
  NTSTATUS v8; // eax
  UNICODE_STRING v10; // [rsp+30h] [rbp-20h] BYREF
  STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF

  DestinationString = 0LL;
  RtlInitAnsiString(&DestinationString, a2);
  v3 = RtlxOemStringToUnicodeSize(&DestinationString);
  v5 = v3;
  *a1 = 0LL;
  v10 = 0LL;
  if ( v3 > 0xFFFF )
  {
    v6 = -1073741811;
    AslLogCallPrintf(
      1LL,
      (__int64)"AslStringAnsiToUnicode",
      397LL,
      (__int64)"Ansi string is too long to convert at %d",
      v3);
LABEL_3:
    Buffer = v10.Buffer;
    goto LABEL_9;
  }
  v10.Buffer = (wchar_t *)AslAlloc(v4, v3);
  Buffer = v10.Buffer;
  if ( v10.Buffer )
  {
    v10.MaximumLength = v5;
    v10.Length = 0;
    v8 = RtlAnsiStringToUnicodeString(&v10, &DestinationString, 0);
    v6 = v8;
    if ( v8 < 0 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"AslStringAnsiToUnicode",
        413LL,
        (__int64)"RtlAnsiStringToUnicodeString failed [%x]",
        v8);
      goto LABEL_3;
    }
    Buffer = 0LL;
    *a1 = v10.Buffer;
    v6 = 0;
  }
  else
  {
    v6 = -1073741801;
    AslLogCallPrintf(1LL, (__int64)"AslStringAnsiToUnicode", 404LL, (__int64)"Out of memory");
  }
LABEL_9:
  if ( Buffer )
  {
    ExFreePoolWithTag(Buffer, 'tpPA');
  }
  return v6;
}
