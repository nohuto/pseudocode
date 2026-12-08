/*
 * XREFs of RtlpGetCodePageData
 * Callers:
 *     RtlMultiByteToUnicodeN
 *     RtlOemToUnicodeN
 *     RtlUnicodeToOemN
 * Callees:
 *     RtlpIsUtf8Process
 */

_CPTABLEINFO *__fastcall RtlpGetCodePageData(unsigned int a1)
{
  _CPTABLEINFO *v2; // rdx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( a1 <= 1 && RtlpIsUtf8Process() )
  {
    return &Utf8TableInfo;
  }
  _InterlockedOr(v3, 0);
  if ( !a1 || a1 == GlobalRtlNlsState.CodePage )
  {
    return &GlobalRtlNlsState;
  }
  if ( a1 == 1 )
  {
    return &CodePageTable;
  }
  v2 = &CodePageTable;
  if ( a1 != CodePageTable.CodePage )
  {
    return &Utf8TableInfo;
  }
  return v2;
}
