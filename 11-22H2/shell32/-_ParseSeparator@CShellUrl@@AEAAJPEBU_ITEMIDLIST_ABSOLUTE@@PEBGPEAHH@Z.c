/*
 * XREFs of ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x18042F3FC
 * Callers:
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x18042EE24 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z @ 0x18042F850 (-_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z @ 0x18042FE44 (-_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z.c)
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x180022EFC (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     Str_SetPtrW @ 0x1800C99D0 (Str_SetPtrW.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1801C0742 (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z @ 0x18042E334 (-_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z.c)
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x18042EE24 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180430090 (-_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CShellUrl::_ParseSeparator(
        LPWSTR *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        WCHAR *lpString,
        int *a4,
        int a5)
{
  char *v9; // rbx
  int CanContinue; // edi
  LPCWSTR v11; // rax
  int v12; // ebp
  unsigned int v14[10]; // [rsp+30h] [rbp-28h] BYREF

  v9 = 0LL;
  CanContinue = CShellUrl::_CanContinue((CShellUrl *)this);
  if ( CanContinue < 0 )
    return (unsigned int)CanContinue;
  CanContinue = 0;
  if ( *lpString != 35 )
  {
    if ( *lpString != 47 && *lpString != 92 )
    {
      v11 = lpString + 1;
      goto LABEL_7;
    }
    v11 = lpString + 1;
    if ( !lpString[1] )
    {
LABEL_7:
      if ( *lpString == 32 )
      {
        v14[0] = 0;
        _GetAttributesFromFolderAndIDList(0LL, a2, (struct IBindCtx *)0x2F, 671088640, v14);
        if ( v14[0] )
          CanContinue = -2147467259;
      }
      else if ( *lpString )
      {
        if ( *lpString != 47 && *lpString != 92 || *v11 )
          return (unsigned int)-2147467259;
        v12 = 1;
LABEL_11:
        CShellUrl::_SetPidl((CShellUrl *)this, a2);
        if ( !v12 && *lpString )
          Str_SetPtrW(this + 4, lpString);
        if ( a5 )
        {
          if ( !v12 )
            v9 = (char *)lpString;
          CShellUrl::_GenDispNameFromPidl(this, v9);
        }
        return (unsigned int)CanContinue;
      }
      v12 = 0;
      if ( CanContinue < 0 )
        return (unsigned int)CanContinue;
      goto LABEL_11;
    }
    ++lpString;
  }
  CanContinue = CShellUrl::_ParseNextSegment((CShellUrl *)this, (ITEMIDLIST *)a2, lpString, a4, a5);
  if ( CanContinue < 0 && a4 )
    *a4 = 0;
  return (unsigned int)CanContinue;
}
