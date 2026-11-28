/*
 * XREFs of ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x1800D3F30
 * Callers:
 *     ?_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ @ 0x180038018 (-_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ.c)
 *     ?_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z @ 0x18003B52C (-_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z.c)
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800D3960 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x18036B0C8 (-_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z.c)
 * Callees:
 *     ?_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ @ 0x18002F630 (-_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     ?_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z @ 0x1800D7310 (-_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z.c)
 *     DSA_DeleteItem @ 0x1800DA37C (DSA_DeleteItem.c)
 *     IsExplorerModeBrowser @ 0x18026153C (IsExplorerModeBrowser.c)
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18036B4FC (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@PEBG@Z @ 0x1804E7E7C (-GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@P.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_EnsureVerbs(CRegistryVerbsContextMenu *this, unsigned int a2)
{
  CRegistryVerbArray *v2; // r14
  unsigned int v3; // ebx
  _DWORD *v4; // rax
  __int64 result; // rax
  int v8; // eax
  unsigned int v9; // esi
  int v10; // eax
  const unsigned __int16 *v11; // rcx
  int v12; // esi
  PVOID ItemPtr; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (CRegistryVerbsContextMenu *)((char *)this + 128);
  v3 = 0;
  v4 = (_DWORD *)*((_QWORD *)this + 16);
  if ( v4 )
  {
LABEL_2:
    v3 = *v4;
    return a2 >= v3 ? 0x80004005 : 0;
  }
  if ( !*((_QWORD *)this + 15) )
  {
LABEL_21:
    if ( !v4 )
      return a2 >= v3 ? 0x80004005 : 0;
    goto LABEL_2;
  }
  v8 = CRegistryVerbsContextMenu::_EnsureAssocObject(this);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19C,
      (int)"shell\\shell32\\assocmenu.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  v10 = *((_DWORD *)this + 43) & 4;
  if ( !v10 )
  {
    v10 = IsExplorerModeBrowser(*((_QWORD *)this + 9));
    if ( v10 )
      *((_DWORD *)this + 43) |= 4u;
  }
  v11 = L"Explore open";
  if ( !v10 )
    v11 = L"open";
  result = CRegistryVerbArray::GetRegistryVerbs(
             v2,
             a2,
             (struct IUnknown *)this + 3,
             *((struct IAssociationElement **)this + 14),
             *((HKEY *)this + 15),
             v11);
  if ( (int)result >= 0 )
  {
    v4 = *(_DWORD **)v2;
    if ( !*(_QWORD *)v2 )
      return a2 >= v3 ? 0x80004005 : 0;
    v12 = *v4 - 1;
    if ( v12 >= 0 )
    {
      do
      {
        if ( (unsigned int)CRegistryVerbsContextMenu::_ShouldRemoveVerb(this, v12) )
        {
          ItemPtr = DSA_GetItemPtr(*(HDSA *)v2, v12);
          if ( ItemPtr )
          {
            CRegistryVerbArray::_ReleaseItem(ItemPtr, 0LL);
            DSA_DeleteItem(*(HDSA *)v2, v12);
          }
        }
        --v12;
      }
      while ( v12 >= 0 );
      v4 = *(_DWORD **)v2;
    }
    goto LABEL_21;
  }
  return result;
}
