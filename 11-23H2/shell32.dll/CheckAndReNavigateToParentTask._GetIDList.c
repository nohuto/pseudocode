/*
 * XREFs of ?_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?IsNotifiedItemValid@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _ILIsParent
 *     ILIsEqual
 *     ILRemoveLastID
 *     Pidl_Set
 *     SHGetIDListFromObject
 *     SHGetNameFromIDList
 *     SHValidateUNC
 */

__int64 __fastcall CheckAndReNavigateToParentTask::_GetIDList(
        LPCITEMIDLIST *this,
        struct IUnknown *a2,
        ITEMIDLIST **a3)
{
  void **v3; // r14
  BOOL v7; // eax
  const struct _ITEMIDLIST_RELATIVE *v8; // rcx
  __int64 v9; // rdx
  int v10; // edi
  struct IBindCtx *v11; // r8
  LPITEMIDLIST v12; // rbx
  const struct _ITEMIDLIST_RELATIVE *v13; // rax
  __int64 v14; // rdx
  struct IBindCtx *v15; // r8
  ITEMIDLIST *v16; // rcx
  __int64 v17; // rdx
  struct IBindCtx *v18; // r8
  void *ppvOut; // [rsp+20h] [rbp-10h] BYREF
  PWSTR ppszName; // [rsp+60h] [rbp+30h] BYREF
  LPITEMIDLIST pidl; // [rsp+70h] [rbp+40h] BYREF
  IUnknown *punk; // [rsp+78h] [rbp+48h] BYREF

  *a3 = 0LL;
  v3 = (void **)(this + 1);
  pidl = 0LL;
  v7 = ILIsEqual(this[1], this[2]);
  v8 = (const struct _ITEMIDLIST_RELATIVE *)this[2];
  if ( !v7 )
  {
    v10 = SHILClone(v8, (struct _ITEMIDLIST_RELATIVE **)&pidl);
    if ( v10 < 0 )
    {
      return (unsigned int)v10;
    }
    v13 = (const struct _ITEMIDLIST_RELATIVE *)ILIsParent(this[2], *v3, 0);
    if ( !(unsigned int)ILIsEmpty(v13) )
    {
      CoTaskMemFree(pidl);
      v10 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)*v3, (struct _ITEMIDLIST_RELATIVE **)&pidl);
      if ( v10 < 0 )
      {
        return (unsigned int)v10;
      }
    }
    v12 = pidl;
    if ( !IsNotifiedItemValid(pidl, v14, v15) )
    {
      while ( !(unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)v12) )
      {
        ILRemoveLastID(v16);
        if ( IsNotifiedItemValid(v12, v17, v18) )
        {
          goto LABEL_13;
        }
      }
    }
    goto LABEL_14;
  }
  v10 = SHILClone(v8, (struct _ITEMIDLIST_RELATIVE **)&pidl);
  if ( (*(_DWORD *)this == 16 || *(_DWORD *)this == 4) && !IsNotifiedItemValid(this[2], v9, v11) )
  {
    v12 = pidl;
    ILRemoveLastID(pidl);
  }
  else
  {
    v12 = pidl;
  }
LABEL_13:
  if ( v10 >= 0 )
  {
LABEL_14:
    v10 = SHGetNameFromIDList(v12, SIGDN_DESKTOPABSOLUTEPARSING, &ppszName);
    if ( v10 >= 0 )
    {
      if ( !PathIsUNCW(ppszName) || SHValidateUNC(0LL, ppszName, 2u) )
      {
        *a3 = v12;
        v12 = 0LL;
      }
      else
      {
        v10 = SHILCloneFirst(v12, (struct _ITEMID_CHILD **)a3);
        if ( v10 >= 0
          && IUnknown_QueryService(
               a2,
               (const GUID *const)&SID_STopLevelBrowser,
               &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
               &ppvOut) >= 0 )
        {
          if ( (*(int (__fastcall **)(void *, GUID *, IUnknown **))(*(_QWORD *)ppvOut + 32LL))(
                 ppvOut,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 &punk) >= 0 )
          {
            if ( SHGetIDListFromObject(punk, &pidl) >= 0 )
            {
              Pidl_Set((volatile __int64 *)v3, pidl);
              CoTaskMemFree(pidl);
            }
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
        }
      }
      CoTaskMemFree(ppszName);
    }
    CoTaskMemFree(v12);
  }
  return (unsigned int)v10;
}
