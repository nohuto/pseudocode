/*
 * XREFs of MiAllocateImportList
 * Callers:
 *     MiAddEntryToImportList
 *     MiCompressImportList
 *     MiPrepareImportList
 * Callees:
 *     MiAllocatePool
 */

_QWORD *__fastcall MiAllocateImportList(unsigned __int64 a1)
{
  _QWORD *result; // rax

  if ( a1 > 0x1FFFFFFE )
  {
    return 0LL;
  }
  result = MiAllocatePool(256LL, (unsigned int)(8 * a1 + 8), 0x54446D4Du);
  if ( result )
  {
    *result = a1;
  }
  return result;
}
