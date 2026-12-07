/*
 * XREFs of RtlpGetCodePageData
 * Callers:
 *     RtlMultiByteToUnicodeN
 *     RtlOemToUnicodeN
 *     RtlUnicodeToOemN
 * Callees:
 *     RtlpIsUtf8Process
 */

_CPTABLEINFO *__fastcall RtlpGetCodePageData(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _CPTABLEINFO *v5; // rdx
  signed __int32 v6[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( (unsigned int)a1 <= 1 && (unsigned __int8)RtlpIsUtf8Process(a1, a2, a3, a4) )
  {
    return &Utf8TableInfo;
  }
  _InterlockedOr(v6, 0);
  if ( !(_DWORD)a1 || (_DWORD)a1 == GlobalRtlNlsState.CodePage )
  {
    return &GlobalRtlNlsState;
  }
  if ( (_DWORD)a1 == 1 )
  {
    return &CodePageTable;
  }
  v5 = &CodePageTable;
  if ( (_DWORD)a1 != CodePageTable.CodePage )
  {
    return &Utf8TableInfo;
  }
  return v5;
}
