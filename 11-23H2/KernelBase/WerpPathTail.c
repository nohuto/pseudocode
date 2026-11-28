/*
 * XREFs of WerpPathTail @ 0x180168700
 * Callers:
 *     WerpIsProcessInAeDebugExclusionList @ 0x1801694D0 (WerpIsProcessInAeDebugExclusionList.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall WerpPathTail(unsigned __int64 a1)
{
  __int64 v3; // rax
  unsigned __int16 *v4; // rcx
  unsigned __int64 v5; // rax
  __int64 v6; // r9
  unsigned __int16 *v7; // r8

  if ( !a1 )
    return 0LL;
  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)(a1 + 2 * v3) );
  v4 = (unsigned __int16 *)(a1 + 2 * v3);
  while ( 1 )
  {
    v7 = v4;
    if ( (unsigned __int64)v4 <= a1 )
      break;
    v5 = *--v4;
    LOWORD(v5) = v5 - 47;
    if ( (unsigned __int16)v5 <= 0x2Du )
    {
      v6 = 0x200000000801LL;
      if ( _bittest64(&v6, v5) )
        break;
    }
  }
  return v7;
}
