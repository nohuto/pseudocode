/*
 * XREFs of EdppPathMatchesSpec
 * Callers:
 *     EdppIsExcludedPath
 * Callees:
 *     <none>
 */

char __fastcall EdppPathMatchesSpec(__int64 a1, __int64 a2)
{
  unsigned __int16 v2; // bx
  unsigned __int16 v4; // bp
  unsigned __int16 v6; // si
  unsigned __int16 v7; // di
  _QWORD *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  _QWORD *v11; // rdx

  v2 = 0;
  v4 = *(_WORD *)a1 >> 1;
  v6 = *(_WORD *)a2 >> 1;
  v7 = 0;
  if ( v6 )
  {
    v8 = (_QWORD *)(a1 + 8);
    while ( v2 < v4 )
    {
      v9 = *(_QWORD *)(a2 + 8);
      if ( *(_WORD *)(v9 + 2LL * v7) == 42 )
      {
        if ( ++v7 >= v6 )
        {
          return 1;
        }
        if ( *(_WORD *)(v9 + 2LL * v7) != 92 )
        {
          return 0;
        }
        v10 = *v8;
        v11 = v8;
        while ( *(_WORD *)(v10 + 2LL * v2) != 92 )
        {
          if ( ++v2 >= v4 )
          {
            return 0;
          }
          v8 = v11;
        }
      }
      else
      {
        if ( *(_WORD *)(*(_QWORD *)(a2 + 8) + 2LL * v7) != RtlUpcaseUnicodeChar(*(_WORD *)(*(_QWORD *)(a1 + 8) + 2LL * v2)) )
        {
          return 0;
        }
        v8 = (_QWORD *)(a1 + 8);
      }
      ++v7;
      ++v2;
      if ( v7 >= v6 )
      {
        return 0;
      }
    }
  }
  return 0;
}
