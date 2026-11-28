/*
 * XREFs of ?DoCopy@CCopyThread@@QEAAJXZ @ 0x180527B2C
 * Callers:
 *     ?_CopyThreadProc@CCopyThread@@AEAAJXZ @ 0x1805292C0 (-_CopyThreadProc@CCopyThread@@AEAAJXZ.c)
 *     TransferFileContents @ 0x180529758 (TransferFileContents.c)
 * Callees:
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x180003668 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180011918 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x1800B5FF8 (-UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18023F4E0 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?CProgressDialog_Create@@YAPEAUIProgressDialog@@I@Z @ 0x180255E2C (-CProgressDialog_Create@@YAPEAUIProgressDialog@@I@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18025A59C (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ??$Append@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAE@@PathAlloc@@YAJPEBG0AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1803FF3C4 (--$Append@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     DataObj_SaveToFile @ 0x1804B3314 (DataObj_SaveToFile.c)
 *     ?CreateProgressStatusStr@@YAXPEBGPEAPEAG@Z @ 0x1805279DC (-CreateProgressStatusStr@@YAXPEBGPEAPEAG@Z.c)
 *     ?GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z @ 0x180528670 (-GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z.c)
 *     ?GetTotalFileSize@CFileGroupDescriptorReader@@QEBA_KXZ @ 0x18052879C (-GetTotalFileSize@CFileGroupDescriptorReader@@QEBA_KXZ.c)
 *     ?Initialize@CFileGroupDescriptorReader@@QEAAJPEAUIDataObject@@@Z @ 0x1805289EC (-Initialize@CFileGroupDescriptorReader@@QEAAJPEAUIDataObject@@@Z.c)
 *     ?MessageBoxIfNecessary@@YAXJKPEAUHWND__@@PEBG@Z @ 0x180528C78 (-MessageBoxIfNecessary@@YAXJKPEAUHWND__@@PEBG@Z.c)
 *     ?PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z @ 0x180528DCC (-PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z.c)
 *     ?Size@CFileGroupDescriptorReader@@QEBAIXZ @ 0x180528F18 (-Size@CFileGroupDescriptorReader@@QEBAIXZ.c)
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x180528F3C (-ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z.c)
 *     EdpIsExcludedFromAutomaticEncryption @ 0x18052971C (EdpIsExcludedFromAutomaticEncryption.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CCopyThread::DoCopy(CCopyThread *this)
{
  int v2; // r15d
  struct IProgressDialog *v3; // rax
  IUnknown *v4; // rsi
  int v5; // eax
  signed int DescriptorWithNameCleanup; // r14d
  HCURSOR CursorW; // rax
  int v8; // ecx
  struct IUnknownVtbl *lpVtbl; // rax
  int v10; // eax
  __int64 v11; // rbx
  char *v12; // rax
  unsigned int v13; // r12d
  unsigned __int64 v14; // r13
  const unsigned __int16 *v15; // rbx
  unsigned int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rax
  UINT v19; // edx
  unsigned __int16 *v20; // r8
  unsigned __int16 *v21; // r8
  const char *v22; // r9
  DWORD FileAttributesW; // r15d
  DWORD dwFileAttributes; // r15d
  int v25; // eax
  unsigned __int64 v26; // r15
  int v27; // eax
  HGLOBAL v28; // rcx
  int v30; // [rsp+38h] [rbp-D0h]
  int v31; // [rsp+3Ch] [rbp-CCh]
  unsigned __int64 TotalFileSize; // [rsp+40h] [rbp-C8h]
  BOOL v33; // [rsp+48h] [rbp-C0h]
  int v34[4]; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v35; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v36; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v37; // [rsp+70h] [rbp-98h]
  __int64 v38; // [rsp+78h] [rbp-90h]
  HCURSOR hCursor; // [rsp+80h] [rbp-88h]
  HGLOBAL v40[2]; // [rsp+88h] [rbp-80h] BYREF
  HGLOBAL v41[2]; // [rsp+98h] [rbp-70h]
  __int128 v42; // [rsp+A8h] [rbp-60h]
  HWND phwnd; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int16 *v44; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v45; // [rsp+C8h] [rbp-40h]
  unsigned __int64 v46; // [rsp+D0h] [rbp-38h]
  int v47; // [rsp+D8h] [rbp-30h]
  struct IFolderView2 *v48; // [rsp+E0h] [rbp-28h] BYREF
  struct tagSTGMEDIUM hMem; // [rsp+E8h] [rbp-20h] BYREF
  __int16 v50; // [rsp+100h] [rbp-8h] BYREF
  __int64 v51; // [rsp+108h] [rbp+0h]
  int v52; // [rsp+110h] [rbp+8h]
  int v53; // [rsp+114h] [rbp+Ch]
  int v54; // [rsp+118h] [rbp+10h]
  int Src; // [rsp+120h] [rbp+18h] BYREF
  LPCWSTR lpFileName; // [rsp+128h] [rbp+20h] BYREF
  STGMEDIUM v57; // [rsp+130h] [rbp+28h] BYREF
  __int128 v58; // [rsp+148h] [rbp+40h]
  int v59; // [rsp+158h] [rbp+50h]
  int v60; // [rsp+15Ch] [rbp+54h]
  int v61; // [rsp+160h] [rbp+58h]
  struct _FILEDESCRIPTORW v62; // [rsp+168h] [rbp+60h] BYREF
  WCHAR Buffer[264]; // [rsp+3B8h] [rbp+2B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+600h] [rbp+4F8h]

  TotalFileSize = 0LL;
  *(_OWORD *)v34 = 0LL;
  v35 = 0LL;
  v2 = 1;
  v3 = CProgressDialog_Create(5954 - (unsigned int)(*((_DWORD *)this + 12) != 1));
  v4 = (IUnknown *)v3;
  *(_QWORD *)v34 = v3;
  if ( v3 )
  {
    ((void (__fastcall *)(struct IProgressDialog *, _QWORD, _QWORD, __int64, _QWORD))v3->lpVtbl->SetAnimation)(
      v3,
      *((_QWORD *)this + 2),
      0LL,
      2LL,
      0LL);
    LoadStringW(g_hinst, 5978 - (*((_DWORD *)this + 12) != 1), Buffer, 260);
    ((void (__fastcall *)(IUnknown *, __int64, WCHAR *, _QWORD, _QWORD))v4->lpVtbl[3].AddRef)(v4, 2LL, Buffer, 0LL, 0LL);
  }
  UnMarshalFromGIT(*((_DWORD *)this + 14), &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (void **)&v48);
  v5 = *((_DWORD *)this + 12);
  v58 = 0LL;
  v59 = 1;
  v60 = v5;
  v61 = 1;
  memset(&v57, 0, sizeof(v57));
  DescriptorWithNameCleanup = CFileGroupDescriptorReader::Initialize(
                                (CFileGroupDescriptorReader *)&v57,
                                *((struct IDataObject **)this + 4));
  if ( DescriptorWithNameCleanup >= 0 )
  {
    v30 = 0;
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
    hCursor = SetCursor(CursorW);
    if ( v4 )
    {
      TotalFileSize = CFileGroupDescriptorReader::GetTotalFileSize((CFileGroupDescriptorReader *)&v57);
      v35 = TotalFileSize;
      if ( (_QWORD)v58 )
        v8 = *(_DWORD *)(v58 + 4);
      else
        v8 = *(_DWORD *)(*((_QWORD *)&v58 + 1) + 4LL);
      lpVtbl = v4->lpVtbl;
      if ( (v8 & 0x4000) != 0 )
      {
        ((void (__fastcall *)(IUnknown *, __int64, _QWORD))lpVtbl[4].QueryInterface)(v4, 1LL, 0LL);
      }
      else
      {
        ((void (__fastcall *)(IUnknown *))lpVtbl[1].AddRef)(v4);
        ((void (__fastcall *)(IUnknown *))v4->lpVtbl->Release)(v4);
        v4 = 0LL;
        *(_QWORD *)v34 = 0LL;
      }
    }
    if ( IUnknown_GetWindow(v4, &phwnd) < 0 )
      phwnd = (HWND)*((_QWORD *)this + 2);
    *(_OWORD *)v40 = 0LL;
    *(_OWORD *)v41 = 0LL;
    v42 = 0LL;
    memset(&hMem, 0, sizeof(hMem));
    v50 = word_180755610;
    v51 = 0LL;
    v52 = 1;
    v53 = -1;
    v54 = 1;
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int16 *, struct tagSTGMEDIUM *))(**((_QWORD **)this + 4) + 24LL))(
            *((_QWORD *)this + 4),
            &v50,
            &hMem);
    v11 = v10;
    Src = v10;
    if ( v10 >= 0 )
    {
      v12 = (char *)GlobalLock(hMem.hBitmap);
      *((_QWORD *)this + 14) = v12;
      if ( v12 )
        *((_QWORD *)this + 14) = v12 + 8;
    }
    v31 = 0;
    v13 = 0;
    v38 = v11;
    v14 = *(_QWORD *)&v34[2];
    while ( 1 )
    {
      if ( v13 >= CFileGroupDescriptorReader::Size((CFileGroupDescriptorReader *)&v57)
        || (DescriptorWithNameCleanup = CFileGroupDescriptorReader::GetDescriptorWithNameCleanup(
                                          (CFileGroupDescriptorReader *)&v57,
                                          *((PCWSTR *)this + 3),
                                          v13,
                                          &v62),
            DescriptorWithNameCleanup < 0) )
      {
LABEL_83:
        if ( v40[0] )
          GlobalFree(v40[0]);
        v28 = v41[1];
        if ( v41[1] )
          GlobalFree(v41[1]);
        if ( Src >= 0 )
          ReleaseStgMediumHGLOBAL(v28, &hMem);
        if ( !DescriptorWithNameCleanup )
          DescriptorWithNameCleanup = v31 == 0;
        SetCursor(hCursor);
        if ( DescriptorWithNameCleanup >= 0 )
        {
          Src = *((_DWORD *)this + 12);
          DataObj_SetBlob(*((struct IDataObject **)this + 4), (unsigned __int16)word_18075561E, &Src, 4uLL);
          Src = *((_DWORD *)this + 12);
          DataObj_SetBlob(*((struct IDataObject **)this + 4), (unsigned __int16)word_180755630, &Src, 4uLL);
        }
        goto LABEL_93;
      }
      lpFileName = 0LL;
      if ( (int)PathAlloc::Append<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,260>(
                  *((_QWORD *)this + 3),
                  (__int64)v62.cFileName,
                  (void **)&lpFileName) < 0 )
      {
        DescriptorWithNameCleanup = -2147024774;
        goto LABEL_82;
      }
      v33 = !StrChrW(v62.cFileName, 0x5Cu) && !StrChrW(v62.cFileName, 0x2Fu);
      if ( (v62.dwFlags & 4) == 0 || (v62.dwFileAttributes & 0x10) == 0 )
        v2 = 0;
      v15 = lpFileName;
      DescriptorWithNameCleanup = STORAGE_SHPathPrepareForWriteW(phwnd, 0LL, lpFileName, 5u);
      v16 = CFileGroupDescriptorReader::Size((CFileGroupDescriptorReader *)&v57);
      v17 = ValidateCreateFileFromClip(phwnd, &v62, v16 - v13 - 1, v15, (struct YNLIST *)v40) - 2;
      if ( v17 )
        break;
      *((_DWORD *)this + 12) = 0;
      v2 = 1;
      v13 = CFileGroupDescriptorReader::Size((CFileGroupDescriptorReader *)&v57) - 1;
      DescriptorWithNameCleanup = -2147023673;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpFileName);
LABEL_78:
      ++v13;
    }
    v18 = v17 - 4;
    if ( v18 )
    {
      if ( v18 == 1 )
      {
        *((_DWORD *)this + 12) = 0;
LABEL_31:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpFileName);
        v2 = 1;
        goto LABEL_78;
      }
    }
    else
    {
      ++v31;
    }
    if ( v4 )
    {
      v19 = 5974;
      if ( *((_DWORD *)this + 12) != 1 )
        v19 = 5976;
      LoadStringW(g_hinst, v19, Buffer, 260);
      v44 = 0LL;
      v45 = 0LL;
      v46 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
        (__int64)&v44,
        (__int64)Buffer,
        v62.cFileName);
      v20 = (unsigned __int16 *)&pszStart;
      if ( v44 )
        v20 = v44;
      ((void (__fastcall *)(IUnknown *, __int64, unsigned __int16 *, __int64, _QWORD))v4->lpVtbl[3].AddRef)(
        v4,
        1LL,
        v20,
        1LL,
        0LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
      v45 = -1LL;
      v46 = -1LL;
      CreateProgressStatusStr(*((const unsigned __int16 **)this + 3), (char **)&v44);
      v21 = (unsigned __int16 *)&pszStart;
      if ( v44 )
        v21 = v44;
      ((void (__fastcall *)(IUnknown *, __int64, unsigned __int16 *, __int64, _QWORD))v4->lpVtbl[3].AddRef)(
        v4,
        2LL,
        v21,
        1LL,
        0LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
    }
    if ( v2 )
    {
      DescriptorWithNameCleanup = STORAGE_SHPathPrepareForWriteW(phwnd, 0LL, v15, 1u);
      if ( DescriptorWithNameCleanup < 0 )
      {
        *((_DWORD *)this + 12) = 0;
LABEL_82:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpFileName);
        goto LABEL_83;
      }
      if ( (v62.dwFlags & 4) != 0 )
      {
        FileAttributesW = GetFileAttributesW(v15);
        if ( FileAttributesW == -1 )
        {
          wil::details::in1diag3::_Log_GetLastError(retaddr, (void *)0x2E3, (__int64)"shell\\shell32\\copyfgd.cpp", v22);
          dwFileAttributes = v62.dwFileAttributes;
        }
        else
        {
          dwFileAttributes = v62.dwFileAttributes | FileAttributesW;
        }
        SetFileAttributesW(v15, dwFileAttributes);
      }
      if ( *((_QWORD *)this + 16) )
      {
        if ( !(unsigned __int8)EdpIsExcludedFromAutomaticEncryption(v15) )
        {
          v25 = ProtectFileToIdentity(v15, *((_QWORD *)this + 16), 1LL);
          if ( v25 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x2EB,
              (int)"shell\\shell32\\copyfgd.cpp",
              (const char *)(unsigned int)v25);
        }
      }
      v26 = TotalFileSize;
    }
    else
    {
      if ( DescriptorWithNameCleanup < 0 )
        goto LABEL_80;
      IUnknown_SetSite(*((IUnknown **)this + 4), v4);
      LOWORD(v44) = word_180755606;
      v45 = 0LL;
      v46 = __PAIR64__(v13, v59);
      v47 = 13;
      DescriptorWithNameCleanup = DataObj_SaveToFile(
                                    *((struct IDataObject **)this + 4),
                                    (__int64)&v44,
                                    v15,
                                    (__int64)&v62,
                                    (struct PROGRESSINFO *)v34);
      if ( DescriptorWithNameCleanup >= 0 )
      {
        if ( *((_QWORD *)this + 16) )
        {
          if ( !(unsigned __int8)EdpIsExcludedFromAutomaticEncryption(v15) )
          {
            v27 = ProtectFileToIdentity(v15, *((_QWORD *)this + 16), 1LL);
            if ( v27 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x304,
                (int)"shell\\shell32\\copyfgd.cpp",
                (const char *)(unsigned int)v27);
          }
        }
      }
      IUnknown_SetSite(*((IUnknown **)this + 4), 0LL);
      v4 = *(IUnknown **)v34;
      if ( DescriptorWithNameCleanup == -2147023673 )
      {
        TotalFileSize = v35;
        v14 = *(_QWORD *)&v34[2];
        if ( *(_QWORD *)v34 )
        {
          v36 = __PAIR64__(v62.nFileSizeHigh, v62.nFileSizeLow);
          v14 = __PAIR64__(v62.nFileSizeHigh, v62.nFileSizeLow) + *(_QWORD *)&v34[2];
          *(_QWORD *)&v34[2] = v14;
          (*(void (__fastcall **)(int *, unsigned __int64, unsigned __int64))(**(_QWORD **)v34 + 72LL))(
            *(int **)v34,
            v14,
            v35);
          if ( ((unsigned int (__fastcall *)(IUnknown *))v4->lpVtbl[2].AddRef)(v4) )
            goto LABEL_82;
        }
        DescriptorWithNameCleanup = 0;
        goto LABEL_31;
      }
      if ( DescriptorWithNameCleanup < 0 )
      {
LABEL_80:
        MessageBoxIfNecessary(DescriptorWithNameCleanup, *((_DWORD *)this + 12), phwnd, v62.cFileName);
        *((_DWORD *)this + 12) = 0;
        goto LABEL_82;
      }
      v26 = v35;
      TotalFileSize = v35;
      v14 = *(_QWORD *)&v34[2];
    }
    if ( v33 && *((_BYTE *)this + 52) )
    {
      *((_DWORD *)this + 30) = v30;
      if ( v38 >= 0 && 8 * (unsigned __int64)(unsigned int)(*((_DWORD *)this + 30) + 1) > GlobalSize(hMem.hBitmap) )
        *((_QWORD *)this + 14) = 0LL;
      if ( v48 )
        CCopyThread::PositionFileFromDrop(this, v48, v15);
      ++v30;
    }
    if ( v4 )
    {
      v37 = __PAIR64__(v62.nFileSizeHigh, v62.nFileSizeLow);
      v14 += __PAIR64__(v62.nFileSizeHigh, v62.nFileSizeLow);
      *(_QWORD *)&v34[2] = v14;
      ((void (__fastcall *)(IUnknown *, unsigned __int64, unsigned __int64))v4->lpVtbl[3].QueryInterface)(v4, v14, v26);
      if ( ((unsigned int (__fastcall *)(IUnknown *))v4->lpVtbl[2].AddRef)(v4) )
      {
        DescriptorWithNameCleanup = -2147023673;
        goto LABEL_82;
      }
    }
    goto LABEL_31;
  }
LABEL_93:
  if ( v48 )
    ((void (__fastcall *)(struct IFolderView2 *))v48->lpVtbl->Release)(v48);
  if ( v4 )
  {
    ((void (__fastcall *)(IUnknown *))v4->lpVtbl[1].AddRef)(v4);
    ((void (__fastcall *)(IUnknown *))v4->lpVtbl->Release)(v4);
  }
  if ( v57.tymed == 1 && v57.hBitmap )
    GlobalUnlock(v57.hBitmap);
  ReleaseStgMedium(&v57);
  return (unsigned int)DescriptorWithNameCleanup;
}
