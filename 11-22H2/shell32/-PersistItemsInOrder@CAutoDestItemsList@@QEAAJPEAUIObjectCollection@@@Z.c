/*
 * XREFs of ?PersistItemsInOrder@CAutoDestItemsList@@QEAAJPEAUIObjectCollection@@@Z @ 0x1800619E4
 * Callers:
 *     ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z @ 0x1800236B0 (-PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIAutomaticDestinationListPrivate@@@?$ComPtr@UIAutomaticDestinationList@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAutomaticDestinationListPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x180061B00 (--$As@UIAutomaticDestinationListPrivate@@@-$ComPtr@UIAutomaticDestinationList@@@WRL@Microsoft@@Q.c)
 *     ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z @ 0x180061B5C (-GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUISt.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ScopeExitFn@V_lambda_d4dea30f359a5fcca08ab2a6f7bcbabe_@@@details@wil@@QEAA@XZ @ 0x180524CA0 (--1-$ScopeExitFn@V_lambda_d4dea30f359a5fcca08ab2a6f7bcbabe_@@@details@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAutoDestItemsList::PersistItemsInOrder(CAutoDestItemsList *this, struct IObjectCollection *a2)
{
  int InitializedDestinationList; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  unsigned int v6; // edi
  __int64 v8; // rdx
  HRESULT (__stdcall *GetAt)(IObjectCollection *, UINT, const IID *const, void **); // rbx
  int v10; // eax
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-50h]
  __int64 *v13; // [rsp+30h] [rbp-40h] BYREF
  char v14; // [rsp+38h] [rbp-38h]
  __int64 v15; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16; // [rsp+48h] [rbp-28h] BYREF
  __int64 v17; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v18; // [rsp+58h] [rbp-18h] BYREF
  _BYTE v19[4]; // [rsp+5Ch] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v17 = 0LL;
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v17);
  InitializedDestinationList = GetInitializedDestinationList(0LL, &v17);
  v4 = InitializedDestinationList;
  if ( InitializedDestinationList < 0 )
  {
    v8 = 452LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
      (const char *)(unsigned int)InitializedDestinationList,
      v12);
    goto LABEL_7;
  }
  InitializedDestinationList = ((__int64 (__fastcall *)(struct IObjectCollection *, unsigned int *))a2->lpVtbl->GetCount)(
                                 a2,
                                 &v18);
  v4 = InitializedDestinationList;
  if ( InitializedDestinationList < 0 )
  {
    v8 = 454LL;
    goto LABEL_10;
  }
  v16 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IAutomaticDestinationList>::As<IAutomaticDestinationListPrivate>(&v17, &v16) >= 0 )
  {
    LOBYTE(v5) = 1;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 48LL))(v16, v5);
  }
  v13 = &v16;
  v14 = 1;
  v6 = 0;
  if ( v18 )
  {
    while ( 1 )
    {
      v15 = 0LL;
      GetAt = a2->lpVtbl->GetAt;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
      v10 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))GetAt)(
              a2,
              v6,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v15);
      v4 = v10;
      if ( v10 < 0 )
      {
        v11 = 464LL;
        goto LABEL_21;
      }
      if ( (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v17 + 64LL))(v17, v15, v19) < 0 )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
        goto LABEL_6;
      }
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v17 + 56LL))(v17, v15, v6);
      v4 = v10;
      if ( v10 < 0 )
        break;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
      if ( ++v6 >= v18 )
        goto LABEL_6;
    }
    if ( v10 == -2147287007 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
      wil::details::ScopeExitFn<_lambda_d4dea30f359a5fcca08ab2a6f7bcbabe_>::~ScopeExitFn<_lambda_d4dea30f359a5fcca08ab2a6f7bcbabe_>(&v13);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
      v4 = -2147287007;
      goto LABEL_7;
    }
    v11 = 471LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
      (const char *)(unsigned int)v10,
      v12);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
    wil::details::ScopeExitFn<_lambda_d4dea30f359a5fcca08ab2a6f7bcbabe_>::~ScopeExitFn<_lambda_d4dea30f359a5fcca08ab2a6f7bcbabe_>(&v13);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  }
  else
  {
LABEL_6:
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 48LL))(v16, 0LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
    v4 = 0;
  }
LABEL_7:
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v17);
  return v4;
}
