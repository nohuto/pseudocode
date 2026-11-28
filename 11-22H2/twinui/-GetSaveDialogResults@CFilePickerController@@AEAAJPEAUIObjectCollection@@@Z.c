/*
 * XREFs of ?GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z @ 0x180335E28
 * Callers:
 *     ?v_GetCFDResults@CFilePickerController@@MEAAJPEAPEAUIShellItemArray@@@Z @ 0x180343DD0 (-v_GetCFDResults@CFilePickerController@@MEAAJPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18007BA60 (--1-$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A6F8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801D51A4 (--$As@UIShellItem2@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellIt.c)
 *     ??$GetRelatedItem@UIDelegateItem@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18032F870 (--$GetRelatedItem@UIDelegateItem@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     BindCtx_SetMode_1 @ 0x180332210 (BindCtx_SetMode_1.c)
 *     ?ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z @ 0x18033F910 (-ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_CreateNewStreamItem@CFilePickerController@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x180342220 (-_CreateNewStreamItem@CFilePickerController@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CFilePickerController::GetSaveDialogResults(
        CFilePickerController *this,
        struct IObjectCollection *a2)
{
  unsigned int v4; // esi
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  int v8; // ebx
  struct IShellItem *v9; // rbx
  HRESULT (__stdcall *BindToHandler)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rdi
  __int64 v11; // rdx
  __int64 v12; // r8
  int v13; // eax
  __int64 *v14; // rcx
  int v15; // eax
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, const PROPERTYKEY *, PCWSTR *); // rdi
  CFilePickerController *v18; // rcx
  __int64 v19; // rdx
  int NewStreamItem; // eax
  struct IShellItem *v21; // rbx
  HRESULT (__stdcall *v22)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rdi
  int v23; // eax
  HRESULT v24; // eax
  HRESULT v25; // eax
  __int64 v26; // rdx
  __int64 v27; // r8
  int v28; // eax
  int v29; // eax
  __int64 v30; // rcx
  void *v31; // rcx
  void *v32; // rcx
  __int64 v33; // rcx
  void *v34; // rcx
  void *v35; // rcx
  struct IShellItem *v36; // rcx
  struct IShellItem *v37; // rbx
  HRESULT (__stdcall *v38)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rdi
  struct IShellItem *v39; // rcx
  int Related; // eax
  int v41; // eax
  __int64 v42; // rcx
  __int64 v44; // rcx
  int v45; // eax
  struct IShellItem *v46; // rcx
  __int64 v47; // [rsp+30h] [rbp-50h] BYREF
  struct IShellItem *v48; // [rsp+38h] [rbp-48h] BYREF
  void *ppv; // [rsp+40h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-38h] BYREF
  void *v51; // [rsp+50h] [rbp-30h] BYREF
  int v52[2]; // [rsp+58h] [rbp-28h] BYREF
  int v53[2]; // [rsp+60h] [rbp-20h] BYREF
  PCWSTR pszName; // [rsp+68h] [rbp-18h] BYREF
  __int64 v55; // [rsp+70h] [rbp-10h]
  __int64 v56; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  __int64 v58; // [rsp+B0h] [rbp+30h] BYREF
  LPBC v59; // [rsp+C0h] [rbp+40h] BYREF
  struct IShellItem *v60; // [rsp+C8h] [rbp+48h] BYREF

  v48 = (struct IShellItem *)*((_QWORD *)this + 35);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v48);
  v4 = 0;
  if ( !v48
    && (*(int (__fastcall **)(_QWORD, struct IShellItem **))(**((_QWORD **)this + 127) + 160LL))(
         *((_QWORD *)this + 127),
         &v48) < 0 )
  {
    goto LABEL_57;
  }
  v59 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v59);
  v7 = BindCtx_SetMode_1(v6, v5, &v59);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x30E,
      (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v7);
LABEL_56:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v59);
    v4 = v8;
LABEL_57:
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&v48);
    return v4;
  }
  v58 = 0LL;
  v9 = v48;
  BindToHandler = v48->lpVtbl->BindToHandler;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v58);
  if ( ((int (__fastcall *)(struct IShellItem *, LPBC, const GUID *, GUID *, __int64 *))BindToHandler)(
         v9,
         v59,
         &BHID_Stream,
         &GUID_0000000c_0000_0000_c000_000000000046,
         &v58) >= 0 )
  {
    *(_QWORD *)v53 = 0LL;
    Related = GetRelatedItem<IDelegateItem>((__int64)v48, v11, v12);
    v8 = Related;
    if ( Related < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x338,
        (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)Related);
      v14 = (__int64 *)v53;
      goto LABEL_9;
    }
    v41 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD))a2->lpVtbl->AddObject)(a2, *(_QWORD *)v53);
    v8 = v41;
    if ( v41 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x339,
        (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v41);
      v42 = *(_QWORD *)v53;
      if ( *(_QWORD *)v53 )
      {
        *(_QWORD *)v53 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
      }
      goto LABEL_55;
    }
    v44 = *(_QWORD *)v53;
    if ( *(_QWORD *)v53 )
    {
      *(_QWORD *)v53 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
    }
  }
  else
  {
    v60 = 0LL;
    v13 = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem **))v48->lpVtbl->GetParent)(v48, &v60);
    v8 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x315,
        (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v13);
LABEL_8:
      v14 = (__int64 *)&v60;
LABEL_9:
      Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(v14);
LABEL_55:
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v58);
      goto LABEL_56;
    }
    v47 = 0LL;
    v15 = Microsoft::WRL::ComPtr<IShellItem>::As<IShellItem2>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v48,
            &v47);
    v8 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x318,
        (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v15);
LABEL_12:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v47);
      goto LABEL_8;
    }
    pszName = 0LL;
    v55 = 0LL;
    v56 = 0LL;
    v16 = v47;
    v17 = *(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PCWSTR *))(*(_QWORD *)v47 + 136LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszName);
    v55 = -1LL;
    v56 = -1LL;
    v8 = v17(v16, &PKEY_FileName, &pszName);
    if ( v8 < 0 )
    {
      v19 = 794LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v8);
LABEL_16:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszName);
      goto LABEL_12;
    }
    NewStreamItem = CFilePickerController::_CreateNewStreamItem(v18, v60, (const unsigned __int16 *)pszName);
    v8 = NewStreamItem;
    if ( NewStreamItem < 0 )
    {
      if ( NewStreamItem != -2147286960 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x331,
          (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)NewStreamItem);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszName);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v47);
        v39 = v60;
        if ( v60 )
        {
          v60 = 0LL;
          ((void (__fastcall *)(struct IShellItem *))v39->lpVtbl->Release)(v39);
        }
        goto LABEL_55;
      }
      v37 = v48;
      v38 = v48->lpVtbl->BindToHandler;
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v58);
      v8 = ((__int64 (__fastcall *)(struct IShellItem *, LPBC, const GUID *, GUID *, __int64 *))v38)(
             v37,
             v59,
             &BHID_Stream,
             &GUID_0000000c_0000_0000_c000_000000000046,
             &v58);
      if ( v8 < 0 )
      {
        v19 = 813LL;
        goto LABEL_15;
      }
    }
    else
    {
      punk = 0LL;
      v21 = v60;
      v22 = v60->lpVtbl->BindToHandler;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      v23 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, IUnknown **))v22)(
              v21,
              0LL,
              &BHID_SFObject,
              &GUID_000214e6_0000_0000_c000_000000000046,
              &punk);
      v8 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x321,
          (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v23);
LABEL_20:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
        goto LABEL_16;
      }
      ppv = 0LL;
      v24 = SHGetItemFromObject(punk, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      v8 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x323,
          (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v24);
LABEL_23:
        Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&ppv);
        goto LABEL_20;
      }
      v51 = 0LL;
      v25 = SHCreateItemFromRelativeName(
              (IShellItem *)ppv,
              pszName,
              0LL,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v51);
      v8 = v25;
      if ( v25 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x325,
          (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v25);
LABEL_26:
        Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&v51);
        goto LABEL_23;
      }
      *(_QWORD *)v52 = 0LL;
      v28 = GetRelatedItem<IDelegateItem>((__int64)v51, v26, v27);
      v8 = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x327,
          (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v28);
        Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)v52);
        goto LABEL_26;
      }
      v29 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD))a2->lpVtbl->AddObject)(a2, *(_QWORD *)v52);
      v8 = v29;
      if ( v29 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x328,
          (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v29);
        v30 = *(_QWORD *)v52;
        if ( *(_QWORD *)v52 )
        {
          *(_QWORD *)v52 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
        }
        v31 = v51;
        if ( v51 )
        {
          v51 = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v31 + 16LL))(v31);
        }
        v32 = ppv;
        if ( ppv )
        {
          ppv = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v32 + 16LL))(v32);
        }
        goto LABEL_20;
      }
      v33 = *(_QWORD *)v52;
      if ( *(_QWORD *)v52 )
      {
        *(_QWORD *)v52 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
      }
      v34 = v51;
      if ( v51 )
      {
        v51 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v34 + 16LL))(v34);
      }
      v35 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v35 + 16LL))(v35);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszName);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v47);
    v36 = v60;
    if ( v60 )
    {
      v60 = 0LL;
      ((void (__fastcall *)(struct IShellItem *))v36->lpVtbl->Release)(v36);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v58);
  v45 = CFilePickerController::ProtectFile(this, v48);
  if ( v45 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x33E,
      (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v45);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v58);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v59);
  v46 = v48;
  if ( v48 )
  {
    v48 = 0LL;
    ((void (__fastcall *)(struct IShellItem *))v46->lpVtbl->Release)(v46);
  }
  return 0LL;
}
