/*
 * XREFs of ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x1800CD348
 * Callers:
 *     ?_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ @ 0x180064D44 (-_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ.c)
 *     ?_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z @ 0x180069AB0 (-_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z.c)
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800CCE80 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x1800E77A0 (-_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z.c)
 * Callees:
 *     ?_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ @ 0x18005DAF8 (-_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x1800B65D0 (DSA_DeleteItem.c)
 *     ?_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z @ 0x1800CDF50 (-_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsExplorerModeBrowser @ 0x1802A3D94 (IsExplorerModeBrowser.c)
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1803F2790 (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@PEBG@Z @ 0x18058278C (-GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@P.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_EnsureVerbs(CRegistryVerbsContextMenu *this, unsigned int a2)
{
  CRegistryVerbArray *v2; // r14
  unsigned int v3; // ebx
  __int64 result; // rax
  int v7; // eax
  unsigned int v8; // esi
  int v9; // eax
  const unsigned __int16 *v10; // rdx
  unsigned int v11; // esi
  PVOID ItemPtr; // rax
  int v13; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (CRegistryVerbsContextMenu *)((char *)this + 136);
  v3 = 0;
  if ( *((_QWORD *)this + 17) || !*((_QWORD *)this + 16) )
  {
LABEL_2:
    if ( *(_QWORD *)v2 )
      v3 = **(_DWORD **)v2;
    return a2 >= v3 ? 0x80004005 : 0;
  }
  v7 = CRegistryVerbsContextMenu::_EnsureAssocObject(this);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B6,
      (unsigned int)"shell\\shell32\\assocmenu.cpp",
      (const char *)(unsigned int)v7,
      v13);
    return v8;
  }
  v9 = *((_DWORD *)this + 45) & 4;
  if ( !v9 )
  {
    v9 = IsExplorerModeBrowser(*((_QWORD *)this + 10));
    if ( v9 )
      *((_DWORD *)this + 45) |= 4u;
  }
  v10 = L"Explore open";
  if ( !v9 )
    v10 = L"open";
  result = CRegistryVerbArray::GetRegistryVerbs(
             v2,
             a2,
             (struct IUnknown *)(((unsigned __int64)this + 24) & -(__int64)(this != 0LL)),
             *((struct IAssociationElement **)this + 15),
             *((HKEY *)this + 16),
             v10);
  if ( (int)result >= 0 )
  {
    if ( *(_QWORD *)v2 )
    {
      v11 = **(_DWORD **)v2;
      while ( (--v11 & 0x80000000) == 0 )
      {
        if ( (unsigned int)CRegistryVerbsContextMenu::_ShouldRemoveVerb(this, v11) )
        {
          ItemPtr = DSA_GetItemPtr(*(HDSA *)v2, v11);
          if ( ItemPtr )
          {
            CRegistryVerbArray::_ReleaseItem(ItemPtr, 0LL);
            DSA_DeleteItem(*(HDSA *)v2, v11);
          }
        }
      }
    }
    goto LABEL_2;
  }
  return result;
}
