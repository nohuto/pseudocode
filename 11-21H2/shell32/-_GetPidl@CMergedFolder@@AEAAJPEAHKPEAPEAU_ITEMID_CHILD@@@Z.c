/*
 * XREFs of ?_GetPidl@CMergedFolder@@AEAAJPEAHKPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803D867C
 * Callers:
 *     ?Next@CMergedFldrEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1803D5ED0 (-Next@CMergedFldrEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800D5794 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ @ 0x1803D722C (-_AcquireObjects@CMergedFolder@@AEAAHXZ.c)
 *     ?_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803D748C (-_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ObjectCount@CMergedFolder@@AEBAHXZ @ 0x1803D9290 (-_ObjectCount@CMergedFolder@@AEBAHXZ.c)
 */

__int64 __fastcall CMergedFolder::_GetPidl(struct IShellFolder *this, int *a2, __int16 a3, struct _ITEMID_CHILD **a4)
{
  int v9; // r15d
  int v10; // r12d
  int v11; // r13d
  int v12; // ebp
  int v13; // edi
  struct _DPA *lpVtbl; // rcx
  const ITEMIDLIST **Ptr; // rax
  bool v16; // zf

  *a4 = 0LL;
  if ( !this[17].lpVtbl )
  {
    CMergedFolder::_AcquireObjects((LPARAM)this);
    if ( !this[17].lpVtbl )
      return 2147942414LL;
  }
  v9 = a3 & 0x20;
  v10 = a3 & 0x40;
  v11 = a3 & 0x80;
  v12 = a3 & 0x800;
  v13 = 1;
  while ( *a2 < (int)CMergedFolder::_ObjectCount((CMergedFolder *)this) )
  {
    lpVtbl = (struct _DPA *)this[17].lpVtbl;
    if ( lpVtbl )
    {
      Ptr = (const ITEMIDLIST **)DPA_GetPtr(lpVtbl, *a2);
      if ( Ptr )
      {
        if ( v12
          || ((*(_DWORD *)Ptr & 0x80000) == 0 || v11)
          && ((*(_DWORD *)Ptr & 0x20000000) == 0 ? (v16 = v10 == 0) : (v16 = v9 == 0), !v16) )
        {
          v13 = SHILCloneFirst(Ptr[2], a4);
          if ( v13 >= 0 )
            CMergedFolder::_AddAllOtherNameSpacesIfNeeded(this, a4);
          return (unsigned int)v13;
        }
        ++*a2;
      }
    }
  }
  return (unsigned int)v13;
}
