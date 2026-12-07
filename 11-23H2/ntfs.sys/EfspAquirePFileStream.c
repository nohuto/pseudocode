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

__int64 __fastcall EfspAquirePFileStream(_DWORD *a1, _QWORD *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( *a1 >= 0x5Au )
  {
    *a2 = a1 + 8;
  }
  else
  {
    v2 = -1073739509;
    EfspTraceLogAssert((__int64)a1, 6, 4311, -1073739509);
  }
  return v2;
}
