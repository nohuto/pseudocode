/*
 * XREFs of ?ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z
 * Callers:
 *     ?GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z
 * Callees:
 *     ??$As@UIFileSaveDialog@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileSaveDialog@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$GetStringVector@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAPEAGPEAK@Z
 *     ??$SHCoFreeArray@G@@YAXPEAPEAG_K@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     _guard_xfg_dispatch_icall_nop
 *     wil::details::ScopeExitFn__lambda_0a170b62c5d9513c2169ddbcff631c1a___::_ScopeExitFn__lambda_0a170b62c5d9513c2169ddbcff631c1a___
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CFilePickerController::ProtectFile(CFilePickerController *this, struct IShellItem *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, __int64 *); // rdi
  int v8; // eax
  int String; // eax
  ULONG v10; // eax
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  int v12; // eax
  __int64 v13; // rdx
  PWSTR *v14; // r8
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  int v16; // eax
  __int64 v17; // rdx
  int v18; // eax
  unsigned int v19; // eax
  int v20; // eax
  int v21; // eax
  __int64 v23[2]; // [rsp+20h] [rbp-59h] BYREF
  PROPERTYKEY v24; // [rsp+30h] [rbp-49h] BYREF
  __int64 v25; // [rsp+50h] [rbp-29h] BYREF
  __int64 v26; // [rsp+58h] [rbp-21h]
  __int64 v27; // [rsp+60h] [rbp-19h]
  PWSTR *v28; // [rsp+68h] [rbp-11h] BYREF
  __int64 v29; // [rsp+70h] [rbp-9h] BYREF
  PROPVARIANT pvar; // [rsp+78h] [rbp-1h] BYREF
  GUID fmtid; // [rsp+90h] [rbp+17h] BYREF
  char v32; // [rsp+A0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  ULONG v34; // [rsp+E0h] [rbp+67h] BYREF
  int v35; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v36; // [rsp+F8h] [rbp+7Fh] BYREF

  v29 = 0LL;
  v4 = Microsoft::WRL::ComPtr<IFileDialog>::As<IFileSaveDialog>(
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 127,
         &v29);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v36 = 0LL;
    v6 = v29;
    v7 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v29 + 240LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
    v8 = v7(v6, &v36);
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        876LL,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v8);
LABEL_5:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
      goto LABEL_40;
    }
    v23[0] = v36;
    if ( v36 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 8LL))(v36);
    }
    v24 = PKEY_Security_EncryptionOwners;
    String = CPropertyStoreHelperBase<IPropertyStore>::GetStringVector<_tagpropertykey>(v23, (__int64)&v24, &v28, &v34);
    v5 = String;
    if ( String < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        881LL,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)String);
LABEL_10:
      CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v23);
      goto LABEL_5;
    }
    *(_QWORD *)&v24.fmtid.Data1 = &v28;
    *(_QWORD *)v24.fmtid.Data4 = &v34;
    fmtid = v24.fmtid;
    v32 = 1;
    v10 = v34;
    if ( v34 )
    {
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      GetDisplayName = a2->lpVtbl->GetDisplayName;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      v26 = -1LL;
      v27 = -1LL;
      v12 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, __int64 *))GetDisplayName)(a2, 2147844096LL, &v25);
      v5 = v12;
      if ( v12 < 0 )
      {
        v13 = 892LL;
LABEL_14:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v13,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v12);
LABEL_15:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
        wil::details::ScopeExitFn__lambda_0a170b62c5d9513c2169ddbcff631c1a___::_ScopeExitFn__lambda_0a170b62c5d9513c2169ddbcff631c1a___((__int64)&fmtid);
        goto LABEL_10;
      }
      v12 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a2->lpVtbl->GetAttributes)(a2, 0x2000LL, &v35);
      v5 = v12;
      if ( v12 < 0 )
      {
        v13 = 894LL;
        goto LABEL_14;
      }
      v14 = v28;
      if ( **v28 )
      {
        pvar.vt = 0;
        if ( (v35 & 0x2000) != 0 )
        {
          *(_QWORD *)&v24.fmtid.Data1 = 0LL;
          QueryInterface = a2->lpVtbl->QueryInterface;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
          v16 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, PROPERTYKEY *))QueryInterface)(
                  a2,
                  &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                  &v24);
          v5 = v16;
          if ( v16 < 0 )
          {
            v17 = 904LL;
LABEL_22:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v17,
              (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
              (const char *)(unsigned int)v16);
LABEL_23:
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
LABEL_24:
            PropVariantClear(&pvar);
            goto LABEL_15;
          }
          v18 = (*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, PROPVARIANT *))(**(_QWORD **)&v24.fmtid.Data1
                                                                                      + 104LL))(
                  *(_QWORD *)&v24.fmtid.Data1,
                  &PKEY_Security_EncryptionOwners,
                  &pvar);
          if ( v18 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              905LL,
              (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
              (const char *)(unsigned int)v18);
          }
          v19 = EfsClientDecryptFile(v25, 0LL);
          if ( v19 )
          {
            v5 = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   906LL,
                   (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
                   (const char *)v19);
            goto LABEL_23;
          }
          v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&v24.fmtid.Data1 + 96LL))(
                  *(_QWORD *)&v24.fmtid.Data1,
                  0LL);
          v5 = v16;
          if ( v16 < 0 )
          {
            v17 = 907LL;
            goto LABEL_22;
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
          v14 = v28;
        }
        v20 = (*(__int64 (__fastcall **)(CFilePickerController *, struct IShellItem *, PWSTR))(*(_QWORD *)this + 240LL))(
                this,
                a2,
                *v14);
        if ( v20 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            909LL,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)v20);
          if ( pvar.lVal )
          {
            if ( **pvar.cabstr.pElems )
            {
              v21 = (*(__int64 (__fastcall **)(CFilePickerController *, struct IShellItem *))(*(_QWORD *)this + 240LL))(
                      this,
                      a2);
              v5 = v21;
              if ( v21 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  914LL,
                  (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
                  (const char *)(unsigned int)v21);
                goto LABEL_24;
              }
            }
          }
        }
        PropVariantClear(&pvar);
      }
      else if ( (v35 & 0x2000) != 0 )
      {
        v12 = (*(__int64 (__fastcall **)(CFilePickerController *, struct IShellItem *, _QWORD))(*(_QWORD *)this + 240LL))(
                this,
                a2,
                0LL);
        v5 = v12;
        if ( v12 < 0 )
        {
          v13 = 923LL;
          goto LABEL_14;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      v10 = v34;
    }
    SHCoFreeArray<unsigned short>((LPVOID *)v28, v10);
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v23);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
    v5 = 0;
    goto LABEL_40;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    873LL,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v4);
LABEL_40:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  return v5;
}
