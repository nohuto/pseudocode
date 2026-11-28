/*
 * XREFs of FindIDListbyFilterFlags @ 0x1800BA538
 * Callers:
 *     ?GetSearchText@CDefView@@UEAAJPEAGI@Z @ 0x1800BA440 (-GetSearchText@CDefView@@UEAAJPEAGI@Z.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x180107370 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?_EnsureLocationTextFilter@CDefView@@AEAAXPEAPEAUIFilterCondition@@@Z @ 0x18010741C (-_EnsureLocationTextFilter@CDefView@@AEAAXPEAPEAUIFilterCondition@@@Z.c)
 *     ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180236F30 (-_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180238560 (-_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180238A80 (-_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_IT.c)
 *     ?_NavigateTextFilter@CDefView@@AEAAJXZ @ 0x18023F624 (-_NavigateTextFilter@CDefView@@AEAAJXZ.c)
 *     ?GetCurrentWordWheelText@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x180291FA8 (-GetCurrentWordWheelText@@YAJPEAUIUnknown@@PEAPEAG@Z.c)
 * Callees:
 *     ILFindLastID @ 0x18008BD80 (ILFindLastID.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     ILRemoveLastID @ 0x1800BA9B0 (ILRemoveLastID.c)
 *     SHBindToFolderIDListParentEx @ 0x1800CFD10 (SHBindToFolderIDListParentEx.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetMatchedFilterFromIDList@@YAJPEAUIShellFolder3@@PEFBU_ITEMID_CHILD@@W4FC_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x180227AE4 (-GetMatchedFilterFromIDList@@YAJPEAUIShellFolder3@@PEFBU_ITEMID_CHILD@@W4FC_FLAGS@@PEAPEAUIFilte.c)
 */

__int64 __fastcall FindIDListbyFilterFlags(IUnknown *punk, __int64 a2, _DWORD *a3, IUnknown **a4)
{
  int v4; // r15d
  HRESULT v8; // ebx
  int v9; // r12d
  int v10; // r13d
  LPITEMIDLIST v11; // rcx
  __int64 (__fastcall ***v12)(_QWORD, GUID *, void **); // rbx
  const ITEMIDLIST *ID; // rax
  __int64 (__fastcall **v14)(_QWORD, GUID *, void **); // rdx
  LPCITEMIDLIST v15; // r14
  HRESULT v16; // eax
  __int64 v17; // r8
  IUnknown *v19; // r14
  __int64 (__fastcall ***v20)(_QWORD, GUID *, void **); // [rsp+30h] [rbp-20h] BYREF
  __int64 v21; // [rsp+38h] [rbp-18h] BYREF
  IUnknown *punka; // [rsp+40h] [rbp-10h] BYREF
  void *ppv; // [rsp+90h] [rbp+40h] BYREF
  LPITEMIDLIST ppidl; // [rsp+A0h] [rbp+50h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+A8h] [rbp+58h] BYREF

  v4 = 0;
  if ( a3 )
    *a3 = 0;
  if ( a4 )
    *a4 = 0LL;
  v8 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
         punk,
         &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
         &v21);
  if ( v8 >= 0 )
  {
    v9 = 0;
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, void **), _QWORD))(*(_QWORD *)v21 + 32LL))(
           v21,
           0LL,
           &v20,
           0LL);
    if ( v8 >= 0 )
    {
      v8 = SHGetIDListFromObject(punk, &ppidl);
      if ( v8 >= 0 )
      {
        v10 = 1;
        while ( 1 )
        {
          v11 = ppidl;
          if ( !ppidl || !ppidl->mkid.cb || v9 )
            break;
          if ( v10 && (v12 = v20) != 0LL )
          {
            ID = ILFindLastID(ppidl);
            v14 = *v12;
            v15 = ID;
            ppidlLast = ID;
            v16 = (*v14)(v12, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv);
            v10 = 0;
          }
          else
          {
            v16 = SHBindToFolderIDListParentEx(
                    0LL,
                    ppidl,
                    0LL,
                    &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
                    &ppv,
                    &ppidlLast);
            v15 = ppidlLast;
          }
          v8 = v16;
          if ( v16 >= 0 )
          {
            if ( (int)GetMatchedFilterFromIDList(ppv, v15, v17, &punka) >= 0 )
            {
              v9 = 1;
              if ( a3 )
                *a3 = v4;
              v19 = punka;
              if ( a4 )
                IUnknown_Set(a4, punka);
              ((void (__fastcall *)(IUnknown *))v19->lpVtbl->Release)(v19);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          ILRemoveLastID(ppidl);
          ++v4;
          if ( v8 < 0 )
          {
            v11 = ppidl;
            break;
          }
        }
        CoTaskMemFree(v11);
      }
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, void **)))(*v20)[2])(v20);
      if ( v8 >= 0 && !v9 )
        v8 = -2147467259;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  return (unsigned int)v8;
}
