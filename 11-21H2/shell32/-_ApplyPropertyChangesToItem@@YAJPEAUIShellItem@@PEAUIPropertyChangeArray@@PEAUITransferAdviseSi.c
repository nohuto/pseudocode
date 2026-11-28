/*
 * XREFs of ?_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAU2@@Z @ 0x1802E5990
 * Callers:
 *     SHApplyPropertiesToItem @ 0x1802E6410 (SHApplyPropertiesToItem.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIPropertyChangeArray@@@@YAXPEAPEAUIPropertyChangeArray@@@Z @ 0x18004C96C (--$SafeRelease@UIPropertyChangeArray@@@@YAXPEAPEAUIPropertyChangeArray@@@Z.c)
 *     ??4?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E2454 (--4-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$make_unique_nothrow@VCApplyPropertiesUndo@@$$V@wil@@YA?AV?$unique_ptr@VCApplyPropertiesUndo@@U?$default_delete@VCApplyPropertiesUndo@@@wistd@@@wistd@@XZ @ 0x1802E4944 (--$make_unique_nothrow@VCApplyPropertiesUndo@@$$V@wil@@YA-AV-$unique_ptr@VCApplyPropertiesUndo@@.c)
 *     ??1CApplyPropertiesUndo@@QEAA@XZ @ 0x1802E4B3C (--1CApplyPropertiesUndo@@QEAA@XZ.c)
 *     ?AppliedPropertyToItem@CApplyPropertiesUndo@@QEAAXPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@2@Z @ 0x1802E4C4C (-AppliedPropertyToItem@CApplyPropertiesUndo@@QEAAXPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPR.c)
 *     ?_GetPropertyStore@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAUIPropertyStore@@@Z @ 0x1802E61B4 (-_GetPropertyStore@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEA.c)
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x1804C7EE0 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall _ApplyPropertyChangesToItem(
        struct IShellItem *a1,
        struct IPropertyChangeArray *a2,
        struct ITransferAdviseSink *a3,
        struct IPropertyChangeArray **ppv)
{
  struct IShellItem *v7; // rdi
  HRESULT v8; // esi
  int PropertyStore; // eax
  CApplyPropertiesUndo *v10; // rbx
  unsigned int v11; // r12d
  HRESULT (__stdcall *GetAt)(IPropertyChangeArray *, UINT, const IID *const, void **); // rdi
  int v13; // eax
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rdi
  int v15; // eax
  CApplyPropertiesUndo **unique; // rax
  CApplyPropertiesUndo *v17; // rsi
  CApplyPropertiesUndo *v18; // rdi
  CApplyPropertiesUndo *v19; // rdi
  char v21; // [rsp+40h] [rbp-89h]
  CApplyPropertiesUndo *v23; // [rsp+50h] [rbp-79h] BYREF
  void *v24; // [rsp+58h] [rbp-71h] BYREF
  struct IPropertyStore *v25; // [rsp+60h] [rbp-69h] BYREF
  unsigned int v26; // [rsp+68h] [rbp-61h] BYREF
  __int64 v27; // [rsp+70h] [rbp-59h] BYREF
  struct IPropertyStore *v28; // [rsp+78h] [rbp-51h] BYREF
  __int64 v29; // [rsp+80h] [rbp-49h] BYREF
  CApplyPropertiesUndo *v30; // [rsp+88h] [rbp-41h] BYREF
  PROPVARIANT propvar; // [rsp+90h] [rbp-39h] BYREF
  PROPVARIANT pvar; // [rsp+A8h] [rbp-21h] BYREF
  PROPERTYKEY key; // [rsp+C0h] [rbp-9h] BYREF

  v7 = a1;
  if ( !ppv
    || (v8 = PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e, (void **)ppv),
        v8 >= 0) )
  {
    v8 = ((__int64 (__fastcall *)(struct IPropertyChangeArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v26);
    if ( v8 < 0 )
      goto LABEL_45;
    if ( v26 )
    {
      v25 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v25);
      PropertyStore = _GetPropertyStore(v7, a2, a3, &v25);
      v8 = PropertyStore;
      if ( PropertyStore >= 0 && (unsigned int)ShouldProceedWithOperation(PropertyStore) )
      {
        wil::make_unique_nothrow<CApplyPropertiesUndo,>(&v30);
        v10 = v30;
        if ( v30 )
        {
          v21 = 0;
          v11 = 0;
          v8 = 0;
          do
          {
            if ( v11 >= v26 )
              break;
            v27 = 0LL;
            GetAt = a2->lpVtbl->GetAt;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
            v8 = ((__int64 (__fastcall *)(struct IPropertyChangeArray *, _QWORD, GUID *, __int64 *))GetAt)(
                   a2,
                   v11,
                   &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
                   &v27);
            if ( v8 >= 0 )
            {
              v8 = (*(__int64 (__fastcall **)(__int64, PROPERTYKEY *))(*(_QWORD *)v27 + 32LL))(v27, &key);
              if ( v8 >= 0 )
              {
                do
                {
                  memset(&pvar, 0, sizeof(pvar));
                  memset(&propvar, 0, sizeof(propvar));
                  v13 = PSApplyPropertyChangeToStore(v25, v27, &pvar, &propvar);
                  v8 = v13;
                  if ( v13 < 0 )
                  {
                    if ( !a3 )
                      break;
                    v8 = ((__int64 (__fastcall *)(struct ITransferAdviseSink *, struct IShellItem *, PROPERTYKEY *, _QWORD))a3->lpVtbl->PropertyFailure)(
                           a3,
                           a1,
                           &key,
                           (unsigned int)v13);
                  }
                  else
                  {
                    if ( v13 == 1 )
                    {
                      v8 = 0;
                      if ( !v21 )
                      {
                        v21 = 1;
                        v29 = 0LL;
                        QueryInterface = a1->lpVtbl->QueryInterface;
                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
                        if ( ((int (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
                               a1,
                               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                               &v29) >= 0
                          && (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v29 + 96LL))(v29, 0LL) >= 0 )
                        {
                          Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v25);
                          v28 = 0LL;
                          Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v28);
                          v15 = _GetPropertyStore(a1, a2, a3, &v28);
                          if ( v15 >= 0 && (unsigned int)ShouldProceedWithOperation(v15) )
                          {
                            Microsoft::WRL::ComPtr<IPropertyStore>::operator=((__int64 *)&v25, (__int64 *)&v28);
                            v11 = -1;
                            unique = wil::make_unique_nothrow<CApplyPropertiesUndo,>(&v23);
                            v17 = *unique;
                            *unique = 0LL;
                            v18 = v10;
                            v10 = v17;
                            v30 = v17;
                            if ( v18 )
                            {
                              CApplyPropertiesUndo::~CApplyPropertiesUndo(v18);
                              operator delete(v18);
                            }
                            v19 = v23;
                            v23 = 0LL;
                            if ( v19 )
                            {
                              CApplyPropertiesUndo::~CApplyPropertiesUndo(v19);
                              operator delete(v19);
                            }
                            v8 = v17 != 0LL ? 2555908 : -2147024882;
                          }
                          Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v28);
                        }
                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
                      }
                    }
                    else if ( v13 != 2555908 )
                    {
                      CApplyPropertiesUndo::AppliedPropertyToItem(v10, a1, &key, &pvar, &propvar);
                      if ( ppv )
                      {
                        v8 = PSCreateSimplePropertyChange(
                               PKA_SET,
                               &key,
                               &propvar,
                               &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
                               &v24);
                        if ( v8 >= 0 )
                        {
                          v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD, void *))(*ppv)->lpVtbl->InsertAt)(
                                 *ppv,
                                 v11,
                                 v24);
                          (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
                        }
                      }
                    }
                    PropVariantClear(&pvar);
                    PropVariantClear(&propvar);
                  }
                }
                while ( v8 == 2555908 );
              }
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
            ++v11;
          }
          while ( !v8 );
          v7 = a1;
        }
        else
        {
          v8 = -2147024882;
        }
        if ( (unsigned int)ShouldProceedWithOperation(v8) )
        {
          v8 = ((__int64 (__fastcall *)(struct IPropertyStore *))v25->lpVtbl->Commit)(v25);
          if ( v8 < 0 )
          {
            if ( a3 )
              v8 = ((__int64 (__fastcall *)(struct ITransferAdviseSink *, struct IShellItem *, _QWORD, _QWORD, _QWORD, _DWORD))a3->lpVtbl->FileFailure)(
                     a3,
                     v7,
                     0LL,
                     (unsigned int)v8,
                     0LL,
                     0);
          }
          else
          {
            *((_DWORD *)v10 + 1) = 1;
          }
        }
        if ( v10 )
        {
          CApplyPropertiesUndo::~CApplyPropertiesUndo(v10);
          operator delete(v10);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v25);
      if ( v8 < 0 )
      {
LABEL_45:
        if ( ppv )
          SafeRelease<IPropertyChangeArray>((__int64 *)ppv);
      }
    }
  }
  return (unsigned int)v8;
}
