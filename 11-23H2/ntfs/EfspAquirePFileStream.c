/*
 * XREFs of EfspAquirePFileStream @ 0x1C02AA2A4
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x1C006EEA0 (EfspConstructNewPfileHeader.c)
 *     EfsGetEfsStreamInfo @ 0x1C02A4660 (EfsGetEfsStreamInfo.c)
 *     EfsSetEfsStreamInfo @ 0x1C02A55B0 (EfsSetEfsStreamInfo.c)
 *     EfspGetEfsStreamForWrite @ 0x1C02AA8AC (EfspGetEfsStreamForWrite.c)
 *     EfspGetHeaderType @ 0x1C02AAA10 (EfspGetHeaderType.c)
 * Callees:
 *     EfspTraceLogAssert @ 0x1C02AB758 (EfspTraceLogAssert.c)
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
