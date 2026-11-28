/*
 * XREFs of ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x1801A4EE8
 * Callers:
 *     ?GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z @ 0x180067A64 (-GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z.c)
 *     ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z @ 0x1801A50A0 (-GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z.c)
 *     ?_GetMenuVerb@CDefFolderMenu@@AEAAJPEAUHMENU__@@HHHPEAGK@Z @ 0x1802BEE18 (-_GetMenuVerb@CDefFolderMenu@@AEAAJPEAUHMENU__@@HHHPEAGK@Z.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x1802BEF04 (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 *     ?_GetContextMenuToInvoke@CMultiItemsDefaultCommand@@AEAAJPEAUIShellItemArray@@PEAIPEAPEAUIContextMenu@@@Z @ 0x180311100 (-_GetContextMenuToInvoke@CMultiItemsDefaultCommand@@AEAAJPEAUIShellItemArray@@PEAIPEAPEAUIContex.c)
 *     ?ComputeTelemetryData@ContextMenuActionDetails@FileExplorerTelemetry@@MEAAXXZ @ 0x180369A00 (-ComputeTelemetryData@ContextMenuActionDetails@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArray@@W4ContextMenuType@FileExplorerTelemetry@@@Z @ 0x18036C5C4 (-FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArra.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180380B6C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?_CreateCommandFromContextMenuItem@@YAJ_NPEAUHMENU__@@PEAUIShellItem@@PEAUIContextMenu@@IPEAPEAUIItemCommand@Storage@Internal@Windows@@@Z @ 0x1805BA590 (-_CreateCommandFromContextMenuItem@@YAJ_NPEAUHMENU__@@PEAUIShellItem@@PEAUIContextMenu@@IPEAPEAU.c)
 *     ?QueryContextMenu@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1806452E0 (-QueryContextMenu@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_HandleSpecialCommand@CSFToolbar@@IEAAJPEAUIContextMenu@@PEBUtagPOINT@@HH@Z @ 0x180672FB4 (-_HandleSpecialCommand@CSFToolbar@@IEAAJPEAUIContextMenu@@PEBUtagPOINT@@HH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ContextMenu_GetCommandStringVerb(struct IContextMenu *a1, unsigned int a2, char *a3, int a4)
{
  __int64 v4; // r15
  __int64 v5; // r10
  __int64 v8; // rdx
  char *v9; // rcx
  __int16 v10; // ax
  char *v11; // rax
  struct IContextMenuVtbl *lpVtbl; // rax
  __int64 v13; // rbp
  int v14; // ebx
  int v15; // eax
  struct IContextMenuVtbl *v16; // rax
  CHAR pszSrc[272]; // [rsp+40h] [rbp-368h] BYREF
  unsigned __int16 v19[264]; // [rsp+150h] [rbp-258h] BYREF

  v4 = a4;
  v5 = a2;
  if ( a4 )
  {
    if ( (unsigned __int64)a4 <= 0x7FFFFFFF )
    {
      v8 = a4;
      v9 = a3;
      do
      {
        if ( !(2147483646LL - a4 + v8) )
          break;
        v10 = *(_WORD *)&v9[(char *)&pszStart - a3];
        if ( !v10 )
          break;
        *(_WORD *)v9 = v10;
        v9 += 2;
        --v8;
      }
      while ( v8 );
      v11 = v9 - 2;
      if ( v8 )
        v11 = v9;
      *(_WORD *)v11 = 0;
    }
    else
    {
      *(_WORD *)a3 = 0;
    }
  }
  lpVtbl = a1->lpVtbl;
  v13 = v5;
  if ( (unsigned __int64)a4 >= 0x41 )
  {
    v15 = ((__int64 (__fastcall *)(struct IContextMenu *, __int64, __int64))lpVtbl->GetCommandString)(a1, v5, 4LL);
    goto LABEL_15;
  }
  v19[0] = 0;
  v14 = ((__int64 (__fastcall *)(struct IContextMenu *, __int64, __int64))lpVtbl->GetCommandString)(a1, v5, 4LL);
  if ( v14 >= 0 )
  {
    v15 = StringCchCopyW(a3, v4, (char *)v19);
LABEL_15:
    v14 = v15;
  }
  if ( (int)(v14 + 0x80000000) >= 0 && v14 != -2147024774 )
  {
    v16 = a1->lpVtbl;
    pszSrc[0] = 0;
    v14 = ((__int64 (__fastcall *)(struct IContextMenu *, __int64, _QWORD, _QWORD, CHAR *, int))v16->GetCommandString)(
            a1,
            v13,
            0LL,
            0LL,
            pszSrc,
            65);
    if ( v14 >= 0 )
      SHAnsiToUnicode(pszSrc, (PWSTR)a3, v4);
  }
  return (unsigned int)v14;
}
