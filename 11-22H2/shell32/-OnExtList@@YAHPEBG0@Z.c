/*
 * XREFs of ?OnExtList@@YAHPEBG0@Z @ 0x18002B3E8
 * Callers:
 *     ?PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ @ 0x1800293D4 (-PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1802B4AB0 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OnExtList(LPCWSTR lpString2, LPCWSTR lpString1)
{
  LPCWSTR v3; // rbx
  __int64 v4; // rax

  v3 = lpString2;
  if ( !*lpString2 )
    return 0LL;
  while ( lstrcmpiW(lpString1, v3) )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v3[v4] );
    v3 += v4 + 1;
    if ( !*v3 )
      return 0LL;
  }
  return 1LL;
}
