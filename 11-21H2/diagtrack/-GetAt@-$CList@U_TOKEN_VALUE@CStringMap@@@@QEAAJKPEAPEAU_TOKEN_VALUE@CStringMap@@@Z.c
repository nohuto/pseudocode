/*
 * XREFs of ?GetAt@?$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAJKPEAPEAU_TOKEN_VALUE@CStringMap@@@Z @ 0x180125AA8
 * Callers:
 *     ?FindTokenByKey@CStringMap@@IEAAJPEB_WPEAPEAU_TOKEN_VALUE@1@PEAK@Z @ 0x18010B3E0 (-FindTokenByKey@CStringMap@@IEAAJPEB_WPEAPEAU_TOKEN_VALUE@1@PEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CList<CStringMap::_TOKEN_VALUE>::GetAt(__int64 *a1, unsigned int a2, _QWORD *a3)
{
  __int64 v5; // rax
  __int64 v6; // r8
  unsigned int v7; // edx
  __int64 result; // rax

  if ( !a3 )
    return 2147942487LL;
  v5 = *a1;
  v6 = 0LL;
  v7 = 0;
  if ( a1[3] )
  {
    if ( *((_DWORD *)a1 + 10) <= a2 )
    {
      v5 = a1[3];
      v6 = a1[4];
      v7 = *((_DWORD *)a1 + 10);
    }
  }
  while ( v7 < a2 )
  {
    if ( !v5 )
      return 2147614731LL;
    v6 = v5;
    ++v7;
    v5 = *(_QWORD *)(v5 + 32);
  }
  if ( v5 )
  {
    a1[3] = v5;
    *a3 = v5;
    result = 0LL;
    a1[4] = v6;
    *((_DWORD *)a1 + 10) = v7;
    return result;
  }
  return 2147614731LL;
}
