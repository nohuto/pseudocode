/*
 * XREFs of BasepGetSecurityToPrefetchSource @ 0x1800D1190
 * Callers:
 *     BasepCopyFileExW @ 0x1800CED10 (BasepCopyFileExW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepGetSecurityToPrefetchSource(int a1, __int16 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 < 0 )
  {
    result = 32LL;
    if ( (a2 & 0x10) != 0 && (a2 & 0x400) == 0 )
      result = 36LL;
    if ( (a2 & 0x40) != 0 )
      result = (unsigned int)result | 3;
  }
  if ( (a1 & 0x1000000) != 0 && (a2 & 0x20) != 0 )
    return (unsigned int)result | 8;
  return result;
}
