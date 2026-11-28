/*
 * XREFs of ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x18042F37C
 * Callers:
 *     ?_ParseCurrentDir@CShellUrl@@AEAAJPEBGPEAHK@Z @ 0x18042E9E4 (-_ParseCurrentDir@CShellUrl@@AEAAJPEBGPEAHK@Z.c)
 *     ?_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z @ 0x18042EA4C (-_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z @ 0x18042EB4C (-_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseDrive@CShellUrl@@AEAAJPEBG@Z @ 0x18042EC94 (-_ParseDrive@CShellUrl@@AEAAJPEBG@Z.c)
 *     ?_ParseShellPath@CShellUrl@@AEAAJPEBGPEAHK@Z @ 0x18042F55C (-_ParseShellPath@CShellUrl@@AEAAJPEBGPEAHK@Z.c)
 *     ?_ParseUNC@CShellUrl@@AEAAJPEBGPEAHKH@Z @ 0x18042F600 (-_ParseUNC@CShellUrl@@AEAAJPEBGPEAHKH@Z.c)
 * Callees:
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1801C0742 (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_IsDotDotSegment@CShellUrl@@AEAAHPEBG@Z @ 0x18042E8C8 (-_IsDotDotSegment@CShellUrl@@AEAAHPEBG@Z.c)
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x18042EE24 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 */

__int64 __fastcall CShellUrl::_ParseRelativePidl(
        CShellUrl *this,
        LPCWSTR lpString,
        int *a3,
        __int64 a4,
        ITEMIDLIST *a5,
        int a6,
        int a7)
{
  CShellUrl *v10; // rcx
  int CanContinue; // r9d

  CanContinue = CShellUrl::_CanContinue(this);
  if ( CanContinue >= 0 )
  {
    CanContinue = -2147024809;
    if ( lpString )
    {
      if ( a6 || !(unsigned int)CShellUrl::_IsDotDotSegment(v10, lpString) )
        return (unsigned int)CShellUrl::_ParseNextSegment(this, a5, lpString, a3, a7);
    }
  }
  return (unsigned int)CanContinue;
}
