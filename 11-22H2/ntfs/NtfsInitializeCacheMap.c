/*
 * XREFs of NtfsInitializeCacheMap @ 0x1C0006D8C
 * Callers:
 *     NtfsCachedRead @ 0x1C0006EE4 (NtfsCachedRead.c)
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C016BDE8 (NtfsDeleteInternalAttributeStream.c)
 */

__int64 __fastcall NtfsInitializeCacheMap(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 a4, __int64 a5)
{
  int v6; // edi
  __int64 result; // rax
  int v8; // edx
  __int64 v9; // [rsp+30h] [rbp-28h]

  v6 = 0;
  HIDWORD(v9) = (*(_DWORD *)(a5 + 192) & 0x20000) != 0;
  LODWORD(v9) = 1;
  CcInitializeCacheMapEx2(a2, a3, a4, &dword_1C00A8050, a5, HIDWORD(v9), v9, 0);
  result = 16LL;
  if ( NtfsDiskAccountingEnabled )
    v6 = 16;
  v8 = v6 | 0x10000000;
  if ( (*(_DWORD *)(a5 + 496) & 0x10000000) == 0 )
    v8 = v6;
  if ( v8 )
    return CcSetAdditionalCacheAttributesEx(a2);
  return result;
}
