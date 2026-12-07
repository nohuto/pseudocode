/*
 * XREFs of ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z
 * Callers:
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z
 *     ?_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z
 *     ?_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     ?_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ
 *     ?_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z
 *     ?GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     DSA_DeleteItem
 *     DSA_GetItemPtr
 *     IsExplorerModeBrowser
 */

__int64 __fastcall CRegistryVerbsContextMenu::_EnsureVerbs(CRegistryVerbsContextMenu *this, unsigned int a2)
{
  CRegistryVerbArray *v2; // r14
  unsigned int v3; // ebx
  __int64 result; // rax
  int v7; // eax
  unsigned int v8; // esi
  int v9; // eax
  unsigned __int16 *v10; // rdx
  int v11; // esi
  __int64 *ItemPtr; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (CRegistryVerbsContextMenu *)((char *)this + 136);
  v3 = 0;
  if ( *((_QWORD *)this + 17) || !*((_QWORD *)this + 16) )
  {
LABEL_2:
    if ( *(_QWORD *)v2 )
    {
      v3 = **(_DWORD **)v2;
    }
    return a2 >= v3 ? 0x80004005 : 0;
  }
  v7 = CRegistryVerbsContextMenu::_EnsureAssocObject(this);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      438LL,
      (__int64)"shell\\shell32\\assocmenu.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  v9 = *((_DWORD *)this + 45) & 4;
  if ( !v9 )
  {
    v9 = IsExplorerModeBrowser(*((IUnknown **)this + 10));
    if ( v9 )
    {
      *((_DWORD *)this + 45) |= 4u;
    }
  }
  v10 = L"Explore open";
  if ( !v9 )
  {
    v10 = L"open";
  }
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
      while ( --v11 >= 0 )
      {
        if ( (unsigned int)CRegistryVerbsContextMenu::_ShouldRemoveVerb(this, v11) )
        {
          ItemPtr = (__int64 *)DSA_GetItemPtr(*(HDSA *)v2, v11);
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
