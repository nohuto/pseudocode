/*
 * XREFs of ?_DoExecute@CShellExecute@@AEAAXAEAVShellExecuteNormal@ShellExecuteProvider@@@Z
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z
 *     _lambda_4ebb6de4933127d2c19d7a195fba0fb0_::operator()
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56197649@@@details@wil@@QEAA_NXZ
 *     ?_CreateAssocForClassOrKey@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z
 *     ?_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z
 *     ?_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z
 *     ?_FallbackToCreateProcess@CShellExecute@@AEAAHJ@Z
 *     ?_FinalMapError@CShellExecute@@AEAAKPEFAPEAUHINSTANCE__@@@Z
 *     ?_InvokeCtxMenu@CShellExecute@@AEAAJXZ
 *     ?_ReportHresult@CShellExecute@@AEAAHJ@Z
 *     ?CreateAssocArrayForHostResolved@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?ParseOrValidateTargetIdList@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z
 *     ?TryDirectLaunch@@YA_NV?$basic_zstring_view@G@wil@@0AEAVShellExecuteNormal@ShellExecuteProvider@@@Z
 *     ?ValidateAndResolveFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ
 *     __security_check_cookie
 *     IsImmersiveUICaller
 *     IsSHExecuteErrorMessageBoxPresent
 *     SHExecuteErrorMessageBox
 *     TBCContainsObject
 *     TBCRegisterObjectParam
 */

// Hidden C++ exception states: #wind=2
void __fastcall CShellExecute::_DoExecute(IUnknown *punkSite, struct ShellExecuteProvider::ShellExecuteNormal *a2)
{
  const char *v4; // r9
  __int64 v5; // rcx
  struct IAssociationArray *lpVtbl; // rdx
  __int64 v7; // rax
  struct IUnknownVtbl *v8; // rdx
  int AssocArrayForHostResolved; // eax
  int v10; // edi
  bool v11; // sf
  IUnknown *v12; // rcx
  int v13; // eax
  int AssocFromItem; // eax
  signed int v15; // eax
  signed int v16; // edi
  struct IUnknownVtbl *v17; // rcx
  unsigned __int16 *v18; // r14
  struct IUnknownVtbl *v19; // rsi
  char v20; // al
  int v21; // ecx
  struct IUnknownVtbl *v22; // rcx
  __m128i v23; // [rsp+30h] [rbp-30h] BYREF
  struct IAssociationArray *v24[2]; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+50h] [rbp-10h] BYREF

  ppv = 0LL;
  if ( !(unsigned int)TBCContainsObject() )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    TBCRegisterObjectParam(L"SyncShellExecute", 0LL, &ppv);
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_56197649>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56197649>::GetImpl'::`2'::impl) )
  {
    goto LABEL_15;
  }
  v5 = -1LL;
  if ( HIDWORD(punkSite[22].lpVtbl) )
  {
    lpVtbl = (struct IAssociationArray *)punkSite[13].lpVtbl;
    v24[0] = lpVtbl;
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( *((_WORD *)lpVtbl + v7) );
    v24[1] = (struct IAssociationArray *)v7;
  }
  else
  {
    v24[0] = 0LL;
    v24[1] = 0LL;
  }
  v8 = (struct IUnknownVtbl *)&pszStart;
  if ( punkSite[70].lpVtbl )
  {
    v8 = punkSite[70].lpVtbl;
  }
  v23.m128i_i64[0] = (__int64)v8;
  do
  {
    ++v5;
  }
  while ( *((_WORD *)&v8->QueryInterface + v5) );
  v23.m128i_i64[1] = v5;
  if ( !TryDirectLaunch(&v23, (__int64)v24, (__int64)a2, v4) )
  {
LABEL_15:
    if ( (int)CShellExecute::ParseOrValidateTargetIdList((__int64)punkSite, HIDWORD(punkSite[22].lpVtbl)) >= 1
      && (int)CShellExecute::ValidateAndResolveFileIfNeeded((__int64)punkSite) >= 1 )
    {
      v24[0] = 0LL;
      if ( HIDWORD(punkSite[22].lpVtbl) )
      {
        if ( BYTE6(punkSite[25].lpVtbl) )
        {
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v24);
          AssocArrayForHostResolved = CShellExecute::CreateAssocArrayForHostResolved((CShellExecute *)punkSite, v24);
        }
        else
        {
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v24);
          AssocArrayForHostResolved = CShellExecute::_CreateAssocForClassOrKey((CShellExecute *)punkSite, v24);
        }
        v10 = AssocArrayForHostResolved;
        v11 = AssocArrayForHostResolved < 0;
      }
      else
      {
        if ( !punkSite[9].lpVtbl
          || !HIDWORD(punkSite[23].lpVtbl)
          && ((__int64)punkSite[10].lpVtbl & 0x18000) == 0
          && LODWORD(punkSite[24].lpVtbl) )
        {
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v24);
          AssocFromItem = CShellExecute::_CreateAssocFromItem((LPCITEMIDLIST *)punkSite, v24);
          v12 = punkSite;
          if ( AssocFromItem < 0 )
          {
            v13 = CShellExecute::_InvokeCtxMenu((CShellExecute *)punkSite);
            goto LABEL_32;
          }
LABEL_23:
          v13 = CShellExecute::_ExecuteAssoc(
                  v12,
                  (int (__fastcall ***)(struct IAssociationArray *, GUID *, __int64 *))v24[0]);
LABEL_32:
          v10 = v13;
          goto LABEL_33;
        }
        v10 = CShellExecute::_InvokeCtxMenu((CShellExecute *)punkSite);
        if ( !(unsigned int)CShellExecute::_FallbackToCreateProcess((CShellExecute *)punkSite, v10) )
        {
LABEL_33:
          CShellExecute::_ReportHresult((CShellExecute *)punkSite, v10);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v24);
          goto LABEL_34;
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v24);
        v10 = CShellExecute::_CreateAssocFromItem((LPCITEMIDLIST *)punkSite, v24);
        v11 = v10 < 0;
      }
      if ( !v11 )
      {
        v12 = punkSite;
        goto LABEL_23;
      }
      goto LABEL_33;
    }
  }
LABEL_34:
  LODWORD(punkSite[25].lpVtbl) = 1;
  v15 = CShellExecute::_FinalMapError((CShellExecute *)punkSite, 0LL);
  v16 = v15;
  if ( v15 )
  {
    if ( v15 != 1223 && v15 != -2147483638 && ((__int64)punkSite[22].lpVtbl & 0x400) == 0 )
    {
      v17 = punkSite[16].lpVtbl;
      if ( !v17 || IsWindow((HWND)v17) )
      {
        if ( IsSHExecuteErrorMessageBoxPresent() )
        {
          v18 = (unsigned __int16 *)punkSite[70].lpVtbl;
          if ( v16 > 0 )
          {
            v16 = (unsigned __int16)v16 | 0x80070000;
          }
          v19 = punkSite[16].lpVtbl;
          if ( BYTE4(punkSite[25].lpVtbl) || (v20 = IsImmersiveUICaller(punkSite), v21 = 0, !v20) )
          {
            v21 = 1;
          }
          SHExecuteErrorMessageBox(v21, (HWND)v19, v16, 0LL, v18);
        }
        BYTE5(punkSite[25].lpVtbl) = 1;
      }
    }
  }
  v22 = punkSite[26].lpVtbl;
  if ( v22 )
  {
    SetEvent(v22);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
}
