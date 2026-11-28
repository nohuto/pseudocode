/*
 * XREFs of ?GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z @ 0x18033E0D8
 * Callers:
 *     ?v_GetCFDResults@CFilePickerController@@MEAAJPEAPEAUIShellItemArray@@@Z @ 0x18034A910 (-v_GetCFDResults@CFilePickerController@@MEAAJPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801B9184 (--$As@UIShellItem2@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellIt.c)
 *     ??$GetRelatedItem@UIDelegateItem@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180337F78 (--$GetRelatedItem@UIDelegateItem@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     BindCtx_SetMode_1 @ 0x18033A8F0 (BindCtx_SetMode_1.c)
 *     ?ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z @ 0x1803468C4 (-ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_CreateNewStreamItem@CFilePickerController@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x180349018 (-_CreateNewStreamItem@CFilePickerController@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CFilePickerController::GetSaveDialogResults(
        CFilePickerController *this,
        struct IObjectCollection *a2)
{
  unsigned int v4; // esi
  __int64 v5; // rdi
  int (__fastcall *v6)(__int64, struct IShellItem **); // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  int v10; // ebx
  struct IShellItem *v11; // rbx
  HRESULT (__stdcall *BindToHandler)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rdi
  int v13; // eax
  struct IShellItem *v14; // rbx
  HRESULT (__stdcall *GetParent)(IShellItem *, IShellItem **); // rdi
  int v16; // eax
  int v17; // ebx
  int v18; // eax
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, const PROPERTYKEY *, PCWSTR *); // rdi
  int NewStreamItem; // eax
  CFilePickerController *v22; // rcx
  __int64 v23; // rdx
  struct IShellItem *v24; // rbx
  HRESULT (__stdcall *v25)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rdi
  int v26; // eax
  HRESULT v27; // eax
  HRESULT v28; // eax
  __int64 v29; // rdx
  __int64 v30; // r8
  int Related; // eax
  __int64 v32; // rdx
  struct IShellItem *v33; // rbx
  HRESULT (__stdcall *v34)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rdi
  __int64 v35; // rdx
  __int64 v36; // r8
  int v37; // eax
  __int64 v38; // rdx
  int v39; // eax
  int v41[2]; // [rsp+30h] [rbp-50h] BYREF
  void *v42; // [rsp+38h] [rbp-48h] BYREF
  void *ppv; // [rsp+40h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-38h] BYREF
  LPBC v45; // [rsp+50h] [rbp-30h] BYREF
  __int64 v46; // [rsp+58h] [rbp-28h] BYREF
  PCWSTR pszName; // [rsp+60h] [rbp-20h] BYREF
  __int64 v48; // [rsp+68h] [rbp-18h]
  __int64 v49; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  struct IShellItem *v51; // [rsp+B0h] [rbp+30h] BYREF
  struct IShellItem *v52; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v53; // [rsp+C8h] [rbp+48h] BYREF

  v51 = (struct IShellItem *)*((_QWORD *)this + 35);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v51);
  v4 = 0;
  if ( v51
    || (v5 = *((_QWORD *)this + 127),
        v6 = *(int (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v5 + 160LL),
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v51),
        v6(v5, &v51) >= 0) )
  {
    v45 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v45);
    v9 = BindCtx_SetMode_1(v8, v7, &v45);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x30E,
        (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v9);
      v4 = v10;
LABEL_45:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v45);
      goto LABEL_46;
    }
    v53 = 0LL;
    v11 = v51;
    BindToHandler = v51->lpVtbl->BindToHandler;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v53);
    v13 = ((__int64 (__fastcall *)(struct IShellItem *, LPBC, const GUID *, GUID *, __int64 *))BindToHandler)(
            v11,
            v45,
            &BHID_Stream,
            &GUID_0000000c_0000_0000_c000_000000000046,
            &v53);
    v52 = 0LL;
    if ( v13 < 0 )
    {
      v14 = v51;
      GetParent = v51->lpVtbl->GetParent;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v52);
      v16 = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem **))GetParent)(v14, &v52);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x315,
          (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v16);
LABEL_41:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v52);
        v4 = v17;
LABEL_44:
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v53);
        goto LABEL_45;
      }
      v46 = 0LL;
      v18 = Microsoft::WRL::ComPtr<IShellItem>::As<IShellItem2>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v51,
              &v46);
      v17 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x318,
          (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v18);
LABEL_35:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v46);
        goto LABEL_41;
      }
      pszName = 0LL;
      v48 = 0LL;
      v49 = 0LL;
      v19 = v46;
      v20 = *(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PCWSTR *))(*(_QWORD *)v46 + 136LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszName);
      v48 = -1LL;
      v49 = -1LL;
      NewStreamItem = v20(v19, &PKEY_FileName, &pszName);
      v17 = NewStreamItem;
      if ( NewStreamItem < 0 )
      {
        v23 = 794LL;
LABEL_33:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v23,
          (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)NewStreamItem);
        goto LABEL_34;
      }
      NewStreamItem = CFilePickerController::_CreateNewStreamItem(v22, v52, (const unsigned __int16 *)pszName);
      v17 = NewStreamItem;
      if ( NewStreamItem < 0 )
      {
        if ( NewStreamItem != -2147286960 )
        {
          v23 = 817LL;
          goto LABEL_33;
        }
        v33 = v51;
        v34 = v51->lpVtbl->BindToHandler;
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v53);
        NewStreamItem = ((__int64 (__fastcall *)(struct IShellItem *, LPBC, const GUID *, GUID *, __int64 *))v34)(
                          v33,
                          v45,
                          &BHID_Stream,
                          &GUID_0000000c_0000_0000_c000_000000000046,
                          &v53);
        v17 = NewStreamItem;
        if ( NewStreamItem < 0 )
        {
          v23 = 813LL;
          goto LABEL_33;
        }
      }
      else
      {
        punk = 0LL;
        v24 = v52;
        v25 = v52->lpVtbl->BindToHandler;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
        v26 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, IUnknown **))v25)(
                v24,
                0LL,
                &BHID_SFObject,
                &GUID_000214e6_0000_0000_c000_000000000046,
                &punk);
        v17 = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x321,
            (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)v26);
LABEL_26:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
LABEL_34:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszName);
          goto LABEL_35;
        }
        ppv = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
        v27 = SHGetItemFromObject(punk, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
        v17 = v27;
        if ( v27 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x323,
            (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)v27);
LABEL_25:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
          goto LABEL_26;
        }
        v42 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v42);
        v28 = SHCreateItemFromRelativeName(
                (IShellItem *)ppv,
                pszName,
                0LL,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                &v42);
        v17 = v28;
        if ( v28 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x325,
            (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)v28);
LABEL_24:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v42);
          goto LABEL_25;
        }
        *(_QWORD *)v41 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v41);
        Related = GetRelatedItem<IDelegateItem>((__int64)v42, v29, v30);
        v17 = Related;
        if ( Related < 0 )
        {
          v32 = 807LL;
LABEL_23:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v32,
            (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)Related);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v41);
          goto LABEL_24;
        }
        Related = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD))a2->lpVtbl->AddObject)(
                    a2,
                    *(_QWORD *)v41);
        v17 = Related;
        if ( Related < 0 )
        {
          v32 = 808LL;
          goto LABEL_23;
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v41);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v42);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszName);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v46);
LABEL_42:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v52);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v53);
      v39 = CFilePickerController::ProtectFile(this, v51);
      if ( v39 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x33E,
          (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v39);
      goto LABEL_44;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v52);
    v37 = GetRelatedItem<IDelegateItem>((__int64)v51, v35, v36);
    v17 = v37;
    if ( v37 >= 0 )
    {
      v37 = ((__int64 (__fastcall *)(struct IObjectCollection *, struct IShellItem *))a2->lpVtbl->AddObject)(a2, v52);
      v17 = v37;
      if ( v37 >= 0 )
        goto LABEL_42;
      v38 = 825LL;
    }
    else
    {
      v38 = 824LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v38,
      (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v37);
    goto LABEL_41;
  }
LABEL_46:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v51);
  return v4;
}
