/*
 * XREFs of ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1803AD730
 * Callers:
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1803AD170 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z @ 0x1803ADB64 (-_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z @ 0x1803AE138 (-_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z.c)
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x18002272C (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     Str_SetPtrW @ 0x18005A258 (Str_SetPtrW.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1803AC2DC (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z @ 0x1803AC5F4 (-_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z.c)
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1803AD170 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803AE368 (-_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CShellUrl::_ParseSeparator(
        LPWSTR *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        WCHAR *a3,
        struct IShellFolder *a4,
        int a5)
{
  char *v9; // rbx
  int CanContinue; // edi
  struct IBindCtx *v11; // r8
  int v12; // ebp

  v9 = 0LL;
  CanContinue = CShellUrl::_CanContinue((CShellUrl *)this);
  if ( CanContinue < 0 )
    return (unsigned int)CanContinue;
  CanContinue = 0;
  if ( *a3 != 35 )
  {
    if ( *a3 != 47 && *a3 != 92 || !a3[1] )
    {
      if ( *a3 == 32 )
      {
        if ( (unsigned int)SHGetAttributesWithBindCtx(0LL, a2, v11, 671088640) )
          CanContinue = -2147467259;
      }
      else if ( *a3 )
      {
        if ( *a3 != 47 && *a3 != 92 || a3[1] )
          return (unsigned int)-2147467259;
        v12 = 1;
LABEL_10:
        CShellUrl::_SetPidl((CShellUrl *)this, a2);
        if ( !v12 && *a3 )
          Str_SetPtrW(this + 4, a3);
        if ( a5 )
        {
          if ( !v12 )
            v9 = (char *)a3;
          CShellUrl::_GenDispNameFromPidl(this, v9);
        }
        return (unsigned int)CanContinue;
      }
      v12 = 0;
      if ( CanContinue < 0 )
        return (unsigned int)CanContinue;
      goto LABEL_10;
    }
    ++a3;
  }
  CanContinue = CShellUrl::_ParseNextSegment((CShellUrl *)this, (ITEMIDLIST *)a2, a3, a4, a5);
  if ( CanContinue < 0 && a4 )
    LODWORD(a4->lpVtbl) = 0;
  return (unsigned int)CanContinue;
}
