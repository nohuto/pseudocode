/*
 * XREFs of ?GetHResultFromLastError@Common@@YAJXZ @ 0x18025931C
 * Callers:
 *     ?Initialize@AutoResetEvent@Common@@QEAAJXZ @ 0x180259340 (-Initialize@AutoResetEvent@Common@@QEAAJXZ.c)
 * Callees:
 *     GetLastError_0 @ 0x18000D920 (GetLastError_0.c)
 */

signed int __fastcall Common::GetHResultFromLastError(Common *this)
{
  signed int result; // eax

  result = GetLastError_0();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
