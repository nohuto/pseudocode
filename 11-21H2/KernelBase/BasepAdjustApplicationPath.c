/*
 * XREFs of BasepAdjustApplicationPath @ 0x1800692D4
 * Callers:
 *     CreateProcessInternalW @ 0x180054AE0 (CreateProcessInternalW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepAdjustApplicationPath(unsigned __int16 *a1)
{
  __int64 v2; // rdx
  unsigned int v3; // ecx
  __int64 v4; // r10
  __int64 v5; // r9

  LODWORD(v2) = *a1 >> 1;
  v3 = 0;
  if ( !(_DWORD)v2 )
    return 1LL;
  while ( *(_WORD *)(*((_QWORD *)a1 + 1) + 2LL * v3) != 47 )
  {
    if ( ++v3 >= (unsigned int)v2 )
    {
      v4 = *((_QWORD *)a1 + 1);
      v5 = 0LL;
      while ( *(_WORD *)(v4 + 2 * v5) != 92 || *(_WORD *)(v4 + 2LL * (unsigned int)(v5 + 1)) != 92 )
      {
        v5 = (unsigned int)(v5 + 1);
        if ( (unsigned int)v5 >= (unsigned int)v2 )
        {
          do
          {
            v2 = (unsigned int)(v2 - 1);
            if ( *(_WORD *)(v4 + 2 * v2) != 32 )
              break;
            *a1 -= 2;
          }
          while ( (_DWORD)v2 );
          return 1LL;
        }
      }
      return 0LL;
    }
  }
  return 0LL;
}
