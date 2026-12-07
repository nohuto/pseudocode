/*
 * XREFs of ?PersistItemsInOrder@CAutoDestItemsList@@QEAAJPEAUIObjectCollection@@@Z
 * Callers:
 *     ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z
 * Callees:
 *     ??$As@UIAutomaticDestinationListPrivate@@@?$ComPtr@UIAutomaticDestinationList@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAutomaticDestinationListPrivate@@@WRL@Microsoft@@@Details@12@@Z
 *     ??1?$ScopeExitFn@V_lambda_d4dea30f359a5fcca08ab2a6f7bcbabe_@@@details@wil@@QEAA@XZ
 *     ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  __int64 *v12; // [rsp+30h] [rbp-40h] BYREF
  char v13; // [rsp+38h] [rbp-38h]
  GUID *v14; // [rsp+40h] [rbp-30h] BYREF
  __int64 v15; // [rsp+48h] [rbp-28h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-20h] BYREF
  unsigned int v17; // [rsp+58h] [rbp-18h] BYREF
  char v18; // [rsp+5Ch] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v16 = 0LL;
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v16);
  InitializedDestinationList = GetInitializedDestinationList(0, &v16);
  v4 = InitializedDestinationList;
  if ( InitializedDestinationList < 0 )
  {
    v8 = 417LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
      (const char *)(unsigned int)InitializedDestinationList);
    goto LABEL_7;
  }
  InitializedDestinationList = ((__int64 (__fastcall *)(struct IObjectCollection *, unsigned int *))a2->lpVtbl->GetCount)(
                                 a2,
                                 &v17);
  v4 = InitializedDestinationList;
  if ( InitializedDestinationList < 0 )
  {
    v8 = 419LL;
    goto LABEL_10;
  }
  v15 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IAutomaticDestinationList>::As<IAutomaticDestinationListPrivate>(&v16, &v15) >= 0 )
  {
    LOBYTE(v5) = 1;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 48LL))(v15, v5);
  }
  v12 = &v15;
  v13 = 1;
  v6 = 0;
  if ( v17 )
  {
    while ( 1 )
    {
      v14 = 0LL;
      GetAt = a2->lpVtbl->GetAt;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
      v10 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, GUID **))GetAt)(
              a2,
              v6,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v14);
      v4 = v10;
      if ( v10 < 0 )
      {
        v11 = 429LL;
        goto LABEL_21;
      }
      if ( (int)(*v16)[8](v16, v14, (__int64 *)&v18) < 0 )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
        goto LABEL_6;
      }
      v10 = (*v16)[7](v16, v14, (__int64 *)v6);
      v4 = v10;
      if ( v10 < 0 )
      {
        break;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
      if ( ++v6 >= v17 )
      {
        goto LABEL_6;
      }
    }
    if ( v10 == -2147287007 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
      wil::details::ScopeExitFn<_lambda_d4dea30f359a5fcca08ab2a6f7bcbabe_>::~ScopeExitFn<_lambda_d4dea30f359a5fcca08ab2a6f7bcbabe_>(&v12);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
      v4 = -2147287007;
      goto LABEL_7;
    }
    v11 = 436LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
      (const char *)(unsigned int)v10);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
    wil::details::ScopeExitFn<_lambda_d4dea30f359a5fcca08ab2a6f7bcbabe_>::~ScopeExitFn<_lambda_d4dea30f359a5fcca08ab2a6f7bcbabe_>(&v12);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  }
  else
  {
LABEL_6:
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 48LL))(v15, 0LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
    v4 = 0;
  }
LABEL_7:
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v16);
  return v4;
}
