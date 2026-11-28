/*
 * XREFs of ?ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z @ 0x1803468C4
 * Callers:
 *     ?GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z @ 0x18033E0D8 (-GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180020E6C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ @ 0x18008AE68 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIFileSaveDialog@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileSaveDialog@@@WRL@Microsoft@@@Details@12@@Z @ 0x18033719C (--$As@UIFileSaveDialog@@@-$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIFi.c)
 *     ??$GetStringVector@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAPEAGPEAK@Z @ 0x1803380A0 (--$GetStringVector@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpr.c)
 *     ??$SHCoFreeArray@G@@YAXPEAPEAG_K@Z @ 0x180338684 (--$SHCoFreeArray@G@@YAXPEAPEAG_K@Z.c)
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
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  int v11; // eax
  __int64 v12; // rdx
  PWSTR *v13; // r8
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  int v15; // eax
  __int64 v16; // rdx
  int v17; // eax
  unsigned int v18; // eax
  int v19; // eax
  int v20; // eax
  GUID fmtid; // [rsp+20h] [rbp-39h] BYREF
  __int64 v23; // [rsp+30h] [rbp-29h]
  PWSTR *v24; // [rsp+40h] [rbp-19h] BYREF
  __int64 v25; // [rsp+48h] [rbp-11h] BYREF
  __int64 v26; // [rsp+50h] [rbp-9h] BYREF
  __int64 v27; // [rsp+58h] [rbp-1h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp+7h] BYREF
  GUID v29; // [rsp+78h] [rbp+1Fh]
  char v30; // [rsp+88h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  ULONG v32; // [rsp+C0h] [rbp+67h] BYREF
  int v33; // [rsp+D0h] [rbp+77h] BYREF
  __int64 v34; // [rsp+D8h] [rbp+7Fh] BYREF

  v26 = 0LL;
  v4 = Microsoft::WRL::ComPtr<IFileDialog>::As<IFileSaveDialog>(
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 127,
         &v26);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v25 = 0LL;
    v6 = v26;
    v7 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v26 + 240LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
    v8 = v7(v6, &v25);
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x36C,
        (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v8);
LABEL_38:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
      goto LABEL_39;
    }
    v27 = v25;
    if ( v25 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 8LL))(v25);
    fmtid = PKEY_Security_EncryptionOwners.fmtid;
    LODWORD(v23) = PKEY_Security_EncryptionOwners.pid;
    String = CPropertyStoreHelperBase<IPropertyStore>::GetStringVector<_tagpropertykey>(
               &v27,
               (__int64)&fmtid,
               &v24,
               &v32);
    v5 = String;
    if ( String < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x371,
        (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)String);
LABEL_37:
      CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v27);
      goto LABEL_38;
    }
    *(_QWORD *)&fmtid.Data1 = &v24;
    *(_QWORD *)fmtid.Data4 = &v32;
    v29 = fmtid;
    v30 = 1;
    if ( v32 )
    {
      fmtid = (GUID)0LL;
      v23 = 0LL;
      GetDisplayName = a2->lpVtbl->GetDisplayName;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&fmtid);
      *(_QWORD *)fmtid.Data4 = -1LL;
      v23 = -1LL;
      v11 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, GUID *))GetDisplayName)(a2, 2147844096LL, &fmtid);
      v5 = v11;
      if ( v11 < 0 )
      {
        v12 = 892LL;
LABEL_43:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v11);
        goto LABEL_44;
      }
      v11 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a2->lpVtbl->GetAttributes)(a2, 0x2000LL, &v33);
      v5 = v11;
      if ( v11 < 0 )
      {
        v12 = 894LL;
        goto LABEL_43;
      }
      v13 = v24;
      if ( **v24 )
      {
        pvar.vt = 0;
        if ( (v33 & 0x2000) != 0 )
        {
          v34 = 0LL;
          QueryInterface = a2->lpVtbl->QueryInterface;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
          v15 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
                  a2,
                  &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                  &v34);
          v5 = v15;
          if ( v15 < 0 )
          {
            v16 = 904LL;
LABEL_24:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v16,
              (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
              (const char *)(unsigned int)v15);
            goto LABEL_25;
          }
          v17 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v34 + 104LL))(
                  v34,
                  &PKEY_Security_EncryptionOwners,
                  &pvar);
          if ( v17 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x389,
              (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
              (const char *)(unsigned int)v17);
          v18 = EfsClientDecryptFile(*(_QWORD *)&fmtid.Data1, 0LL);
          if ( v18 )
          {
            v5 = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0x38A,
                   (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
                   (const char *)v18);
LABEL_25:
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
LABEL_32:
            PropVariantClear(&pvar);
LABEL_44:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&fmtid);
            goto LABEL_36;
          }
          v15 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v34 + 96LL))(v34, 0LL);
          v5 = v15;
          if ( v15 < 0 )
          {
            v16 = 907LL;
            goto LABEL_24;
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
          v13 = v24;
        }
        v19 = (*(__int64 (__fastcall **)(CFilePickerController *, struct IShellItem *, PWSTR))(*(_QWORD *)this + 240LL))(
                this,
                a2,
                *v13);
        if ( v19 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x38D,
            (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)v19);
          if ( pvar.lVal )
          {
            if ( **pvar.cabstr.pElems )
            {
              v20 = (*(__int64 (__fastcall **)(CFilePickerController *, struct IShellItem *))(*(_QWORD *)this + 240LL))(
                      this,
                      a2);
              v5 = v20;
              if ( v20 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x392,
                  (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
                  (const char *)(unsigned int)v20);
                goto LABEL_32;
              }
            }
          }
        }
        PropVariantClear(&pvar);
      }
      else if ( (v33 & 0x2000) != 0 )
      {
        v11 = (*(__int64 (__fastcall **)(CFilePickerController *, struct IShellItem *, _QWORD))(*(_QWORD *)this + 240LL))(
                this,
                a2,
                0LL);
        v5 = v11;
        if ( v11 < 0 )
        {
          v12 = 923LL;
          goto LABEL_43;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&fmtid);
    }
    v5 = 0;
LABEL_36:
    SHCoFreeArray<unsigned short>((LPVOID *)v24, v32);
    goto LABEL_37;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x369,
    (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v4);
LABEL_39:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  return v5;
}
