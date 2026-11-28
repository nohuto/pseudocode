/*
 * XREFs of ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x18042EB5C
 * Callers:
 *     ?_ParseCurrentDir@CShellUrl@@AEAAJPEBGPEAHK@Z @ 0x18042E1C4 (-_ParseCurrentDir@CShellUrl@@AEAAJPEBGPEAHK@Z.c)
 *     ?_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z @ 0x18042E22C (-_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z @ 0x18042E32C (-_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseDrive@CShellUrl@@AEAAJPEBG@Z @ 0x18042E474 (-_ParseDrive@CShellUrl@@AEAAJPEBG@Z.c)
 *     ?_ParseShellPath@CShellUrl@@AEAAJPEBGPEAHK@Z @ 0x18042ED3C (-_ParseShellPath@CShellUrl@@AEAAJPEBGPEAHK@Z.c)
 *     ?_ParseUNC@CShellUrl@@AEAAJPEBGPEAHKH@Z @ 0x18042EDE0 (-_ParseUNC@CShellUrl@@AEAAJPEBGPEAHKH@Z.c)
 * Callees:
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1801C0BB2 (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_IsDotDotSegment@CShellUrl@@AEAAHPEBG@Z @ 0x18042E0A8 (-_IsDotDotSegment@CShellUrl@@AEAAHPEBG@Z.c)
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x18042E604 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 */

__int64 __fastcall CShellUrl::_ParseRelativePidl(
        CShellUrl *this,
        const unsigned __int16 *a2,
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
    if ( a2 )
    {
      if ( a6 || !(unsigned int)CShellUrl::_IsDotDotSegment(v10, a2) )
        return (unsigned int)CShellUrl::_ParseNextSegment(this, a5, a2, a3, a7);
    }
  }
  return (unsigned int)CanContinue;
}
