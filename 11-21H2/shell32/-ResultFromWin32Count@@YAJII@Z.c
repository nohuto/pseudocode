/*
 * XREFs of ?ResultFromWin32Count@@YAJII@Z @ 0x1802B6EE0
 * Callers:
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z @ 0x1804676B4 (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ResultFromWin32Count(unsigned int a1, unsigned int a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( !a1 || a1 > a2 )
    return 2147942522LL;
  return result;
}
