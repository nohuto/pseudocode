/*
 * XREFs of ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1800C8730
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ @ 0x18005F4C8 (-_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ.c)
 *     ?_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z @ 0x180065CBC (-_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180087C50 (DSA_DeleteItem.c)
 *     ?_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z @ 0x1800CFAE0 (-_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     IsExplorerModeBrowser @ 0x1802A3D44 (IsExplorerModeBrowser.c)
 *     ?_GetCommandStringFromSubMenu@CRegistryVerbsContextMenu@@AEAAJ_KIPEAIPEADI@Z @ 0x1803F1618 (-_GetCommandStringFromSubMenu@CRegistryVerbsContextMenu@@AEAAJ_KIPEAIPEADI@Z.c)
 *     ?_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z @ 0x1803F18B0 (-_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z.c)
 *     ?_GetIcon@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z @ 0x1803F1A84 (-_GetIcon@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z.c)
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1803F1F70 (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@PEBG@Z @ 0x180581EAC (-GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@P.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::GetCommandString(
        HDSA *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned int *a4,
        char *pszDst,
        int cchBuf)
{
  HDSA *v6; // r13
  CRegistryVerbArray *v8; // rbx
  const unsigned __int16 *v10; // rbp
  unsigned int Index; // edi
  _DWORD *v13; // rax
  PVOID v14; // rax
  __int64 v15; // rdx
  int HelpText; // r10d
  __int64 v17; // r9
  char *v18; // rax
  __int16 v19; // cx
  __int64 result; // rax
  int v21; // eax
  int v22; // eax
  struct IUnknown *v23; // r8
  const unsigned __int16 *v24; // rcx
  int i; // edi
  PVOID ItemPtr; // rax
  int v27; // eax
  struct IUnknown *v28; // r8
  int j; // ebp
  PVOID v30; // rax
  int v31; // [rsp+20h] [rbp-78h]
  LPWSTR ppwsz; // [rsp+38h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v6 = this - 1;
  v8 = (CRegistryVerbArray *)(this + 16);
  v10 = L"Explore open";
  if ( !*(_QWORD *)v8 && v6[16] )
  {
    v21 = CRegistryVerbsContextMenu::_EnsureAssocObject((CRegistryVerbsContextMenu *)(this - 1));
    if ( v21 < 0 )
      goto LABEL_40;
    v22 = *((_DWORD *)v6 + 45) & 4;
    if ( !v22 )
    {
      v22 = IsExplorerModeBrowser(v6[10]);
      if ( v22 )
        *((_DWORD *)v6 + 45) |= 4u;
    }
    v23 = (struct IUnknown *)(this + 2);
    v24 = L"Explore open";
    if ( !v22 )
      v24 = L"open";
    if ( !v6 )
      v23 = 0LL;
    if ( (int)CRegistryVerbArray::GetRegistryVerbs(v8, 0, v23, v6[15], (HKEY)v6[16], v24) < 0 )
      goto LABEL_41;
    if ( *(_QWORD *)v8 )
    {
      for ( i = **(_DWORD **)v8 - 1; i >= 0; --i )
      {
        if ( (unsigned int)CRegistryVerbsContextMenu::_ShouldRemoveVerb((CRegistryVerbsContextMenu *)v6, i) )
        {
          ItemPtr = DSA_GetItemPtr(*(HDSA *)v8, i);
          if ( ItemPtr )
          {
            CRegistryVerbArray::_ReleaseItem(ItemPtr, 0LL);
            DSA_DeleteItem(*(HDSA *)v8, i);
          }
        }
      }
    }
  }
  if ( !*(_QWORD *)v8 || !**(_DWORD **)v8 )
  {
LABEL_41:
    result = CRegistryVerbsContextMenu::_GetCommandStringFromSubMenu(
               (CRegistryVerbsContextMenu *)v6,
               (unsigned __int64)a2,
               a3,
               a4,
               pszDst,
               cchBuf);
    if ( (int)result < 0 && ((a3 - 2) & 0xFFFFFFFB) == 0 )
      return 1LL;
    return result;
  }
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
  if ( !*(_QWORD *)v8 && v6[16] )
  {
    v21 = CRegistryVerbsContextMenu::_EnsureAssocObject((CRegistryVerbsContextMenu *)v6);
    if ( v21 >= 0 )
    {
      v27 = *((_DWORD *)v6 + 45) & 4;
      if ( !v27 )
      {
        v27 = IsExplorerModeBrowser(v6[10]);
        if ( v27 )
          *((_DWORD *)v6 + 45) |= 4u;
      }
      v28 = (struct IUnknown *)(this + 2);
      if ( !v27 )
        v10 = L"open";
      if ( !v6 )
        v28 = 0LL;
      if ( (int)CRegistryVerbArray::GetRegistryVerbs(v8, 0, v28, v6[15], (HKEY)v6[16], v10) < 0 )
        goto LABEL_41;
      if ( *(_QWORD *)v8 )
      {
        for ( j = **(_DWORD **)v8 - 1; j >= 0; --j )
        {
          if ( (unsigned int)CRegistryVerbsContextMenu::_ShouldRemoveVerb((CRegistryVerbsContextMenu *)v6, j) )
          {
            v30 = DSA_GetItemPtr(*(HDSA *)v8, j);
            if ( v30 )
            {
              CRegistryVerbArray::_ReleaseItem(v30, 0LL);
              DSA_DeleteItem(*(HDSA *)v8, j);
            }
          }
        }
      }
      goto LABEL_7;
    }
LABEL_40:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B6,
      (unsigned int)"shell\\shell32\\assocmenu.cpp",
      (const char *)(unsigned int)v21,
      v31);
    goto LABEL_41;
  }
LABEL_7:
  v13 = *(_DWORD **)v8;
  if ( !*(_QWORD *)v8 || !*v13 || Index >= *v13 )
    goto LABEL_41;
  if ( a3 == 4 )
  {
LABEL_11:
    v14 = DSA_GetItemPtr(this[16], Index);
    if ( a3 )
    {
      v15 = (unsigned int)cchBuf;
      if ( (unsigned __int64)(unsigned int)cchBuf - 1 > 0x7FFFFFFE )
      {
        HelpText = -2147024809;
        if ( cchBuf )
          *(_WORD *)pszDst = 0;
      }
      else
      {
        HelpText = 0;
        v17 = (_BYTE *)v14 + 16 - pszDst;
        v18 = pszDst;
        while ( v15 + 2147483646LL - (unsigned int)cchBuf )
        {
          v19 = *(_WORD *)&v18[v17];
          if ( !v19 )
          {
            if ( !v15 )
            {
LABEL_17:
              v18 -= 2;
              HelpText = -2147024774;
              break;
            }
            break;
          }
          *(_WORD *)v18 = v19;
          v18 += 2;
          if ( !--v15 )
            goto LABEL_17;
        }
        *(_WORD *)v18 = 0;
      }
LABEL_20:
      if ( HelpText >= 0 )
        return (unsigned int)HelpText;
    }
    else if ( SHUnicodeToAnsi((PCWSTR)v14 + 8, pszDst, cchBuf) )
    {
      return 0LL;
    }
    goto LABEL_41;
  }
  switch ( a3 )
  {
    case 0u:
      goto LABEL_11;
    case 1u:
    case 5u:
      HelpText = CRegistryVerbsContextMenu::_GetHelpText((CRegistryVerbsContextMenu *)v6, Index, a3, pszDst, cchBuf);
      goto LABEL_20;
    case 2u:
    case 6u:
      result = 0LL;
      break;
    case 0x14u:
      HelpText = CRegistryVerbsContextMenu::_GetIcon(
                   (CRegistryVerbsContextMenu *)v6,
                   Index,
                   (unsigned __int16 *)pszDst,
                   cchBuf);
      goto LABEL_20;
    default:
      goto LABEL_41;
  }
  return result;
}
