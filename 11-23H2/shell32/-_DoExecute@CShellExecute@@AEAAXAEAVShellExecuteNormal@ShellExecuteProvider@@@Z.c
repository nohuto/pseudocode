/*
 * XREFs of ?_DoExecute@CShellExecute@@AEAAXAEAVShellExecuteNormal@ShellExecuteProvider@@@Z @ 0x1800FFE44
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18007E520 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     _lambda_4ebb6de4933127d2c19d7a195fba0fb0_::operator() @ 0x1800FE1B4 (_lambda_4ebb6de4933127d2c19d7a195fba0fb0_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x180072C1C (-_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z.c)
 *     ?ParseOrValidateTargetIdList@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x180076C78 (-ParseOrValidateTargetIdList@CShellExecute@@AEAA-AW4TRYRESULT@@H@Z.c)
 *     ?_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z @ 0x18007B108 (-_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z.c)
 *     ?_FinalMapError@CShellExecute@@AEAAKPEFAPEAUHINSTANCE__@@@Z @ 0x18007F674 (-_FinalMapError@CShellExecute@@AEAAKPEFAPEAUHINSTANCE__@@@Z.c)
 *     ?ValidateAndResolveFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x18008B810 (-ValidateAndResolveFileIfNeeded@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 *     TBCRegisterObjectParam @ 0x1800CC8EC (TBCRegisterObjectParam.c)
 *     TBCContainsObject @ 0x1800CCB84 (TBCContainsObject.c)
 *     ?_ReportHresult@CShellExecute@@AEAAHJ@Z @ 0x1800DAEDC (-_ReportHresult@CShellExecute@@AEAAHJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     IsSHExecuteErrorMessageBoxPresent @ 0x1800FB90C (IsSHExecuteErrorMessageBoxPresent.c)
 *     ?TryDirectLaunch@@YA_NV?$basic_zstring_view@G@wil@@0AEAVShellExecuteNormal@ShellExecuteProvider@@@Z @ 0x1800FF724 (-TryDirectLaunch@@YA_NV-$basic_zstring_view@G@wil@@0AEAVShellExecuteNormal@ShellExecuteProvider@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56197649@@@details@wil@@QEAA_NXZ @ 0x18010038C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_56197649@@@details@wil@@QEAA_NXZ.c)
 *     ?CreateAssocArrayForHostResolved@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x180272CCC (-CreateAssocArrayForHostResolved@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z.c)
 *     ?_CreateAssocForClassOrKey@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x1802765B8 (-_CreateAssocForClassOrKey@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z.c)
 *     ?_FallbackToCreateProcess@CShellExecute@@AEAAHJ@Z @ 0x180276700 (-_FallbackToCreateProcess@CShellExecute@@AEAAHJ@Z.c)
 *     ?_InvokeCtxMenu@CShellExecute@@AEAAJXZ @ 0x1802767F0 (-_InvokeCtxMenu@CShellExecute@@AEAAJXZ.c)
 *     IsImmersiveUICaller @ 0x180318D40 (IsImmersiveUICaller.c)
 *     SHExecuteErrorMessageBox @ 0x18038D050 (SHExecuteErrorMessageBox.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CShellExecute::_DoExecute(IUnknown *punkSite, struct ShellExecuteProvider::ShellExecuteNormal *a2)
{
  __int64 v4; // rcx
  struct IAssociationArray *lpVtbl; // rdx
  __int64 v6; // rax
  struct IUnknownVtbl *v7; // rdx
  int AssocArrayForHostResolved; // eax
  int v9; // edi
  bool v10; // sf
  IUnknown *v11; // rcx
  int v12; // eax
  int AssocFromItem; // eax
  signed int v14; // eax
  signed int v15; // edi
  struct IUnknownVtbl *v16; // rcx
  struct IUnknownVtbl *v17; // r14
  struct IUnknownVtbl *v18; // rsi
  char v19; // al
  __int64 v20; // rcx
  struct IUnknownVtbl *v21; // rcx
  __int128 v22; // [rsp+30h] [rbp-30h] BYREF
  struct IAssociationArray *v23[2]; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+50h] [rbp-10h] BYREF

  ppv = 0LL;
  if ( !(unsigned int)TBCContainsObject() )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    TBCRegisterObjectParam(L"SyncShellExecute", 0LL, &ppv);
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_56197649>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_56197649>::GetImpl'::`2'::impl) )
    goto LABEL_15;
  v4 = -1LL;
  if ( HIDWORD(punkSite[22].lpVtbl) )
  {
    lpVtbl = (struct IAssociationArray *)punkSite[13].lpVtbl;
    v23[0] = lpVtbl;
    v6 = -1LL;
    do
      ++v6;
    while ( *((_WORD *)lpVtbl + v6) );
    v23[1] = (struct IAssociationArray *)v6;
  }
  else
  {
    v23[0] = 0LL;
    v23[1] = 0LL;
  }
  v7 = (struct IUnknownVtbl *)&pszStart;
  if ( punkSite[70].lpVtbl )
    v7 = punkSite[70].lpVtbl;
  *(_QWORD *)&v22 = v7;
  do
    ++v4;
  while ( *((_WORD *)&v7->QueryInterface + v4) );
  *((_QWORD *)&v22 + 1) = v4;
  if ( !TryDirectLaunch(&v22, (__int64)v23, (__int64)a2) )
  {
LABEL_15:
    if ( (int)CShellExecute::ParseOrValidateTargetIdList((__int64)punkSite, HIDWORD(punkSite[22].lpVtbl)) >= 1
      && (int)CShellExecute::ValidateAndResolveFileIfNeeded((__int64)punkSite) >= 1 )
    {
      v23[0] = 0LL;
      if ( HIDWORD(punkSite[22].lpVtbl) )
      {
        if ( BYTE6(punkSite[25].lpVtbl) )
        {
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v23);
          AssocArrayForHostResolved = CShellExecute::CreateAssocArrayForHostResolved((CShellExecute *)punkSite, v23);
        }
        else
        {
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v23);
          AssocArrayForHostResolved = CShellExecute::_CreateAssocForClassOrKey((CShellExecute *)punkSite, v23);
        }
        v9 = AssocArrayForHostResolved;
        v10 = AssocArrayForHostResolved < 0;
      }
      else
      {
        if ( !punkSite[9].lpVtbl
          || !HIDWORD(punkSite[23].lpVtbl)
          && ((__int64)punkSite[10].lpVtbl & 0x18000) == 0
          && LODWORD(punkSite[24].lpVtbl) )
        {
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v23);
          AssocFromItem = CShellExecute::_CreateAssocFromItem((LPCITEMIDLIST *)punkSite, v23);
          v11 = punkSite;
          if ( AssocFromItem < 0 )
          {
            v12 = CShellExecute::_InvokeCtxMenu((CShellExecute *)punkSite);
            goto LABEL_32;
          }
LABEL_23:
          v12 = CShellExecute::_ExecuteAssoc(
                  v11,
                  (int (__fastcall ***)(struct IAssociationArray *, GUID *, __int64 *))v23[0]);
LABEL_32:
          v9 = v12;
          goto LABEL_33;
        }
        v9 = CShellExecute::_InvokeCtxMenu((CShellExecute *)punkSite);
        if ( !(unsigned int)CShellExecute::_FallbackToCreateProcess((CShellExecute *)punkSite, v9) )
        {
LABEL_33:
          CShellExecute::_ReportHresult((CShellExecute *)punkSite, v9);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v23);
          goto LABEL_34;
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v23);
        v9 = CShellExecute::_CreateAssocFromItem((LPCITEMIDLIST *)punkSite, v23);
        v10 = v9 < 0;
      }
      if ( !v10 )
      {
        v11 = punkSite;
        goto LABEL_23;
      }
      goto LABEL_33;
    }
  }
LABEL_34:
  LODWORD(punkSite[25].lpVtbl) = 1;
  v14 = CShellExecute::_FinalMapError((CShellExecute *)punkSite, 0LL);
  v15 = v14;
  if ( v14 )
  {
    if ( v14 != 1223 && v14 != -2147483638 && ((__int64)punkSite[22].lpVtbl & 0x400) == 0 )
    {
      v16 = punkSite[16].lpVtbl;
      if ( !v16 || IsWindow((HWND)v16) )
      {
        if ( IsSHExecuteErrorMessageBoxPresent() )
        {
          v17 = punkSite[70].lpVtbl;
          if ( v15 > 0 )
            v15 = (unsigned __int16)v15 | 0x80070000;
          v18 = punkSite[16].lpVtbl;
          if ( BYTE4(punkSite[25].lpVtbl) || (v19 = IsImmersiveUICaller(punkSite), v20 = 0LL, !v19) )
            v20 = 1LL;
          SHExecuteErrorMessageBox(v20, v18, (unsigned int)v15, 0LL, v17);
        }
        BYTE5(punkSite[25].lpVtbl) = 1;
      }
    }
  }
  v21 = punkSite[26].lpVtbl;
  if ( v21 )
    SetEvent(v21);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
}
