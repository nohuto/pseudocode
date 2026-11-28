/*
 * XREFs of ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x180469474
 * Callers:
 *     ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z @ 0x180430258 (-ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z.c)
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x180459B24 (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x180459CEC (-ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z @ 0x18059FB60 (-FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ILCreateFromPathEx @ 0x1801AADA8 (ILCreateFromPathEx.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x18025DD04 (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ShowSuperHidden @ 0x1802A6D54 (ShowSuperHidden.c)
 *     ??$SafeRelease@UIFilePropSheetPageHelper@@@@YAXPEAPEAUIFilePropSheetPageHelper@@@Z @ 0x1804599F8 (--$SafeRelease@UIFilePropSheetPageHelper@@@@YAXPEAPEAUIFilePropSheetPageHelper@@@Z.c)
 *     ?WarnUserAboutDecryptedParentFolder@@YAHPEBGPEAUHWND__@@@Z @ 0x180468DE4 (-WarnUserAboutDecryptedParentFolder@@YAHPEBGPEAUHWND__@@@Z.c)
 *     ?_HideMotw@CFilePropSheetPage@@AEAAXXZ @ 0x18046A368 (-_HideMotw@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?_IsBadAttributeFile@CFilePropSheetPage@@AEAAHPEBG@Z @ 0x180479C50 (-_IsBadAttributeFile@CFilePropSheetPage@@AEAAHPEBG@Z.c)
 *     ?_ShowElevationDialog@CFilePropSheetPage@@AEAAJPEAUHWND__@@@Z @ 0x18047A664 (-_ShowElevationDialog@CFilePropSheetPage@@AEAAJPEAUHWND__@@@Z.c)
 *     FailedApplyAttribsErrorDlg @ 0x18047B958 (FailedApplyAttribsErrorDlg.c)
 *     ?_UpdateProgressBar@CFilePropSheetPage@@AEAAJXZ @ 0x1805A0C20 (-_UpdateProgressBar@CFilePropSheetPage@@AEAAJXZ.c)
 */

_BOOL8 __fastcall CFilePropSheetPage::_ApplyFileAttributesRetainElevatedHelper(
        CFilePropSheetPage *this,
        unsigned __int16 *pszName,
        HWND a3,
        int *a4)
{
  unsigned __int64 v4; // rbx
  char *v5; // r15
  HWND v6; // r12
  BOOL v9; // r14d
  HRESULT Error; // edi
  __int64 v11; // rcx
  DWORD FileAttributesW; // r15d
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // eax
  BOOL v16; // r12d
  int v17; // r14d
  int v18; // eax
  int v19; // ecx
  unsigned int v20; // eax
  int v21; // ecx
  unsigned int v22; // eax
  int *v23; // r15
  CFilePropSheetPage *v24; // rcx
  HRESULT InstanceAsAdmin; // eax
  int v26; // eax
  int v27; // eax
  __int64 v28; // rdx
  int v29; // eax
  int v30; // eax
  __int64 v31; // rdx
  int v32; // eax
  int v33; // eax
  int v36; // [rsp+38h] [rbp-41h]
  int v37; // [rsp+3Ch] [rbp-3Dh]
  LPITEMIDLIST pv; // [rsp+40h] [rbp-39h]
  unsigned __int64 pva; // [rsp+40h] [rbp-39h]
  LPVOID ppv; // [rsp+58h] [rbp-21h] BYREF
  LPITEMIDLIST v42; // [rsp+60h] [rbp-19h] BYREF
  LPITEMIDLIST v43; // [rsp+68h] [rbp-11h] BYREF
  unsigned __int16 *v44; // [rsp+70h] [rbp-9h] BYREF
  HRESULT v45; // [rsp+78h] [rbp-1h]

  v4 = 0LL;
  *a4 = 0;
  v5 = (char *)this + 1288;
  v6 = a3;
  v9 = 0;
  v36 = 0;
  Error = 0;
  pv = 0LL;
  ppv = 0LL;
  v37 = 0;
  if ( (*((_DWORD *)this + 324) || *(_DWORD *)(*(_QWORD *)v5 + 656LL))
    && CFilePropSheetPage::_IsBadAttributeFile(this, pszName) )
  {
    if ( *((_QWORD *)this + 6) )
    {
      LODWORD(pva) = *((_DWORD *)this + 24);
      HIDWORD(pva) = *((_DWORD *)this + 23);
      if ( *((_QWORD *)this + 7) >= pva )
        v4 = *((_QWORD *)this + 7) - pva;
      *((_QWORD *)this + 7) = v4;
      *(_QWORD *)(*(_QWORD *)v5 + 664LL) -= pva;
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
        v11 = *((_QWORD *)this + 178);
        if ( v11 )
        {
          ppv = (LPVOID)*((_QWORD *)this + 178);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
          v37 = 1;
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
      v9 = 0;
      if ( FileAttributesW == -1 )
      {
        Error = ResultFromKnownLastError();
        goto LABEL_41;
      }
      v13 = *((_QWORD *)this + 6);
      if ( v13 )
        (*(void (__fastcall **)(__int64, __int64, unsigned __int16 *))(*(_QWORD *)v13 + 80LL))(v13, 2LL, pszName);
      v14 = FileAttributesW & 0x1A31A7;
      v15 = *((_DWORD *)this + 333);
      v16 = (FileAttributesW & 6) == 6;
      if ( *((_DWORD *)this + 326) == v15 || (FileAttributesW & 0x10) != 0 )
      {
        v17 = v36;
      }
      else
      {
        if ( v15 )
          v14 = FileAttributesW & 0x1A31A6 | 1;
        else
          v14 = FileAttributesW & 0x1A31A6;
        v17 = 1;
      }
      v18 = *((_DWORD *)this + 334);
      if ( *((_DWORD *)this + 327) != v18 && (v14 & 4) == 0 )
      {
        if ( v18 )
          v14 = (unsigned int)v14 | 2;
        else
          v14 = (unsigned int)v14 & 0xFFFFFFFD;
        v17 = 1;
      }
      v19 = *((_DWORD *)this + 335);
      if ( *((_DWORD *)this + 328) != v19 )
      {
        v17 = 1;
        v20 = v14 & 0xFFFFFFDF;
        v14 = (unsigned int)v14 | 0x20;
        if ( !v19 )
          v14 = v20;
      }
      v21 = *((_DWORD *)this + 336);
      v36 = v17;
      if ( *((_DWORD *)this + 329) == v21 )
      {
        if ( !v17 )
        {
          v23 = a4;
          goto LABEL_55;
        }
      }
      else
      {
        v36 = 1;
        v22 = v14 | 0x2000;
        LODWORD(v14) = v14 & 0xFFFFDFFF;
        if ( !v21 )
          v14 = v22;
      }
      Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, __int64))(*(_QWORD *)ppv + 24LL))(
                ppv,
                pszName,
                v14);
      if ( Error < 0 )
        goto LABEL_39;
      v23 = a4;
      *a4 = 1;
LABEL_55:
      v26 = *((_DWORD *)this + 337);
      if ( *((_DWORD *)this + 330) != v26 && !v26 )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, _QWORD))(*(_QWORD *)ppv + 32LL))(
                  ppv,
                  pszName,
                  0LL);
        if ( Error < 0 )
          goto LABEL_39;
        *v23 = 1;
      }
      v27 = *((_DWORD *)this + 338);
      if ( *((_DWORD *)this + 331) != v27 && !v27 )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, _QWORD, _QWORD, HWND))(*(_QWORD *)ppv + 40LL))(
                  ppv,
                  pszName,
                  0LL,
                  *((unsigned int *)this + 348),
                  a3);
        if ( Error == -2147024864 )
        {
          v43 = 0LL;
          ILCreateFromPathEx(pszName, v28, 2u, &v43, 0LL);
          pv = v43;
          if ( v43 )
            SHChangeNotifySuspendResume(1LL, v43, 1LL, 0LL);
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
          v9 = v16;
LABEL_40:
          v6 = a3;
          goto LABEL_41;
        }
        *v23 = 1;
      }
      v29 = *((_DWORD *)this + 337);
      if ( *((_DWORD *)this + 330) != v29 && v29 == 1 )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, __int64))(*(_QWORD *)ppv + 32LL))(
                  ppv,
                  pszName,
                  1LL);
        if ( Error < 0 )
          goto LABEL_39;
        *v23 = 1;
      }
      if ( *((_BYTE *)this + 1328) && !*((_BYTE *)this + 1356) )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *))(*(_QWORD *)ppv + 48LL))(ppv, pszName);
        v9 = v16;
        if ( Error < 0 )
          goto LABEL_40;
        CFilePropSheetPage::_HideMotw(this);
        *v23 = 1;
      }
      v30 = *((_DWORD *)this + 338);
      v9 = v16;
      if ( *((_DWORD *)this + 331) == v30 || v30 != 1 )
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
        v42 = 0LL;
        ILCreateFromPathEx(pszName, v31, 2u, &v42, 0LL);
        pv = v42;
        if ( v42 )
          SHChangeNotifySuspendResume(1LL, v42, 1LL, 0LL);
        Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, __int64, _QWORD, HWND))(*(_QWORD *)ppv + 40LL))(
                  ppv,
                  pszName,
                  1LL,
                  *((unsigned int *)this + 348),
                  a3);
      }
      v9 = v16;
      v6 = a3;
      if ( Error >= 0 )
        *v23 = 1;
LABEL_41:
      if ( pv )
      {
        SHChangeNotifySuspendResume(0LL, pv, 1LL, 0LL);
        CoTaskMemFree(pv);
        pv = 0LL;
      }
      if ( *((_DWORD *)this + 348) || !v6 )
        goto LABEL_95;
      if ( Error == -2147023661 || Error == -2147023673 )
        goto LABEL_99;
      if ( Error != -2147024891 )
        break;
      if ( v37 )
        goto LABEL_86;
      Error = 0;
      SafeRelease<IFilePropSheetPageHelper>((__int64 *)&ppv);
      if ( !*((_QWORD *)this + 178) )
      {
        Error = CFilePropSheetPage::_ShowElevationDialog(v24, v6);
        if ( Error )
          goto LABEL_99;
        InstanceAsAdmin = CoCreateInstanceAsAdmin(
                            v6,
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
      v37 = 1;
    }
    if ( Error >= 0 )
      goto LABEL_96;
LABEL_86:
    if ( v9 && !(unsigned int)ShowSuperHidden() && !PathIsRootW(pszName) )
      goto LABEL_95;
    v44 = pszName;
    v45 = Error;
    v32 = FailedApplyAttribsErrorDlg(v6, (LPARAM)&v44) - 4;
    if ( v32 )
      break;
    Error = 0;
  }
  v33 = v32 - 1;
  if ( v33 )
  {
    if ( v33 != 5 )
      goto LABEL_96;
    *((_DWORD *)this + 348) = 1;
  }
LABEL_95:
  Error = 0;
LABEL_96:
  if ( *((_QWORD *)this + 6) )
  {
    LODWORD(v42) = *((_DWORD *)this + 24);
    HIDWORD(v42) = *((_DWORD *)this + 23);
    *((_QWORD *)this + 7) += v42;
    goto LABEL_98;
  }
LABEL_99:
  SafeRelease<IFilePropSheetPageHelper>((__int64 *)&ppv);
  return Error >= 0;
}
