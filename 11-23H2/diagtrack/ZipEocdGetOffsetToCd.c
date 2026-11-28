/*
 * XREFs of ZipEocdGetOffsetToCd @ 0x1803436F8
 * Callers:
 *     ZipReaderParseFile @ 0x180342700 (ZipReaderParseFile.c)
 *     ZippEocdVerify @ 0x180343D98 (ZippEocdVerify.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ZipEocdGetOffsetToCd(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 56) == 101075792 && *(_DWORD *)(a1 + 24) == -1 )
    return *(_QWORD *)(a1 + 112);
  else
    return *(unsigned int *)(a1 + 24);
}
