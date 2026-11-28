/*
 * XREFs of BasepAdjustApplicationPath @ 0x180068D5C
 * Callers:
 *     CreateProcessInternalW @ 0x1800450D0 (CreateProcessInternalW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepAdjustApplicationPath(unsigned __int16 *a1)
{
  unsigned int v1; // r8d
  unsigned int v2; // edx
  unsigned int v3; // r8d
  __int64 v4; // r10
  __int64 v5; // rax
  __int64 v6; // r9

  v1 = 0;
  v2 = *a1 >> 1;
  if ( !v2 )
    return 1LL;
  while ( *(_WORD *)(*((_QWORD *)a1 + 1) + 2LL * v1) != 47 )
  {
    if ( ++v1 >= v2 )
    {
      v3 = 0;
      v4 = *((_QWORD *)a1 + 1);
      while ( 1 )
      {
        v5 = v3;
        v6 = ++v3;
        if ( *(_WORD *)(v4 + 2 * v5) == 92 && *(_WORD *)(v4 + 2 * v6) == 92 )
          break;
        if ( v3 >= v2 )
        {
          do
          {
            if ( *(_WORD *)(v4 + 2LL * --v2) != 32 )
              break;
            *a1 -= 2;
          }
          while ( v2 );
          return 1LL;
        }
      }
      return 0LL;
    }
  }
  return 0LL;
}
