/*
 * XREFs of ?_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@UtagSTATSTG@@PEBG@Z
 * Callers:
 *     ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_ContainsInvalidChars@CCDBurn@@AEAAHPEAG@Z
 *     ?_ReplaceInvalidChars@CCDBurn@@AEAAXPEAG@Z
 *     ?Append@CComBSTR@ATL@@QEAAJPEBGH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     FileTimeToVariantTime
 *     ShellConstructMessageStringW
 *     SHFusionDialogBoxParam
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
  PWSTR v15; // rbx
  INT_PTR v16; // rdi
  OLECHAR *v17; // rbx
  UINT v18; // eax
  OLECHAR *v19; // rbx
  UINT v20; // eax
  BSTR v21; // rax
  OLECHAR *v22; // rbx
  _BOOL8 v23; // r14
  bool v24; // r14
  __int64 v25; // rdx
  bool v26; // r14
  signed int v27; // eax
  signed int LastError; // eax
  bool v29; // sf
  OLECHAR *psz; // [rsp+40h] [rbp-C0h] BYREF
  struct IFileSystemImage *v32; // [rsp+48h] [rbp-B8h]
  PCWSTR pszPathIn; // [rsp+50h] [rbp-B0h]
  BSTR bstrString; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v35; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v36; // [rsp+68h] [rbp-98h] BYREF
  char FileInformation[4]; // [rsp+70h] [rbp-90h] BYREF
  FILETIME v38; // [rsp+74h] [rbp-8Ch] BYREF
  FILETIME v39; // [rsp+7Ch] [rbp-84h] BYREF
  FILETIME v40; // [rsp+84h] [rbp-7Ch] BYREF
  WCHAR pszPathOut[264]; // [rsp+A0h] [rbp-60h] BYREF

  v32 = a2;
  pszPathIn = a6;
  v36 = 0LL;
  pwcsName = a5->pwcsName;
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
    {
      ++v12;
    }
    while ( pwcsName[v12] );
    v11 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, pwcsName, v12, 0, (char **)&psz);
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
        v15 = ShellConstructMessageStringW(g_hinst, (const WCHAR *)0x314E, psz);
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
        {
          *((_DWORD *)this + 191) = 1;
        }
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
      v11 = ((__int64 (__fastcall *)(struct IFileSystemImage *, BSTR, __int64 *))v32->lpVtbl->Exists)(
              v32,
              bstrString,
              &v35);
      if ( v11 >= 0 )
      {
        if ( (_DWORD)v35 == 2 )
        {
          if ( !*((_DWORD *)this + 190) )
          {
            if ( ShellMessageBoxW(g_hinst, *((HWND *)this + 87), (LPCWSTR)0x313C, (LPCWSTR)0x3110, 0x134u) == 6 )
            {
              *((_DWORD *)this + 190) = 1;
            }
            else
            {
              v11 = -2147023673;
            }
          }
        }
        else if ( (_DWORD)v35 == 1 )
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
    v32 = (struct IFileSystemImage *)v21;
    if ( !v21 )
    {
      v11 = -2147024882;
      goto LABEL_48;
    }
    v11 = ((__int64 (__fastcall *)(struct IFsiDirectoryItem *, BSTR, __int64))a3->lpVtbl->AddFile)(a3, v21, v36);
    if ( v11 < 0 )
    {
LABEL_48:
      SysFreeString(v22);
      goto LABEL_49;
    }
    v35 = 0LL;
    v11 = ((__int64 (__fastcall *)(struct IFsiDirectoryItem *, OLECHAR *, __int64 *))a3->lpVtbl->get_Item)(
            a3,
            v22,
            &v35);
    if ( v11 < 0 )
    {
      goto LABEL_46;
    }
    if ( PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pwcsName) < 0 )
    {
      goto LABEL_42;
    }
    if ( GetFileAttributesExW(pszPathOut, GetFileExInfoStandard, FileInformation) )
    {
      if ( (int)FileTimeToVariantTime(&v38, (_FILETIME *)&bstrString) < 0 )
      {
        LOBYTE(v23) = 0;
      }
      else
      {
        v23 = (*(int (__fastcall **)(__int64))(*(_QWORD *)v35 + 80LL))(v35) >= 0;
      }
      v24 = (int)FileTimeToVariantTime(&v39, (_FILETIME *)&bstrString) >= 0
         && (*(int (__fastcall **)(__int64))(*(_QWORD *)v35 + 96LL))(v35) >= 0
         && v23;
      v26 = (int)FileTimeToVariantTime(&v40, (_FILETIME *)&bstrString) >= 0
         && (*(int (__fastcall **)(__int64))(*(_QWORD *)v35 + 112LL))(v35) >= 0
         && v24;
      LOWORD(v25) = -((FileInformation[0] & 2) != 0);
      if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v35 + 128LL))(v35, v25) >= 0 && v26 )
      {
        goto LABEL_46;
      }
      v27 = -2147467259;
    }
    else
    {
      LastError = GetLastError();
      v29 = LastError < 0;
      if ( LastError <= 0 )
      {
        goto LABEL_41;
      }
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
        {
          *((_DWORD *)this + 192) = 1;
        }
        else
        {
          v11 = -2147023673;
        }
      }
    }
LABEL_46:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v35);
    goto LABEL_48;
  }
LABEL_54:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v36);
  return (unsigned int)v11;
}
