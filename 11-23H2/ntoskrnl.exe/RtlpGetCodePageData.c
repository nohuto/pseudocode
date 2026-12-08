/*
 * XREFs of RtlpGetCodePageData
 * Callers:
 *     RtlMultiByteToUnicodeN
 *     RtlOemToUnicodeN
 *     RtlUnicodeToOemN
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     RtlpIsUtf8Process
 */

__int128 *__fastcall RtlpGetCodePageData(__int64 a1)
{
  int v1; // ebx
  char *CurrentServerSiloGlobals; // rax
  __int128 *result; // rax
  signed __int32 v4[10]; // [rsp+0h] [rbp-28h] BYREF

  v1 = a1;
  if ( (unsigned int)a1 <= 1 )
  {
    LOBYTE(a1) = (_DWORD)a1 == 1;
    if ( RtlpIsUtf8Process(a1) )
    {
      return (__int128 *)&Utf8TableInfo;
    }
  }
  _InterlockedOr(v4, 0);
  CurrentServerSiloGlobals = (char *)PsGetCurrentServerSiloGlobals();
  if ( !v1 || v1 == *((unsigned __int16 *)CurrentServerSiloGlobals + 532) )
  {
    return (__int128 *)(CurrentServerSiloGlobals + 1064);
  }
  result = (__int128 *)(CurrentServerSiloGlobals + 1128);
  if ( v1 != 1 && v1 != *(unsigned __int16 *)result )
  {
    return (__int128 *)&Utf8TableInfo;
  }
  return result;
}
