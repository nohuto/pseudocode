/*
 * XREFs of EfspAquirePFileStream @ 0x1C029CD44
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x1C006BE20 (EfspConstructNewPfileHeader.c)
 *     EfsGetEfsStreamInfo @ 0x1C02970E0 (EfsGetEfsStreamInfo.c)
 *     EfsSetEfsStreamInfo @ 0x1C0297F70 (EfsSetEfsStreamInfo.c)
 *     EfspGetEfsStreamForWrite @ 0x1C029D338 (EfspGetEfsStreamForWrite.c)
 *     EfspGetHeaderType @ 0x1C029D4A0 (EfspGetHeaderType.c)
 * Callees:
 *     EfspTraceLogAssert @ 0x1C029E1E4 (EfspTraceLogAssert.c)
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
    EfspTraceLogAssert(a1, 6LL, 4311LL, 3221227787LL);
  }
  return v2;
}
