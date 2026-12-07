/*
 * XREFs of ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z
 * Callers:
 *     ?_ParseCurrentDir@CShellUrl@@AEAAJPEBGPEAHK@Z
 *     ?_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z
 *     ?_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z
 *     ?_ParseDrive@CShellUrl@@AEAAJPEBG@Z
 *     ?_ParseShellPath@CShellUrl@@AEAAJPEBGPEAHK@Z
 *     ?_ParseUNC@CShellUrl@@AEAAJPEBGPEAHKH@Z
 * Callees:
 *     ?_CanContinue@CShellUrl@@AEAAJXZ
 *     ?_IsDotDotSegment@CShellUrl@@AEAAHPEBG@Z
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z
 */

__int64 __fastcall CShellUrl::_ParseRelativePidl(
        CShellUrl *this,
        WCHAR *a2,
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
      {
        return (unsigned int)CShellUrl::_ParseNextSegment(this, a5, a2, a3, a7);
      }
    }
  }
  return (unsigned int)CanContinue;
}
