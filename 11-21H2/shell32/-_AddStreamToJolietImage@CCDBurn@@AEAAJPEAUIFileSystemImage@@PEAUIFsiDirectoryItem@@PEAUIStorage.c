/*
 * XREFs of ?_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@UtagSTATSTG@@PEBG@Z @ 0x180200380
 * Callers:
 *     ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z @ 0x1801FFFD8 (-_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorag.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x1800488F0 (ShellConstructMessageStringW.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ @ 0x1800568B4 (--1-$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBGH@Z @ 0x1801FB8D0 (-Append@CComBSTR@ATL@@QEAAJPEBGH@Z.c)
 *     ?_ContainsInvalidChars@CCDBurn@@AEAAHPEAG@Z @ 0x180201980 (-_ContainsInvalidChars@CCDBurn@@AEAAHPEAG@Z.c)
 *     ?_ReplaceInvalidChars@CCDBurn@@AEAAXPEAG@Z @ 0x1802097CC (-_ReplaceInvalidChars@CCDBurn@@AEAAXPEAG@Z.c)
 *     FileTimeToVariantTime @ 0x18020CDA0 (FileTimeToVariantTime.c)
 *     SHFusionDialogBoxParam @ 0x1805DF328 (SHFusionDialogBoxParam.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCDBurn::_AddStreamToJolietImage(
        CCDBurn *this,
        struct IFileSystemImage *a2,
        struct IFsiDirectoryItem *a3,
        struct IStorage *a4,
        struct tagSTATSTG *a5,
        const unsigned __int16 *a6)
{
  const WCHAR *pwcsName; // r12
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // edi
  unsigned __int64 v12; // r9
  CCDBurn *v13; // rcx
  CCDBurn *v14; // rcx
  void *v15; // rbx
  __int64 v16; // rdi
  OLECHAR *v17; // rbx
  UINT v18; // eax
  OLECHAR *v19; // rbx
  UINT v20; // eax
  BSTR v21; // rax
  OLECHAR *v22; // rbx
  bool v23; // r14
  bool v24; // r14
  __int64 v25; // rdx
  bool v26; // r14
  signed int v27; // eax
  signed int LastError; // eax
  bool v29; // sf
  __int64 fuStyle; // [rsp+20h] [rbp-E0h]
  OLECHAR *psz; // [rsp+40h] [rbp-C0h] BYREF
  struct IFileSystemImage *v33; // [rsp+48h] [rbp-B8h]
  PCWSTR pszPathIn; // [rsp+50h] [rbp-B0h]
  BSTR bstrString; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v36; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v37; // [rsp+68h] [rbp-98h] BYREF
  char FileInformation[4]; // [rsp+70h] [rbp-90h] BYREF
  char v39[8]; // [rsp+74h] [rbp-8Ch] BYREF
  char v40[8]; // [rsp+7Ch] [rbp-84h] BYREF
  char v41[28]; // [rsp+84h] [rbp-7Ch] BYREF
  WCHAR pszPathOut[264]; // [rsp+A0h] [rbp-60h] BYREF

  v33 = a2;
  pszPathIn = a6;
  v37 = 0LL;
  pwcsName = a5->pwcsName;
  LODWORD(fuStyle) = 0;
  v11 = ((__int64 (__fastcall *)(struct IStorage *, LPOLESTR, _QWORD, _QWORD))a4->lpVtbl->OpenStream)(
          a4,
          a5->pwcsName,
          0LL,
          0LL);
  if ( v11 >= 0 )
  {
    psz = 0LL;
    v12 = -1LL;
    do
      ++v12;
    while ( pwcsName[v12] );
    v11 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, pwcsName, v12, fuStyle, (char **)&psz);
    if ( v11 < 0 )
    {
LABEL_51:
      if ( v11 == -1062555360 )
      {
        v11 = 0;
        *((_QWORD *)this + 94) += a5->cbSize.QuadPart;
      }
      else
      {
        *((_QWORD *)this + 94) = 0LL;
      }
      goto LABEL_54;
    }
    if ( CCDBurn::_ContainsInvalidChars(v13, psz) )
    {
      if ( !*((_DWORD *)this + 191) )
      {
        v15 = (void *)ShellConstructMessageStringW((__int64)g_hinst, 12622LL, psz);
        v16 = SHFusionDialogBoxParam(
                g_hinst,
                (LPCWSTR)0x474,
                *((HWND *)this + 87),
                (DLGPROC)CCDBurn::s_ReplaceFilenameDlgProc,
                (LPARAM)v15);
        LocalFree(v15);
        if ( v16 == 7 )
        {
          v11 = -2147023673;
          goto LABEL_49;
        }
        if ( v16 != 6 )
          *((_DWORD *)this + 191) = 1;
      }
      CCDBurn::_ReplaceInvalidChars(v14, psz);
    }
    bstrString = 0LL;
    v11 = ((__int64 (__fastcall *)(struct IFsiDirectoryItem *, BSTR *))a3->lpVtbl->get_FullPath)(a3, &bstrString);
    if ( v11 >= 0 )
    {
      v17 = SysAllocString(L"\\");
      v18 = SysStringLen(v17);
      ATL::CComBSTR::Append((const void **)&bstrString, v17, v18);
      SysFreeString(v17);
      v19 = SysAllocString(psz);
      v20 = SysStringLen(v19);
      ATL::CComBSTR::Append((const void **)&bstrString, v19, v20);
      SysFreeString(v19);
      v11 = ((__int64 (__fastcall *)(struct IFileSystemImage *, BSTR, __int64 *))v33->lpVtbl->Exists)(
              v33,
              bstrString,
              &v36);
      if ( v11 >= 0 )
      {
        if ( (_DWORD)v36 == 2 )
        {
          if ( !*((_DWORD *)this + 190) )
          {
            if ( ShellMessageBoxW(g_hinst, *((HWND *)this + 87), (LPCWSTR)0x313C, (LPCWSTR)0x3110, 0x134u) == 6 )
              *((_DWORD *)this + 190) = 1;
            else
              v11 = -2147023673;
          }
        }
        else if ( (_DWORD)v36 == 1 )
        {
          v11 = -2147024844;
        }
      }
    }
    SysFreeString(bstrString);
    if ( v11 < 0 )
    {
LABEL_49:
      CoTaskMemFree(psz);
      if ( v11 >= 0 )
      {
        *((_QWORD *)this + 93) += a5->cbSize.QuadPart;
        goto LABEL_54;
      }
      goto LABEL_51;
    }
    v21 = SysAllocString(psz);
    v22 = v21;
    v33 = (struct IFileSystemImage *)v21;
    if ( !v21 )
    {
      v11 = -2147024882;
      goto LABEL_48;
    }
    v11 = ((__int64 (__fastcall *)(struct IFsiDirectoryItem *, BSTR, __int64))a3->lpVtbl->AddFile)(a3, v21, v37);
    if ( v11 < 0 )
    {
LABEL_48:
      SysFreeString(v22);
      goto LABEL_49;
    }
    v36 = 0LL;
    v11 = ((__int64 (__fastcall *)(struct IFsiDirectoryItem *, OLECHAR *, __int64 *))a3->lpVtbl->get_Item)(
            a3,
            v22,
            &v36);
    if ( v11 < 0 )
      goto LABEL_46;
    if ( PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pwcsName) < 0 )
      goto LABEL_42;
    if ( GetFileAttributesExW(pszPathOut, GetFileExInfoStandard, FileInformation) )
    {
      v23 = (int)FileTimeToVariantTime(v39, &bstrString) >= 0
         && (*(int (__fastcall **)(__int64))(*(_QWORD *)v36 + 80LL))(v36) >= 0;
      v24 = (int)FileTimeToVariantTime(v40, &bstrString) >= 0
         && (*(int (__fastcall **)(__int64))(*(_QWORD *)v36 + 96LL))(v36) >= 0
         && v23;
      v26 = (int)FileTimeToVariantTime(v41, &bstrString) >= 0
         && (*(int (__fastcall **)(__int64))(*(_QWORD *)v36 + 112LL))(v36) >= 0
         && v24;
      LOWORD(v25) = -((FileInformation[0] & 2) != 0);
      if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v36 + 128LL))(v36, v25) >= 0 && v26 )
        goto LABEL_46;
      v27 = -2147467259;
    }
    else
    {
      LastError = GetLastError();
      v29 = LastError < 0;
      if ( LastError <= 0 )
        goto LABEL_41;
      v27 = (unsigned __int16)LastError | 0x80070000;
    }
    v29 = v27 < 0;
LABEL_41:
    if ( v29 )
    {
LABEL_42:
      if ( !*((_DWORD *)this + 192) )
      {
        if ( ShellMessageBoxW(g_hinst, *((HWND *)this + 87), (LPCWSTR)0x313D, (LPCWSTR)0x3110, 0x134u) == 6 )
          *((_DWORD *)this + 192) = 1;
        else
          v11 = -2147023673;
      }
    }
LABEL_46:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v36);
    goto LABEL_48;
  }
LABEL_54:
  ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>(&v37);
  return (unsigned int)v11;
}
