/*
 * XREFs of ?_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18037AB3C
 * Callers:
 *     ?OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z @ 0x180373060 (-OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     FindIDListbyFilterFlags @ 0x180016358 (FindIDListbyFilterFlags.c)
 *     ?ILAppendHiddenStringW@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@W4IDLHID@@PEBG@Z @ 0x180026050 (-ILAppendHiddenStringW@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@W4IDLHID@@PEBG@Z.c)
 *     PropVariantToIDList @ 0x18005E868 (PropVariantToIDList.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     SHCreateItemFromIDList @ 0x1800A4FE0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z @ 0x18028C484 (-IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z.c)
 *     ?_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18037B054 (-_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_IT.c)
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
  __int64 v9; // rdx
  IUnknown *v10; // rbx
  ULONG (__stdcall *Release)(IUnknown *); // rdi
  struct _ITEMIDLIST_ABSOLUTE *v12; // rax
  ITEMIDLIST *v13; // rcx
  LPVOID pv; // [rsp+30h] [rbp-59h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-51h] BYREF
  void *ppv; // [rsp+40h] [rbp-49h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-41h] BYREF
  IUnknown *v19; // [rsp+50h] [rbp-39h] BYREF
  __int64 v20; // [rsp+58h] [rbp-31h] BYREF
  __int64 v21[2]; // [rsp+60h] [rbp-29h] BYREF
  GUID v22; // [rsp+70h] [rbp-19h] BYREF
  GUID rguid2; // [rsp+80h] [rbp-9h] BYREF
  _BYTE v24[8]; // [rsp+90h] [rbp+7h] BYREF
  PROPVARIANT pvar; // [rsp+98h] [rbp+Fh] BYREF

  *a3 = 0LL;
  IDListbyFilterFlags = 0;
  memset(&pvar, 0, sizeof(pvar));
  if ( (*(int (__fastcall **)(struct IItem *, __int64, void *, PROPVARIANT *, _BYTE *))(*(_QWORD *)a2 + 24LL))(
         a2,
         1LL,
         &PKEY_StartMenu_GroupItem,
         &pvar,
         v24) >= 0 )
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
            if ( (int)FindIDListbyFilterFlags(this[99], v7, 0LL, &punk) >= 0 )
              IUnknown_Set(this + 149, punk);
            v8 = (struct _ITEMIDLIST_ABSOLUTE *)pidl;
            pidl = 0LL;
            *a3 = v8;
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&punk);
          }
          else
          {
            v21[0] = 0LL;
            IDListbyFilterFlags = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                                    ppv,
                                    0LL,
                                    &BHID_SFObject,
                                    &GUID_000214e6_0000_0000_c000_000000000046,
                                    v21);
            if ( IDListbyFilterFlags >= 0 )
            {
              v20 = 0LL;
              rguid2 = FOLDERTYPEID_Generic;
              if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v21[0])(
                     v21[0],
                     &GUID_053b4a86_0dc9_40a3_b7ed_bc6a2e951f48,
                     &v20) >= 0 )
                (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v20 + 24LL))(v20, &rguid2);
              if ( IsEqualGUID(&FOLDERTYPEID_ControlPanelCategory, &rguid2)
                || IsEqualGUID(&FOLDERTYPEID_ControlPanelClassic, &rguid2) )
              {
                *(_QWORD *)&v22.Data1 = 0LL;
                IDListbyFilterFlags = (**(__int64 (__fastcall ***)(void *, GUID *, GUID *))ppv)(
                                        ppv,
                                        &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
                                        &v22);
                if ( IDListbyFilterFlags >= 0 )
                {
                  IDListbyFilterFlags = (*(__int64 (__fastcall **)(_QWORD, LPVOID *))(**(_QWORD **)&v22.Data1 + 40LL))(
                                          *(_QWORD *)&v22.Data1,
                                          &pv);
                  if ( IDListbyFilterFlags >= 0 )
                  {
                    v19 = 0LL;
                    IDListbyFilterFlags = FindIDListbyFilterFlags(this[99], v9, 0LL, &v19);
                    if ( IDListbyFilterFlags >= 0 )
                    {
                      punk = 0LL;
                      v10 = v19;
                      Release = v19->lpVtbl[2].Release;
                      CoTaskMemFree(0LL);
                      IDListbyFilterFlags = ((__int64 (__fastcall *)(IUnknown *, _QWORD, IUnknown **))Release)(
                                              v10,
                                              0LL,
                                              &punk);
                      if ( IDListbyFilterFlags >= 0 )
                      {
                        v12 = ILAppendHiddenStringW((struct _ITEMIDLIST_RELATIVE *)pv, -1091633130, (const WCHAR *)punk);
                        *a3 = v12;
                        pv = 0LL;
                        IDListbyFilterFlags = v12 == 0LL ? 0x8007000E : 0;
                      }
                      CoTaskMemFree(punk);
                    }
                    CoTaskMemFree(pv);
                    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v19);
                  }
                }
                ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v22);
              }
              else
              {
                v22 = rguid2;
                IDListbyFilterFlags = CDefView::_CreateSearchOnAnyFolder(this, ppv, &v22, &PKEY_Null, 2, a3);
              }
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v20);
            }
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(v21);
          }
        }
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
    }
    v13 = (ITEMIDLIST *)pidl;
    pidl = 0LL;
    CoTaskMemFree(v13);
  }
  PropVariantClear(&pvar);
  return (unsigned int)IDListbyFilterFlags;
}
