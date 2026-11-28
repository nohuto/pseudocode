/*
 * XREFs of ?_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180238560
 * Callers:
 *     ?OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z @ 0x18022E130 (-OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     PropVariantToIDList @ 0x180027574 (PropVariantToIDList.c)
 *     ?ILAppendHiddenStringW@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@W4IDLHID@@PEBG@Z @ 0x1800315DC (-ILAppendHiddenStringW@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@W4IDLHID@@PEBG@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ @ 0x1800568B4 (--1-$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     FindIDListbyFilterFlags @ 0x1800BA538 (FindIDListbyFilterFlags.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z @ 0x18022A884 (-IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z.c)
 *     ?_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180238A80 (-_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_IT.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CDefView::_CreateGroupFolderSearchItem(
        IUnknown **this,
        struct IItem *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  signed int IDListbyFilterFlags; // ebx
  struct ICompositionProcessor *v6; // rdx
  __int64 v7; // rdx
  struct _ITEMIDLIST_ABSOLUTE *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  IUnknown *v12; // rbx
  ULONG (__stdcall *Release)(IUnknown *); // rdi
  struct _ITEMIDLIST_ABSOLUTE *v14; // rax
  ITEMIDLIST *v15; // rcx
  LPVOID pv; // [rsp+30h] [rbp-59h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-51h] BYREF
  void *ppv; // [rsp+40h] [rbp-49h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-41h] BYREF
  IUnknown *v21; // [rsp+50h] [rbp-39h] BYREF
  __int64 v22; // [rsp+58h] [rbp-31h] BYREF
  __int64 v23[2]; // [rsp+60h] [rbp-29h] BYREF
  GUID v24; // [rsp+70h] [rbp-19h] BYREF
  GUID v25; // [rsp+80h] [rbp-9h] BYREF
  _BYTE v26[8]; // [rsp+90h] [rbp+7h] BYREF
  PROPVARIANT pvar; // [rsp+98h] [rbp+Fh] BYREF

  *a3 = 0LL;
  IDListbyFilterFlags = 0;
  memset(&pvar, 0, sizeof(pvar));
  if ( (*(int (__fastcall **)(struct IItem *, __int64, void *, PROPVARIANT *, _BYTE *))(*(_QWORD *)a2 + 24LL))(
         a2,
         1LL,
         &PKEY_StartMenu_GroupItem,
         &pvar,
         v26) >= 0 )
  {
    pidl = 0LL;
    IDListbyFilterFlags = PropVariantToIDList(&pvar.vt, (LPITEMIDLIST *)&pidl);
    if ( IDListbyFilterFlags >= 0 )
    {
      ppv = 0LL;
      IDListbyFilterFlags = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( IDListbyFilterFlags >= 0 )
      {
        IDListbyFilterFlags = IsAutoList((struct IShellItem *)ppv, v6, (int *)&punk);
        if ( IDListbyFilterFlags >= 0 )
        {
          if ( (_DWORD)punk )
          {
            punk = 0LL;
            if ( (int)FindIDListbyFilterFlags(this[92], v7, 0LL, &punk) >= 0 )
              IUnknown_Set(this + 141, punk);
            v8 = (struct _ITEMIDLIST_ABSOLUTE *)pidl;
            pidl = 0LL;
            *a3 = v8;
            ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>((__int64 *)&punk);
          }
          else
          {
            v23[0] = 0LL;
            IDListbyFilterFlags = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                                    ppv,
                                    0LL,
                                    &BHID_SFObject,
                                    &GUID_000214e6_0000_0000_c000_000000000046,
                                    v23);
            if ( IDListbyFilterFlags >= 0 )
            {
              v22 = 0LL;
              v24 = FOLDERTYPEID_Generic;
              if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v23[0])(
                     v23[0],
                     &GUID_053b4a86_0dc9_40a3_b7ed_bc6a2e951f48,
                     &v22) >= 0 )
                (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v22 + 24LL))(v22, &v24);
              v9 = *(_QWORD *)&FOLDERTYPEID_ControlPanelCategory.Data1 - *(_QWORD *)&v24.Data1;
              if ( *(_QWORD *)&FOLDERTYPEID_ControlPanelCategory.Data1 == *(_QWORD *)&v24.Data1 )
                v9 = *(_QWORD *)FOLDERTYPEID_ControlPanelCategory.Data4 - *(_QWORD *)v24.Data4;
              if ( !v9 )
                goto LABEL_19;
              v10 = *(_QWORD *)&FOLDERTYPEID_ControlPanelClassic.Data1 - *(_QWORD *)&v24.Data1;
              if ( *(_QWORD *)&FOLDERTYPEID_ControlPanelClassic.Data1 == *(_QWORD *)&v24.Data1 )
                v10 = *(_QWORD *)FOLDERTYPEID_ControlPanelClassic.Data4 - *(_QWORD *)v24.Data4;
              if ( v10 )
              {
                v25 = v24;
                IDListbyFilterFlags = CDefView::_CreateSearchOnAnyFolder(this, ppv, &v25, &PKEY_Null, 2, a3);
              }
              else
              {
LABEL_19:
                *(_QWORD *)&v25.Data1 = 0LL;
                IDListbyFilterFlags = (**(__int64 (__fastcall ***)(void *, GUID *, GUID *))ppv)(
                                        ppv,
                                        &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
                                        &v25);
                if ( IDListbyFilterFlags >= 0 )
                {
                  IDListbyFilterFlags = (*(__int64 (__fastcall **)(_QWORD, LPVOID *))(**(_QWORD **)&v25.Data1 + 40LL))(
                                          *(_QWORD *)&v25.Data1,
                                          &pv);
                  if ( IDListbyFilterFlags >= 0 )
                  {
                    v21 = 0LL;
                    IDListbyFilterFlags = FindIDListbyFilterFlags(this[92], v11, 0LL, &v21);
                    if ( IDListbyFilterFlags >= 0 )
                    {
                      punk = 0LL;
                      v12 = v21;
                      Release = v21->lpVtbl[2].Release;
                      CoTaskMemFree(0LL);
                      IDListbyFilterFlags = ((__int64 (__fastcall *)(IUnknown *, _QWORD, IUnknown **))Release)(
                                              v12,
                                              0LL,
                                              &punk);
                      if ( IDListbyFilterFlags >= 0 )
                      {
                        v14 = ILAppendHiddenStringW((struct _ITEMIDLIST_RELATIVE *)pv, -1091633130, (const WCHAR *)punk);
                        *a3 = v14;
                        pv = 0LL;
                        IDListbyFilterFlags = v14 == 0LL ? 0x8007000E : 0;
                      }
                      CoTaskMemFree(punk);
                    }
                    CoTaskMemFree(pv);
                    ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>((__int64 *)&v21);
                  }
                }
                ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v25);
              }
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v22);
            }
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(v23);
          }
        }
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
    }
    v15 = (ITEMIDLIST *)pidl;
    pidl = 0LL;
    CoTaskMemFree(v15);
  }
  PropVariantClear(&pvar);
  return (unsigned int)IDListbyFilterFlags;
}
