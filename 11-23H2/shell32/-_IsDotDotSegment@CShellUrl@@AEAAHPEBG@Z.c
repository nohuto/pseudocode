/*
 * XREFs of ?_IsDotDotSegment@CShellUrl@@AEAAHPEBG@Z @ 0x18042E0A8
 * Callers:
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x18042E604 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x18042EB5C (-_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellUrl::_IsDotDotSegment(CShellUrl *this, const unsigned __int16 *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *a2 == 46 && a2[1] == 46 && (!a2[2] || a2[2] == 47 || a2[2] == 92) )
    return 1LL;
  return result;
}
