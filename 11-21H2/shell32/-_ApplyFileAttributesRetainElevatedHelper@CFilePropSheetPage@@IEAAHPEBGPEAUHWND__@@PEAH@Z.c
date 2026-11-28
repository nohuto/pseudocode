/*
 * XREFs of ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x1803E7620
 * Callers:
 *     ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z @ 0x1803AE618 (-ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z.c)
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x1803D9D04 (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x1803D9F00 (-ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z @ 0x1805077D0 (-FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1801FCA70 (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ShowSuperHidden @ 0x180264354 (ShowSuperHidden.c)
 *     ILCreateFromPathEx @ 0x1802CD6E8 (ILCreateFromPathEx.c)
 *     ??$SafeRelease@UIFilePropSheetPageHelper@@@@YAXPEAPEAUIFilePropSheetPageHelper@@@Z @ 0x1803D9B48 (--$SafeRelease@UIFilePropSheetPageHelper@@@@YAXPEAPEAUIFilePropSheetPageHelper@@@Z.c)
 *     ?WarnUserAboutDecryptedParentFolder@@YAHPEBGPEAUHWND__@@@Z @ 0x1803E6FB4 (-WarnUserAboutDecryptedParentFolder@@YAHPEBGPEAUHWND__@@@Z.c)
 *     ?_HideMotw@CFilePropSheetPage@@AEAAXXZ @ 0x1803E84FC (-_HideMotw@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?_IsBadAttributeFile@CFilePropSheetPage@@AEAAHPEBG@Z @ 0x1803F5240 (-_IsBadAttributeFile@CFilePropSheetPage@@AEAAHPEBG@Z.c)
 *     ?_ShowElevationDialog@CFilePropSheetPage@@AEAAJPEAUHWND__@@@Z @ 0x1803F5C40 (-_ShowElevationDialog@CFilePropSheetPage@@AEAAJPEAUHWND__@@@Z.c)
 *     FailedApplyAttribsErrorDlg @ 0x1803F6FBC (FailedApplyAttribsErrorDlg.c)
 *     ?_UpdateProgressBar@CFilePropSheetPage@@AEAAJXZ @ 0x180508824 (-_UpdateProgressBar@CFilePropSheetPage@@AEAAJXZ.c)
 */

_BOOL8 __fastcall CFilePropSheetPage::_ApplyFileAttributesRetainElevatedHelper(
        CFilePropSheetPage *this,
        unsigned __int16 *pszName,
        HWND a3,
        int *a4)
{
  unsigned __int64 v4; // rbx
  HWND v5; // r12
  BOOL v8; // r14d
  HRESULT Error; // edi
  __int64 v10; // rcx
  DWORD FileAttributesW; // r15d
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // eax
  BOOL v15; // r12d
  int v16; // r15d
  int v17; // eax
  int v18; // ecx
  unsigned int v19; // eax
  int v20; // ecx
  unsigned int v21; // eax
  int *v22; // r15
  CFilePropSheetPage *v23; // rcx
  HRESULT InstanceAsAdmin; // eax
  int v25; // eax
  int v26; // eax
  __int64 v27; // rdx
  int v28; // eax
  int v29; // eax
  __int64 v30; // rdx
  int v31; // eax
  int v32; // eax
  int v35; // [rsp+38h] [rbp-41h]
  LPITEMIDLIST pv; // [rsp+40h] [rbp-39h]
  unsigned __int64 pva; // [rsp+40h] [rbp-39h]
  int v38; // [rsp+48h] [rbp-31h]
  LPVOID ppv; // [rsp+58h] [rbp-21h] BYREF
  LPITEMIDLIST v41; // [rsp+60h] [rbp-19h] BYREF
  LPITEMIDLIST v42; // [rsp+68h] [rbp-11h] BYREF
  unsigned __int16 *v43; // [rsp+70h] [rbp-9h] BYREF
  HRESULT v44; // [rsp+78h] [rbp-1h]

  v4 = 0LL;
  *a4 = 0;
  v5 = a3;
  v35 = 0;
  v8 = 0;
  pv = 0LL;
  Error = 0;
  ppv = 0LL;
  v38 = 0;
  if ( (*((_DWORD *)this + 324) || *(_DWORD *)(*((_QWORD *)this + 161) + 656LL))
    && CFilePropSheetPage::_IsBadAttributeFile(this, pszName) )
  {
    if ( *((_QWORD *)this + 6) )
    {
      LODWORD(pva) = *((_DWORD *)this + 24);
      HIDWORD(pva) = *((_DWORD *)this + 23);
      if ( *((_QWORD *)this + 7) >= pva )
        v4 = *((_QWORD *)this + 7) - pva;
      *((_QWORD *)this + 7) = v4;
      *(_QWORD *)(*((_QWORD *)this + 161) + 664LL) -= pva;
LABEL_98:
      CFilePropSheetPage::_UpdateProgressBar(this);
    }
    goto LABEL_99;
  }
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !ppv )
      {
        v10 = *((_QWORD *)this + 178);
        if ( v10 )
        {
          ppv = (LPVOID)*((_QWORD *)this + 178);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
          v38 = 1;
        }
        else
        {
          Error = CoCreateInstance(
                    &CLSID_FilePropSheetPageHelper,
                    0LL,
                    1u,
                    &GUID_4169a239_f6cb_4924_99a4_cfada3608308,
                    &ppv);
          if ( Error < 0 )
            goto LABEL_41;
        }
      }
      FileAttributesW = GetFileAttributesW(pszName);
      v8 = 0;
      if ( FileAttributesW == -1 )
      {
        Error = ResultFromKnownLastError();
        goto LABEL_41;
      }
      v12 = *((_QWORD *)this + 6);
      if ( v12 )
        (*(void (__fastcall **)(__int64, __int64, unsigned __int16 *, __int64, _QWORD))(*(_QWORD *)v12 + 80LL))(
          v12,
          2LL,
          pszName,
          1LL,
          0LL);
      v13 = FileAttributesW & 0x1A31A7;
      v14 = *((_DWORD *)this + 333);
      v15 = (FileAttributesW & 6) == 6;
      if ( *((_DWORD *)this + 326) == v14 || (FileAttributesW & 0x10) != 0 )
      {
        v16 = v35;
      }
      else
      {
        if ( v14 )
          v13 = FileAttributesW & 0x1A31A6 | 1;
        else
          v13 = FileAttributesW & 0x1A31A6;
        v16 = 1;
      }
      v17 = *((_DWORD *)this + 334);
      if ( *((_DWORD *)this + 327) != v17 && (v13 & 4) == 0 )
      {
        if ( v17 )
          v13 = (unsigned int)v13 | 2;
        else
          v13 = (unsigned int)v13 & 0xFFFFFFFD;
        v16 = 1;
      }
      v18 = *((_DWORD *)this + 335);
      if ( *((_DWORD *)this + 328) != v18 )
      {
        v16 = 1;
        v19 = v13 & 0xFFFFFFDF;
        v13 = (unsigned int)v13 | 0x20;
        if ( !v18 )
          v13 = v19;
      }
      v20 = *((_DWORD *)this + 336);
      v35 = v16;
      if ( *((_DWORD *)this + 329) == v20 )
      {
        if ( !v16 )
        {
          v22 = a4;
          goto LABEL_55;
        }
      }
      else
      {
        v35 = 1;
        v21 = v13 | 0x2000;
        LODWORD(v13) = v13 & 0xFFFFDFFF;
        if ( !v20 )
          v13 = v21;
      }
      Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, __int64))(*(_QWORD *)ppv + 24LL))(
                ppv,
                pszName,
                v13);
      if ( Error < 0 )
        goto LABEL_39;
      v22 = a4;
      *a4 = 1;
LABEL_55:
      v25 = *((_DWORD *)this + 337);
      if ( *((_DWORD *)this + 330) != v25 && !v25 )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, _QWORD))(*(_QWORD *)ppv + 32LL))(
                  ppv,
                  pszName,
                  0LL);
        if ( Error < 0 )
          goto LABEL_39;
        *v22 = 1;
      }
      v26 = *((_DWORD *)this + 338);
      if ( *((_DWORD *)this + 331) != v26 && !v26 )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, _QWORD, _QWORD, HWND))(*(_QWORD *)ppv + 40LL))(
                  ppv,
                  pszName,
                  0LL,
                  *((unsigned int *)this + 348),
                  a3);
        if ( Error == -2147024864 )
        {
          v42 = 0LL;
          ILCreateFromPathEx(pszName, v27, 2, &v42, 0LL);
          pv = v42;
          if ( v42 )
            SHChangeNotifySuspendResume(1LL, v42, 1LL, 0LL);
          Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, _QWORD, _QWORD, HWND))(*(_QWORD *)ppv + 40LL))(
                    ppv,
                    pszName,
                    0LL,
                    *((unsigned int *)this + 348),
                    a3);
        }
        if ( Error < 0 )
        {
LABEL_39:
          v8 = v15;
LABEL_40:
          v5 = a3;
          goto LABEL_41;
        }
        *v22 = 1;
      }
      v28 = *((_DWORD *)this + 337);
      if ( *((_DWORD *)this + 330) != v28 && v28 == 1 )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, __int64))(*(_QWORD *)ppv + 32LL))(
                  ppv,
                  pszName,
                  1LL);
        if ( Error < 0 )
          goto LABEL_39;
        *v22 = 1;
      }
      if ( *((_BYTE *)this + 1328) && !*((_BYTE *)this + 1356) )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *))(*(_QWORD *)ppv + 48LL))(ppv, pszName);
        v8 = v15;
        if ( Error < 0 )
          goto LABEL_40;
        CFilePropSheetPage::_HideMotw(this);
        *v22 = 1;
      }
      v29 = *((_DWORD *)this + 338);
      v8 = v15;
      if ( *((_DWORD *)this + 331) == v29 || v29 != 1 )
        goto LABEL_40;
      if ( !*((_DWORD *)this + 324) && !(unsigned int)WarnUserAboutDecryptedParentFolder(pszName, a3) )
      {
        Error = -2147467259;
        goto LABEL_99;
      }
      Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, __int64, _QWORD, HWND))(*(_QWORD *)ppv + 40LL))(
                ppv,
                pszName,
                1LL,
                *((unsigned int *)this + 348),
                a3);
      if ( Error == -2147024864 )
      {
        v41 = 0LL;
        ILCreateFromPathEx(pszName, v30, 2, &v41, 0LL);
        pv = v41;
        if ( v41 )
          SHChangeNotifySuspendResume(1LL, v41, 1LL, 0LL);
        Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, __int64, _QWORD, HWND))(*(_QWORD *)ppv + 40LL))(
                  ppv,
                  pszName,
                  1LL,
                  *((unsigned int *)this + 348),
                  a3);
      }
      v8 = v15;
      v5 = a3;
      if ( Error >= 0 )
        *v22 = 1;
LABEL_41:
      if ( pv )
      {
        SHChangeNotifySuspendResume(0LL, pv, 1LL, 0LL);
        CoTaskMemFree(pv);
        pv = 0LL;
      }
      if ( *((_DWORD *)this + 348) || !v5 )
        goto LABEL_95;
      if ( Error == -2147023661 || Error == -2147023673 )
        goto LABEL_99;
      if ( Error != -2147024891 )
        break;
      if ( v38 )
        goto LABEL_86;
      Error = 0;
      SafeRelease<IFilePropSheetPageHelper>((__int64 *)&ppv);
      if ( !*((_QWORD *)this + 178) )
      {
        Error = CFilePropSheetPage::_ShowElevationDialog(v23, v5);
        if ( Error )
          goto LABEL_99;
        InstanceAsAdmin = CoCreateInstanceAsAdmin(
                            v5,
                            &CLSID_FilePropSheetPageHelper,
                            &GUID_4169a239_f6cb_4924_99a4_cfada3608308,
                            (void **)this + 178);
        Error = InstanceAsAdmin;
        if ( InstanceAsAdmin == -2147023673 )
          goto LABEL_99;
        if ( InstanceAsAdmin < 0 )
          goto LABEL_86;
      }
      ppv = (LPVOID)*((_QWORD *)this + 178);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 8LL))(ppv);
      v38 = 1;
    }
    if ( Error >= 0 )
      goto LABEL_96;
LABEL_86:
    if ( v8 && !(unsigned int)ShowSuperHidden() && !PathIsRootW(pszName) )
      goto LABEL_95;
    v43 = pszName;
    v44 = Error;
    v31 = FailedApplyAttribsErrorDlg(v5, (LPARAM)&v43) - 4;
    if ( v31 )
      break;
    Error = 0;
  }
  v32 = v31 - 1;
  if ( v32 )
  {
    if ( v32 != 5 )
      goto LABEL_96;
    *((_DWORD *)this + 348) = 1;
  }
LABEL_95:
  Error = 0;
LABEL_96:
  if ( *((_QWORD *)this + 6) )
  {
    LODWORD(v41) = *((_DWORD *)this + 24);
    HIDWORD(v41) = *((_DWORD *)this + 23);
    *((_QWORD *)this + 7) += v41;
    goto LABEL_98;
  }
LABEL_99:
  SafeRelease<IFilePropSheetPageHelper>((__int64 *)&ppv);
  return Error >= 0;
}
