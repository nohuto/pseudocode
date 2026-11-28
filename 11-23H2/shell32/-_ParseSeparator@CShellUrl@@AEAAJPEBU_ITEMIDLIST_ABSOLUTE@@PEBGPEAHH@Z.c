/*
 * XREFs of ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x18042EBDC
 * Callers:
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x18042E604 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z @ 0x18042F030 (-_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z @ 0x18042F624 (-_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z.c)
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1800269CC (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     Str_SetPtrW @ 0x1800C80E0 (Str_SetPtrW.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1801C0BB2 (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z @ 0x18042DB14 (-_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z.c)
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x18042E604 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18042F870 (-_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CShellUrl::_ParseSeparator(
        LPWSTR *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        WCHAR *a3,
        int *a4,
        int a5)
{
  char *v9; // rbx
  int CanContinue; // edi
  const unsigned __int16 *v11; // rax
  int v12; // ebp
  unsigned int v14[10]; // [rsp+30h] [rbp-28h] BYREF

  v9 = 0LL;
  CanContinue = CShellUrl::_CanContinue((CShellUrl *)this);
  if ( CanContinue < 0 )
    return (unsigned int)CanContinue;
  CanContinue = 0;
  if ( *a3 != 35 )
  {
    if ( *a3 != 47 && *a3 != 92 )
    {
      v11 = a3 + 1;
      goto LABEL_7;
    }
    v11 = a3 + 1;
    if ( !a3[1] )
    {
LABEL_7:
      if ( *a3 == 32 )
      {
        v14[0] = 0;
        _GetAttributesFromFolderAndIDList(0LL, a2, (struct IBindCtx *)0x2F, 671088640, v14);
        if ( v14[0] )
          CanContinue = -2147467259;
      }
      else if ( *a3 )
      {
        if ( *a3 != 47 && *a3 != 92 || *v11 )
          return (unsigned int)-2147467259;
        v12 = 1;
LABEL_11:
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
      goto LABEL_11;
    }
    ++a3;
  }
  CanContinue = CShellUrl::_ParseNextSegment((CShellUrl *)this, (ITEMIDLIST *)a2, a3, a4, a5);
  if ( CanContinue < 0 && a4 )
    *a4 = 0;
  return (unsigned int)CanContinue;
}
