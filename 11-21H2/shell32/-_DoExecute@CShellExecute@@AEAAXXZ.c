/*
 * XREFs of ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x1800A8D2C
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800A8754 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     _lambda_519a2c088cd7d0cdfafe5aad47e70646_::_lambda_invoker_cdecl_ @ 0x1800ABF00 (_lambda_519a2c088cd7d0cdfafe5aad47e70646_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z @ 0x1800763A0 (-_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z.c)
 *     TBCGetObjectParam @ 0x1800A8FC8 (TBCGetObjectParam.c)
 *     ?_FinalMapError@CShellExecute@@AEAAKPEFAPEAUHINSTANCE__@@@Z @ 0x1800A90E0 (-_FinalMapError@CShellExecute@@AEAAKPEFAPEAUHINSTANCE__@@@Z.c)
 *     ?_ReportHresult@CShellExecute@@AEAAHJ@Z @ 0x1800A9140 (-_ReportHresult@CShellExecute@@AEAAHJ@Z.c)
 *     ?ValidateAndResolveFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x1800A9160 (-ValidateAndResolveFileIfNeeded@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 *     ?ParseOrValidateTargetIdList@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x1800A91F4 (-ParseOrValidateTargetIdList@CShellExecute@@AEAA-AW4TRYRESULT@@H@Z.c)
 *     TBCRegisterObjectParam @ 0x1800A9320 (TBCRegisterObjectParam.c)
 *     ?PathIsAbsolute@@YAHPEBG@Z @ 0x1800ABEA8 (-PathIsAbsolute@@YAHPEBG@Z.c)
 *     ?_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x1800BA6CC (-_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z.c)
 *     ?_InvokeCtxMenu@CShellExecute@@AEAAJXZ @ 0x180105518 (-_InvokeCtxMenu@CShellExecute@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     IsSHExecuteErrorMessageBoxPresent @ 0x18011590C (IsSHExecuteErrorMessageBoxPresent.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateAssocArrayForHostResolved@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x180211C24 (-CreateAssocArrayForHostResolved@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z.c)
 *     ?_CreateAssocForClassOrKey@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x180216448 (-_CreateAssocForClassOrKey@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z.c)
 *     IsImmersiveUICaller @ 0x1802C0260 (IsImmersiveUICaller.c)
 *     SHExecuteErrorMessageBox @ 0x180317F60 (SHExecuteErrorMessageBox.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CShellExecute::_DoExecute(IUnknown *punkSite, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // eax
  IUnknown *v6; // rcx
  int v7; // eax
  int v8; // edi
  signed int v9; // edi
  struct IUnknownVtbl *v10; // rcx
  int v11; // eax
  bool v12; // sf
  const WCHAR *v13; // rsi
  const WCHAR *lpVtbl; // rcx
  const WCHAR *ExtensionW; // r14
  const WCHAR *v16; // rsi
  __int64 v17; // rcx
  struct IUnknownVtbl *v18; // rcx
  struct IUnknownVtbl *v19; // rcx
  struct IUnknownVtbl *v20; // r14
  struct IUnknownVtbl *v21; // rsi
  char v22; // al
  __int64 v23; // rcx
  struct IAssociationArray *v24; // [rsp+30h] [rbp-20h] BYREF
  __int64 v25; // [rsp+38h] [rbp-18h] BYREF

  v25 = 0LL;
  if ( (int)TBCGetObjectParam(punkSite, a2, &v24) >= 0 )
  {
    (*(void (__fastcall **)(struct IAssociationArray *))(*(_QWORD *)v24 + 16LL))(v24);
  }
  else
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
    TBCRegisterObjectParam(v4, v3, &v25);
  }
  if ( (int)CShellExecute::ParseOrValidateTargetIdList(punkSite, HIDWORD(punkSite[23].lpVtbl)) >= 1
    && (int)CShellExecute::ValidateAndResolveFileIfNeeded(punkSite) >= 1 )
  {
    v24 = 0LL;
    if ( HIDWORD(punkSite[23].lpVtbl) )
    {
      if ( BYTE6(punkSite[26].lpVtbl) )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
        v11 = CShellExecute::CreateAssocArrayForHostResolved((CShellExecute *)punkSite, &v24);
      }
      else
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
        v11 = CShellExecute::_CreateAssocForClassOrKey((CShellExecute *)punkSite, &v24);
      }
      v8 = v11;
      v12 = v11 < 0;
    }
    else
    {
      if ( !punkSite[10].lpVtbl
        || !HIDWORD(punkSite[24].lpVtbl)
        && ((__int64)punkSite[11].lpVtbl & 0x18000) == 0
        && LODWORD(punkSite[25].lpVtbl) )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
        v5 = CShellExecute::_CreateAssocFromItem((CShellExecute *)punkSite, &v24);
        v6 = punkSite;
        if ( v5 < 0 )
        {
          v7 = CShellExecute::_InvokeCtxMenu((CShellExecute *)punkSite);
          goto LABEL_12;
        }
LABEL_11:
        v7 = CShellExecute::_ExecuteAssoc(v6, (int (__fastcall ***)(struct IAssociationArray *, GUID *, __int64 *))v24);
LABEL_12:
        v8 = v7;
LABEL_13:
        CShellExecute::_ReportHresult((CShellExecute *)punkSite, v8);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
        goto LABEL_14;
      }
      v8 = CShellExecute::_InvokeCtxMenu((CShellExecute *)punkSite);
      if ( v8 != -2147023741 || HIDWORD(punkSite[23].lpVtbl) )
        goto LABEL_13;
      v13 = &pszStart;
      lpVtbl = &pszStart;
      if ( punkSite[31].lpVtbl )
        lpVtbl = (const WCHAR *)punkSite[31].lpVtbl;
      if ( !(unsigned int)PathIsAbsolute(lpVtbl) )
        goto LABEL_13;
      if ( punkSite[31].lpVtbl )
        v13 = (const WCHAR *)punkSite[31].lpVtbl;
      ExtensionW = PathFindExtensionW(v13);
      v16 = L".cmd";
      while ( lstrcmpiW(ExtensionW, v16) )
      {
        v17 = -1LL;
        do
          ++v17;
        while ( v16[v17] );
        v16 += v17 + 1;
        if ( !*v16 )
          goto LABEL_13;
      }
      v18 = punkSite[13].lpVtbl;
      if ( v18 )
      {
        if ( !StrCmpICW((LPCWSTR)v18, L"open") )
          goto LABEL_13;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
      v8 = CShellExecute::_CreateAssocFromItem((CShellExecute *)punkSite, &v24);
      v12 = v8 < 0;
    }
    if ( v12 )
      goto LABEL_13;
    v6 = punkSite;
    goto LABEL_11;
  }
LABEL_14:
  LODWORD(punkSite[26].lpVtbl) = 1;
  v9 = CShellExecute::_FinalMapError((CShellExecute *)punkSite, 0LL);
  if ( v9 )
  {
    if ( v9 != 1223 && v9 != -2147483638 && ((__int64)punkSite[23].lpVtbl & 0x400) == 0 )
    {
      v19 = punkSite[17].lpVtbl;
      if ( !v19 || IsWindow((HWND)v19) )
      {
        if ( (unsigned __int8)IsSHExecuteErrorMessageBoxPresent() )
        {
          v20 = punkSite[31].lpVtbl;
          if ( v9 > 0 )
            v9 = (unsigned __int16)v9 | 0x80070000;
          v21 = punkSite[17].lpVtbl;
          if ( BYTE4(punkSite[26].lpVtbl) || (v22 = IsImmersiveUICaller(punkSite), v23 = 0LL, !v22) )
            v23 = 1LL;
          SHExecuteErrorMessageBox(v23, v21, (unsigned int)v9, 0LL, v20);
        }
        BYTE5(punkSite[26].lpVtbl) = 1;
      }
    }
  }
  v10 = punkSite[27].lpVtbl;
  if ( v10 )
    SetEvent(v10);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
}
