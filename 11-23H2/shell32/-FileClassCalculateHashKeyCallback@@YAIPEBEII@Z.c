/*
 * XREFs of ?FileClassCalculateHashKeyCallback@@YAIPEBEII@Z @ 0x1801D0BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x18004B958 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 */

__int64 __fastcall FileClassCalculateHashKeyCallback(const WCHAR *a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  unsigned __int8 *v5; // rdi

  v3 = -1LL;
  v5 = (unsigned __int8 *)a1;
  if ( *a1 == 46 || *a1 == 123 )
  {
    v5 = (unsigned __int8 *)(a1 + 1);
  }
  else if ( CompareStringOrdinal(a1, -1, L"Directory", -1, 1) == 2 )
  {
    return 0LL;
  }
  do
    ++v3;
  while ( *(_WORD *)&v5[2 * v3] );
  return CalculateZobelHash(v5, 2 * v3) % (unsigned int)(a3 - 1) + 1;
}
