/*
 * XREFs of ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1800D1750
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ @ 0x18002F630 (-_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ.c)
 *     ?_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z @ 0x180037FAC (-_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     ?_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z @ 0x1800D7310 (-_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z.c)
 *     DSA_DeleteItem @ 0x1800DA37C (DSA_DeleteItem.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     IsExplorerModeBrowser @ 0x18026153C (IsExplorerModeBrowser.c)
 *     ?_GetCommandStringFromSubMenu@CRegistryVerbsContextMenu@@AEAAJ_KIPEAIPEADI@Z @ 0x18036AB38 (-_GetCommandStringFromSubMenu@CRegistryVerbsContextMenu@@AEAAJ_KIPEAIPEADI@Z.c)
 *     ?_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z @ 0x18036ADCC (-_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z.c)
 *     ?_GetIcon@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z @ 0x18036AFA0 (-_GetIcon@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z.c)
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18036B4FC (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@PEBG@Z @ 0x1804E7E7C (-GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@P.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::GetCommandString(
        HDSA *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned int *a4,
        PSTR pszDst,
        int cchBuf)
{
  HDSA *v6; // rbx
  unsigned int **v7; // rdi
  const unsigned __int16 *v8; // rsi
  unsigned int Index; // ebp
  unsigned int *v13; // rax
  unsigned int v14; // ecx
  PVOID v15; // rax
  __int64 v16; // rdx
  PSTR v17; // rcx
  __int64 v18; // r9
  __int16 v19; // ax
  _WORD *v20; // rax
  signed int CommandStringFromSubMenu; // ecx
  int v23; // eax
  int v24; // eax
  const unsigned __int16 *v25; // rdx
  unsigned int v26; // esi
  PVOID ItemPtr; // rax
  int v28; // eax
  int v29; // eax
  unsigned int v30; // esi
  PVOID v31; // rax
  int HelpText; // eax
  LPWSTR ppwsz; // [rsp+40h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v6 = this - 1;
  v7 = (unsigned int **)(this + 15);
  v8 = L"Explore open";
  if ( !*v7 && v6[15] )
  {
    v23 = CRegistryVerbsContextMenu::_EnsureAssocObject((CRegistryVerbsContextMenu *)(this - 1));
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x19C,
        (int)"shell\\shell32\\assocmenu.cpp",
        (const char *)(unsigned int)v23);
      goto LABEL_30;
    }
    v24 = *((_DWORD *)v6 + 43) & 4;
    if ( !v24 )
    {
      v24 = IsExplorerModeBrowser(v6[9]);
      if ( v24 )
        *((_DWORD *)v6 + 43) |= 4u;
    }
    v25 = L"Explore open";
    if ( !v24 )
      v25 = L"open";
    if ( (int)CRegistryVerbArray::GetRegistryVerbs(
                (CRegistryVerbArray *)v7,
                0,
                (struct IUnknown *)((unsigned __int64)(this + 2) & -(__int64)(v6 != 0LL)),
                v6[14],
                (HKEY)v6[15],
                v25) < 0 )
      goto LABEL_30;
    if ( *v7 )
    {
      v26 = **v7;
      while ( (--v26 & 0x80000000) == 0 )
      {
        if ( (unsigned int)CRegistryVerbsContextMenu::_ShouldRemoveVerb((CRegistryVerbsContextMenu *)v6, v26) )
        {
          ItemPtr = DSA_GetItemPtr((HDSA)*v7, v26);
          if ( ItemPtr )
          {
            CRegistryVerbArray::_ReleaseItem(ItemPtr, 0LL);
            DSA_DeleteItem((HDSA)*v7, v26);
          }
        }
      }
      v8 = L"Explore open";
    }
  }
  if ( !*v7 || !**v7 )
    goto LABEL_30;
  if ( (unsigned __int64)a2 >= 0x10000 )
  {
    if ( (a3 & 4) != 0 )
    {
      Index = CRegistryVerbsContextMenu::_FindIndex(v6, a2);
    }
    else
    {
      Index = -1;
      if ( SHStrDupA((LPCSTR)a2, &ppwsz) >= 0 )
      {
        Index = CRegistryVerbsContextMenu::_FindIndex(v6, ppwsz);
        CoTaskMemFree(ppwsz);
      }
    }
  }
  else
  {
    Index = (unsigned int)a2;
  }
  if ( !*v7 && v6[15] )
  {
    v28 = CRegistryVerbsContextMenu::_EnsureAssocObject((CRegistryVerbsContextMenu *)v6);
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x19C,
        (int)"shell\\shell32\\assocmenu.cpp",
        (const char *)(unsigned int)v28);
      goto LABEL_54;
    }
    v29 = *((_DWORD *)v6 + 43) & 4;
    if ( !v29 )
    {
      v29 = IsExplorerModeBrowser(v6[9]);
      if ( v29 )
        *((_DWORD *)v6 + 43) |= 4u;
    }
    if ( !v29 )
      v8 = L"open";
    if ( (int)CRegistryVerbArray::GetRegistryVerbs(
                (CRegistryVerbArray *)v7,
                0,
                (struct IUnknown *)((unsigned __int64)(this + 2) & -(__int64)(v6 != 0LL)),
                v6[14],
                (HKEY)v6[15],
                v8) < 0 )
      goto LABEL_54;
    if ( *v7 )
    {
      v30 = **v7;
      while ( (--v30 & 0x80000000) == 0 )
      {
        if ( (unsigned int)CRegistryVerbsContextMenu::_ShouldRemoveVerb((CRegistryVerbsContextMenu *)v6, v30) )
        {
          v31 = DSA_GetItemPtr((HDSA)*v7, v30);
          if ( v31 )
          {
            CRegistryVerbArray::_ReleaseItem(v31, 0LL);
            DSA_DeleteItem((HDSA)*v7, v30);
          }
        }
      }
    }
  }
  v13 = *v7;
  if ( *v7 && *v13 )
  {
    v14 = *v13;
    goto LABEL_10;
  }
LABEL_54:
  v14 = 0;
LABEL_10:
  if ( Index < v14 )
  {
    switch ( a3 )
    {
      case 0u:
        goto LABEL_15;
      case 1u:
        goto LABEL_72;
      case 2u:
        return 0;
      case 4u:
LABEL_15:
        v15 = DSA_GetItemPtr(this[15], Index);
        if ( a3 )
        {
          v16 = (unsigned int)cchBuf;
          if ( (unsigned __int64)(unsigned int)cchBuf - 1 > 0x7FFFFFFE )
          {
            CommandStringFromSubMenu = -2147024809;
            if ( cchBuf )
              *(_WORD *)pszDst = 0;
          }
          else
          {
            v17 = pszDst;
            v18 = (_BYTE *)v15 + 16 - pszDst;
            do
            {
              if ( !(2147483646LL - (unsigned int)cchBuf + v16) )
                break;
              v19 = *(_WORD *)&v17[v18];
              if ( !v19 )
                break;
              *(_WORD *)v17 = v19;
              v17 += 2;
              --v16;
            }
            while ( v16 );
            v20 = v17 - 2;
            if ( v16 )
              v20 = v17;
            CommandStringFromSubMenu = v16 == 0 ? 0x8007007A : 0;
            *v20 = 0;
          }
LABEL_24:
          if ( CommandStringFromSubMenu >= 0 )
            return (unsigned int)CommandStringFromSubMenu;
          goto LABEL_30;
        }
        if ( !SHUnicodeToAnsi((PCWSTR)v15 + 8, pszDst, cchBuf) )
          goto LABEL_30;
        return 0;
      case 5u:
LABEL_72:
        HelpText = CRegistryVerbsContextMenu::_GetHelpText((CRegistryVerbsContextMenu *)v6, Index, a3, pszDst, cchBuf);
        break;
      case 6u:
        return 0;
      case 0x14u:
        HelpText = CRegistryVerbsContextMenu::_GetIcon(
                     (CRegistryVerbsContextMenu *)v6,
                     Index,
                     (unsigned __int16 *)pszDst,
                     cchBuf);
        break;
      default:
        goto LABEL_30;
    }
    CommandStringFromSubMenu = HelpText;
    goto LABEL_24;
  }
LABEL_30:
  CommandStringFromSubMenu = CRegistryVerbsContextMenu::_GetCommandStringFromSubMenu(
                               (CRegistryVerbsContextMenu *)v6,
                               (unsigned __int64)a2,
                               a3,
                               a4,
                               pszDst,
                               cchBuf);
  if ( CommandStringFromSubMenu < 0 && ((a3 - 2) & 0xFFFFFFFB) == 0 )
    return 1;
  return (unsigned int)CommandStringFromSubMenu;
}
