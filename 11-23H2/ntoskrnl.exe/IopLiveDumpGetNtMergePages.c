/*
 * XREFs of IopLiveDumpGetNtMergePages
 * Callers:
 *     IopLiveDumpWriteDumpFileWithExtraPages
 * Callees:
 *     IopLiveDumpGetCapturePagesNoLock
 */

ULONG64 __fastcall IopLiveDumpGetNtMergePages(_RTL_BITMAP_EX *a1, __int64 a2, _QWORD *a3, _DWORD *a4, _QWORD *a5)
{
  ULONG64 result; // rax

  result = IopLiveDumpGetCapturePagesNoLock(a1 + 34, (__int64)&a1[42].Buffer, a2, BufferChunkSizeInPages, a4, a5);
  if ( *a4 )
  {
    result = a1[47].SizeOfBitMap;
    *a3 = *(_QWORD *)(result + 8LL * *a5);
  }
  return result;
}
