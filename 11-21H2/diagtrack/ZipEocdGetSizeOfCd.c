/*
 * XREFs of ZipEocdGetSizeOfCd @ 0x18030882C
 * Callers:
 *     ZipReaderParseFile @ 0x180307830 (ZipReaderParseFile.c)
 *     ZippEocdVerify @ 0x180308EAC (ZippEocdVerify.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ZipEocdGetSizeOfCd(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 56) == 101075792 && *(_DWORD *)(a1 + 20) == -1 )
    return *(_QWORD *)(a1 + 104);
  else
    return *(unsigned int *)(a1 + 20);
}
