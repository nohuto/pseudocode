/*
 * XREFs of NtfsFillBasicInfo @ 0x1C0025770
 * Callers:
 *     NtfsFastQueryBasicInfo @ 0x1C015A160 (NtfsFastQueryBasicInfo.c)
 *     NtfsQueryBasicInfo @ 0x1C015A358 (NtfsQueryBasicInfo.c)
 *     NtfsAddFileEntryToBuffer @ 0x1C01DBF9A (NtfsAddFileEntryToBuffer.c)
 * Callees:
 *     NtfsGetFileAttributesForScb @ 0x1C015A4A4 (NtfsGetFileAttributesForScb.c)
 */

__int64 __fastcall NtfsFillBasicInfo(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax

  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 192);
  *(_QWORD *)a1 = *a4;
  *(_QWORD *)(a1 + 16) = a4[1];
  *(_QWORD *)(a1 + 24) = a4[2];
  result = NtfsGetFileAttributesForScb(a3, a4);
  *(_DWORD *)(a1 + 32) = result;
  return result;
}
