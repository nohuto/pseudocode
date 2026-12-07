/*
 * XREFs of ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z
 * Callers:
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z
 * Callees:
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 */

__int64 __fastcall ATL::CSimpleStringT<unsigned short,0>::Append(__int64 *a1, _WORD *a2)
{
  int v2; // eax
  __int64 v4; // rcx

  v2 = 0;
  if ( a2 )
  {
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( a2[v4] );
    v2 = v4;
  }
  return ATL::CSimpleStringT<unsigned short,0>::Append(a1, a2, v2);
}
