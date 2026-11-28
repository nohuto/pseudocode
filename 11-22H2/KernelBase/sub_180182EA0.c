/*
 * XREFs of sub_180182EA0 @ 0x180182EA0
 * Callers:
 *     sub_180182B2C @ 0x180182B2C (sub_180182B2C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180182EA0(wchar_t *String)
{
  __int64 v1; // rbx
  ULONG BytesInMultiByteString; // [rsp+38h] [rbp+10h] BYREF

  v1 = -1LL;
  do
    ++v1;
  while ( String[v1] );
  if ( RtlUnicodeToMultiByteSize(&BytesInMultiByteString, String, 2 * v1) >= 0
    && BytesInMultiByteString - 1 <= 0xE
    && wcscspn(String, asc_180355560) >= (unsigned int)v1
    && *String != 32
    && String[(unsigned int)(v1 - 1)] != 32 )
  {
    return 1LL;
  }
  RtlSetLastWin32Error(0x57u);
  return 0LL;
}
