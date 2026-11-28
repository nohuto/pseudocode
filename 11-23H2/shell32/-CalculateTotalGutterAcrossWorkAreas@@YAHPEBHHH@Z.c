/*
 * XREFs of ?CalculateTotalGutterAcrossWorkAreas@@YAHPEBHHH@Z @ 0x18055F12C
 * Callers:
 *     ?FindOptimalColumnSpacing@@YAJPEBHHHPEAJ@Z @ 0x18055F72C (-FindOptimalColumnSpacing@@YAJPEBHHHPEAJ@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CalculateTotalGutterAcrossWorkAreas(const int *a1, int a2, int a3)
{
  unsigned int v3; // r9d
  __int64 v4; // r10
  int v5; // eax

  v3 = 0;
  if ( a2 > 0 )
  {
    v4 = 0LL;
    do
    {
      v5 = a1[v4++];
      v3 += v5 % a3;
    }
    while ( v4 < a2 );
  }
  return v3;
}
