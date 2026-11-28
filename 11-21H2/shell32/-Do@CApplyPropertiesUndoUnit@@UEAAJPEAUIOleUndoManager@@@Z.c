/*
 * XREFs of ?Do@CApplyPropertiesUndoUnit@@UEAAJPEAUIOleUndoManager@@@Z @ 0x1802E4D20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800782E8 (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     SHFileOperationEx @ 0x180262A28 (SHFileOperationEx.c)
 *     ??$GetAsShellItem@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1802E46D8 (--$GetAsShellItem@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEBAJU_tagpropertykey@@AE.c)
 *     ??0CApplyPropertiesUndoUnit@@QEAA@XZ @ 0x1802E4A54 (--0CApplyPropertiesUndoUnit@@QEAA@XZ.c)
 *     ?SetUndoInfo@CApplyPropertiesUndoUnit@@QEAAJPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@2H@Z @ 0x1802E573C (-SetUndoInfo@CApplyPropertiesUndoUnit@@QEAAJPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPROPVARI.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CApplyPropertiesUndoUnit::Do(CApplyPropertiesUndoUnit *this, struct IOleUndoManager *a2)
{
  __int64 v4; // rcx
  int AsShell; // ebx
  PROPVARIANT *p_pvar; // r8
  __int64 v7; // r8
  CApplyPropertiesUndoUnit *v8; // rax
  CApplyPropertiesUndoUnit *v9; // rdi
  __int128 v11; // [rsp+40h] [rbp-69h] BYREF
  int v12; // [rsp+50h] [rbp-59h]
  CApplyPropertiesUndoUnit *v13; // [rsp+60h] [rbp-49h]
  struct IShellItem *v14; // [rsp+68h] [rbp-41h] BYREF
  PKA_FLAGS rgflags; // [rsp+70h] [rbp-39h] BYREF
  struct HWND__ v16[2]; // [rsp+78h] [rbp-31h] BYREF
  void *ppv; // [rsp+80h] [rbp-29h] BYREF
  LPCWSTR pszCanonicalName; // [rsp+88h] [rbp-21h] BYREF
  __int64 v19; // [rsp+90h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+98h] [rbp-11h] BYREF
  PROPVARIANT rgpropvar; // [rsp+B0h] [rbp+7h] BYREF
  PROPERTYKEY rgpropkey; // [rsp+C8h] [rbp+1Fh] BYREF

  v4 = *((_QWORD *)this + 5);
  v19 = v4;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  pszCanonicalName = 0LL;
  v11 = PKEY_PropApply_PropertyName;
  v12 = 2;
  AsShell = wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              (__int64)&v19,
              &v11,
              (LARGE_INTEGER *)&pszCanonicalName);
  if ( AsShell >= 0 )
  {
    ppv = 0LL;
    AsShell = PSGetPropertyDescriptionByName(pszCanonicalName, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
    if ( AsShell >= 0 )
    {
      AsShell = (*(__int64 (__fastcall **)(void *, PROPERTYKEY *))(*(_QWORD *)ppv + 24LL))(ppv, &rgpropkey);
      if ( AsShell >= 0 )
      {
        AsShell = (*(__int64 (__fastcall **)(_QWORD, void *, PROPVARIANT *))(**((_QWORD **)this + 5) + 40LL))(
                    *((_QWORD *)this + 5),
                    &PKEY_PropApply_UndoValue,
                    &rgpropvar);
        if ( AsShell >= 0 )
        {
          AsShell = (*(__int64 (__fastcall **)(_QWORD, void *, PROPVARIANT *))(**((_QWORD **)this + 5) + 40LL))(
                      *((_QWORD *)this + 5),
                      &PKEY_PropApply_RedoValue,
                      &pvar);
          if ( AsShell >= 0 )
          {
            *(_QWORD *)&v16[0].unused = 0LL;
            rgflags = PKA_SET;
            p_pvar = &pvar;
            if ( *((_DWORD *)this + 8) )
              p_pvar = &rgpropvar;
            AsShell = PSCreatePropertyChangeArray(
                        &rgpropkey,
                        &rgflags,
                        p_pvar,
                        1u,
                        &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e,
                        (void **)v16);
            if ( AsShell >= 0 )
            {
              v14 = 0LL;
              v11 = PKEY_PropApply_ItemIDList;
              v12 = 3;
              AsShell = wil::ShellItemPropertyStoreHelper::GetAsShellItem<_tagpropertykey>(
                          &v19,
                          (__int64)&v11,
                          v7,
                          (void **)&v14);
              if ( AsShell >= 0 )
              {
                AsShell = SHFileOperationEx(6u, (__int64)v14, *(const struct _GUID **)&v16[0].unused, 0LL, 0, 0LL, 0LL);
                if ( AsShell >= 0 )
                {
                  v8 = (CApplyPropertiesUndoUnit *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
                  v13 = v8;
                  if ( v8 )
                  {
                    v9 = CApplyPropertiesUndoUnit::CApplyPropertiesUndoUnit(v8);
                    if ( v9 )
                    {
                      if ( CApplyPropertiesUndoUnit::SetUndoInfo(
                             v9,
                             v14,
                             &rgpropkey,
                             &rgpropvar,
                             &pvar,
                             *((_DWORD *)this + 8) == 0) >= 0 )
                        AsShell = ((__int64 (__fastcall *)(struct IOleUndoManager *, char *))a2->lpVtbl->Add)(
                                    a2,
                                    (char *)v9 + 16);
                      (*(void (__fastcall **)(CApplyPropertiesUndoUnit *))(*(_QWORD *)v9 + 16LL))(v9);
                    }
                  }
                }
              }
              ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v14);
            }
            PropVariantClear(&pvar);
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v16[0].unused);
          }
          PropVariantClear(&rgpropvar);
        }
      }
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
  }
  CoTaskMemFree((LPVOID)pszCanonicalName);
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v19);
  return (unsigned int)AsShell;
}
