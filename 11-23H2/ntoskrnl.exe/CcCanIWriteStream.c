/*
 * XREFs of CcCanIWriteStream
 * Callers:
 *     CcScheduleReadAheadNuma
 * Callees:
 *     CcCanIWriteStreamEx
 */

bool __fastcall CcCanIWriteStream(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6)
{
  return CcCanIWriteStreamEx(a1, a2, a3, a4, a5, a6, 0LL);
}
