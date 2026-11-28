/*
 * XREFs of BasepGetSecurityToPrefetchSource @ 0x180066880
 * Callers:
 *     BasepCopyFileExW @ 0x180063440 (BasepCopyFileExW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepGetSecurityToPrefetchSource(int a1, __int16 a2)
{
  unsigned int v2; // r8d

  v2 = 0;
  if ( a1 < 0 )
  {
    v2 = 36;
    if ( (a2 & 0x410) != 0x10 )
      v2 = 32;
    if ( (a2 & 0x40) != 0 )
      v2 |= 3u;
  }
  if ( (a1 & 0x1000000) != 0 && (a2 & 0x20) != 0 )
    v2 |= 8u;
  return v2;
}
