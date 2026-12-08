/*
 * XREFs of EfspAquirePFileStream
 * Callers:
 *     EfsGetEfsStreamInfo
 *     EfspConstructNewPfileHeader
 *     EfspGetEfsStreamForWrite
 *     EfspGetHeaderType
 *     EfsSetEfsStreamInfo
 * Callees:
 *     EfspTraceLogAssert
 */

__int64 __fastcall EfspAquirePFileStream(UUID *a1, _QWORD *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a1->Data1 >= 0x5A )
  {
    *a2 = a1 + 2;
  }
  else
  {
    v2 = -1073739509;
    EfspTraceLogAssert((__int64)a1, 6, 4311, -1073739509);
  }
  return v2;
}
