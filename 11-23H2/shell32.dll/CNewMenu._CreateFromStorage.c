/*
 * XREFs of ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z
 * Callers:
 *     ?_CreateItem@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z
 * Callees:
 *     ??$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z
 *     ?_FullIDListFromRelName@CNewMenu@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_GetPropertiesToApply@CNewMenu@@AEAAPEAUIPropertyChangeArray@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_FILETIME@@@Z
 *     ?_SelectAndPostProcess@CNewMenu@@AEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAUINewObjectHandler@@@Z
 *     ?_TransferContents@CNewMenu@@AEAAJPEAUHWND__@@PEBUNEWFILEINFO@@PEAUIStream@@PEAUIStorage@@PEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 *     SHBindToObjectWithMode
 *     SHCreateItemFromIDList
 *     SHFileOperationEx
 *     SHGetTargetFolderIDList
 *     StgMakeUniqueName
 */

__int64 __fastcall CNewMenu::_CreateFromStorage(
        const struct _ITEMIDLIST_RELATIVE **this,
        unsigned __int16 *a2,
        PCWSTR pszFileSpec,
        struct NEWFILEINFO *a4,
        struct NEWOBJECTINFO *a5)
{
  __int64 v9; // rdx
  int UniqueName; // ebx
  __int64 v11; // r8
  ITEMIDLIST *v12; // rdi
  const struct _FILETIME *v13; // r8
  const struct _GUID *PropertiesToApply; // rbx
  struct IStorage *ppv; // [rsp+20h] [rbp-81h]
  LPVOID pv; // [rsp+40h] [rbp-61h] BYREF
  IStorage *pstgParent; // [rsp+48h] [rbp-59h] BYREF
  LPCITEMIDLIST pidl[2]; // [rsp+50h] [rbp-51h] BYREF
  unsigned __int16 *v20[10]; // [rsp+60h] [rbp-41h] BYREF

  pstgParent = 0LL;
  UniqueName = SHGetTargetFolderIDList(this[9], &pv, 0);
  if ( UniqueName >= 0 )
  {
    UniqueName = SHBindToObjectWithMode((LPCITEMIDLIST)pv, v9, v11, (void **)&pstgParent);
    CoTaskMemFree(pv);
  }
  if ( UniqueName >= 0 )
  {
    pv = 0LL;
    UniqueName = StgMakeUniqueName(pstgParent, pszFileSpec, 2u, &GUID_0000000c_0000_0000_c000_000000000046, &pv);
    if ( UniqueName < 0 )
    {
LABEL_25:
      ((void (__fastcall *)(IStorage *))pstgParent->lpVtbl->Release)(pstgParent);
      return (unsigned int)UniqueName;
    }
    memset_0(v20, 0, sizeof(v20));
    UniqueName = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 **, _QWORD))(*(_QWORD *)pv + 96LL))(pv, v20, 0LL);
    if ( UniqueName < 0 )
    {
LABEL_24:
      SafeRelease<IStream>((__int64 *)&pv);
      goto LABEL_25;
    }
    UniqueName = CNewMenu::_FullIDListFromRelName(
                   (const ITEMIDLIST **)this,
                   v20[0],
                   (struct _ITEMIDLIST_ABSOLUTE **)pidl);
    if ( UniqueName < 0 )
    {
      goto LABEL_22;
    }
    v12 = (ITEMIDLIST *)pidl[0];
    if ( *(_DWORD *)a4 == 4 )
    {
      SafeRelease<IStream>((__int64 *)&pv);
      UniqueName = ((__int64 (__fastcall *)(IStorage *, unsigned __int16 *))pstgParent->lpVtbl->DestroyElement)(
                     pstgParent,
                     v20[0]);
      if ( UniqueName < 0 )
      {
        goto LABEL_21;
      }
      SHChangeNotify(0, 0x1000u, 0LL, 0LL);
    }
    UniqueName = CNewMenu::_TransferContents((POINT *)this, a2, a4, (struct IStream *)pv, ppv, v12);
    if ( UniqueName >= 0 )
    {
      if ( pv )
      {
        UniqueName = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)pv + 64LL))(pv, 0LL);
      }
      SafeRelease<IStream>((__int64 *)&pv);
      if ( UniqueName >= 0 && (unsigned int)(*(_DWORD *)a4 - 3) > 1 )
      {
        PropertiesToApply = (const struct _GUID *)CNewMenu::_GetPropertiesToApply((CNewMenu *)this, v12, v13);
        if ( PropertiesToApply )
        {
          if ( SHCreateItemFromIDList(v12, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)pidl) >= 0 )
          {
            SHFileOperationEx(6, (__int64)pidl[0], PropertiesToApply, 0LL, 0x414u, (HWND)a2, 0LL);
            (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)pidl[0] + 16LL))(pidl[0]);
          }
          (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&PropertiesToApply->Data1 + 16LL))(PropertiesToApply);
        }
        UniqueName = CNewMenu::_SelectAndPostProcess(
                       (CNewMenu *)this,
                       (HWND)a2,
                       v12,
                       *((_DWORD *)a5 + 4),
                       *((struct INewObjectHandler **)a4 + 7));
      }
    }
    ((void (__fastcall *)(IStorage *, _QWORD))pstgParent->lpVtbl->Commit)(pstgParent, 0LL);
LABEL_21:
    CoTaskMemFree(v12);
    if ( UniqueName >= 0 )
    {
LABEL_23:
      CoTaskMemFree(v20[0]);
      goto LABEL_24;
    }
LABEL_22:
    SafeRelease<IStream>((__int64 *)&pv);
    ((void (__fastcall *)(IStorage *, unsigned __int16 *))pstgParent->lpVtbl->DestroyElement)(pstgParent, v20[0]);
    goto LABEL_23;
  }
  return (unsigned int)UniqueName;
}
