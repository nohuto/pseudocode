/*
 * XREFs of ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1805C2358
 * Callers:
 *     ?_CopyThreadProc@CCopyThread@@AEAAJXZ @ 0x1805C3B94 (-_CopyThreadProc@CCopyThread@@AEAAJXZ.c)
 *     TransferFileContents @ 0x1805C3F78 (TransferFileContents.c)
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x180024D70 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18004945C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z @ 0x18005977C (-DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x1800AEF34 (-UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Append@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAE@@PathAlloc@@YAJPEBG0AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1801C6816 (--$Append@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?CProgressDialog_Create@@YAPEAUIProgressDialog@@I@Z @ 0x1802986B4 (-CProgressDialog_Create@@YAPEAUIProgressDialog@@I@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180380408 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     DataObj_SaveToFile @ 0x18055990C (DataObj_SaveToFile.c)
 *     ?CreateProgressStatusStr@@YAXPEBGPEAPEAG@Z @ 0x1805C21EC (-CreateProgressStatusStr@@YAXPEBGPEAPEAG@Z.c)
 *     ?GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z @ 0x1805C2F10 (-GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z.c)
 *     ?GetTotalFileSize@CFileGroupDescriptorReader@@QEBA_KXZ @ 0x1805C303C (-GetTotalFileSize@CFileGroupDescriptorReader@@QEBA_KXZ.c)
 *     ?Initialize@CFileGroupDescriptorReader@@QEAAJPEAUIDataObject@@@Z @ 0x1805C328C (-Initialize@CFileGroupDescriptorReader@@QEAAJPEAUIDataObject@@@Z.c)
 *     ?MessageBoxIfNecessary@@YAXJKPEAUHWND__@@PEBG@Z @ 0x1805C3504 (-MessageBoxIfNecessary@@YAXJKPEAUHWND__@@PEBG@Z.c)
 *     ?PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z @ 0x1805C36A0 (-PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z.c)
 *     ?Size@CFileGroupDescriptorReader@@QEBAIXZ @ 0x1805C37E4 (-Size@CFileGroupDescriptorReader@@QEBAIXZ.c)
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x1805C3808 (-ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z.c)
 *     EdpIsExcludedFromAutomaticEncryption @ 0x1805C3F3C (EdpIsExcludedFromAutomaticEncryption.c)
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
  int v29; // r15d
  __int16 v30; // r12
  struct IDataObject *v31; // r13
  _DWORD *v32; // rax
  void *v33; // rbx
  int v34; // r15d
  __int16 v35; // r12
  struct IDataObject *v36; // rdi
  _DWORD *v37; // rax
  void *v38; // rbx
  int v40; // [rsp+38h] [rbp-D0h]
  int v41; // [rsp+3Ch] [rbp-CCh]
  unsigned __int64 TotalFileSize; // [rsp+40h] [rbp-C8h]
  BOOL v43; // [rsp+48h] [rbp-C0h]
  int v44[4]; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v45; // [rsp+60h] [rbp-A8h]
  __int64 v46; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v47; // [rsp+70h] [rbp-98h]
  unsigned __int64 v48; // [rsp+78h] [rbp-90h]
  __int64 v49; // [rsp+80h] [rbp-88h]
  HCURSOR hCursor; // [rsp+88h] [rbp-80h]
  HGLOBAL v51[2]; // [rsp+90h] [rbp-78h] BYREF
  HGLOBAL v52[2]; // [rsp+A0h] [rbp-68h]
  __int128 v53; // [rsp+B0h] [rbp-58h]
  HWND phwnd; // [rsp+C0h] [rbp-48h] BYREF
  unsigned __int16 *v55; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v56; // [rsp+D0h] [rbp-38h]
  unsigned __int64 v57; // [rsp+D8h] [rbp-30h]
  int v58; // [rsp+E0h] [rbp-28h]
  struct IFolderView2 *v59; // [rsp+E8h] [rbp-20h] BYREF
  struct tagSTGMEDIUM hMem; // [rsp+F0h] [rbp-18h] BYREF
  __int16 v61; // [rsp+108h] [rbp+0h] BYREF
  __int64 v62; // [rsp+110h] [rbp+8h]
  int v63; // [rsp+118h] [rbp+10h]
  int v64; // [rsp+11Ch] [rbp+14h]
  int v65; // [rsp+120h] [rbp+18h]
  LPCWSTR lpFileName; // [rsp+128h] [rbp+20h] BYREF
  STGMEDIUM v67; // [rsp+130h] [rbp+28h] BYREF
  __int128 v68; // [rsp+148h] [rbp+40h]
  int v69; // [rsp+158h] [rbp+50h]
  int v70; // [rsp+15Ch] [rbp+54h]
  int v71; // [rsp+160h] [rbp+58h]
  struct _FILEDESCRIPTORW v72; // [rsp+168h] [rbp+60h] BYREF
  WCHAR Buffer[264]; // [rsp+3B8h] [rbp+2B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+600h] [rbp+4F8h]

  TotalFileSize = 0LL;
  *(_OWORD *)v44 = 0LL;
  v45 = 0LL;
  v2 = 1;
  v3 = CProgressDialog_Create(5954 - (unsigned int)(*((_DWORD *)this + 12) != 1));
  v4 = (IUnknown *)v3;
  *(_QWORD *)v44 = v3;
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
  UnMarshalFromGIT(*((_DWORD *)this + 14), &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (void **)&v59);
  v5 = *((_DWORD *)this + 12);
  v68 = 0LL;
  v69 = 1;
  v70 = v5;
  v71 = 1;
  memset(&v67, 0, sizeof(v67));
  DescriptorWithNameCleanup = CFileGroupDescriptorReader::Initialize(
                                (CFileGroupDescriptorReader *)&v67,
                                *((struct IDataObject **)this + 4));
  if ( DescriptorWithNameCleanup >= 0 )
  {
    v40 = 0;
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
    hCursor = SetCursor(CursorW);
    if ( v4 )
    {
      TotalFileSize = CFileGroupDescriptorReader::GetTotalFileSize((CFileGroupDescriptorReader *)&v67);
      v45 = TotalFileSize;
      if ( (_QWORD)v68 )
        v8 = *(_DWORD *)(v68 + 4);
      else
        v8 = *(_DWORD *)(*((_QWORD *)&v68 + 1) + 4LL);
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
        *(_QWORD *)v44 = 0LL;
      }
    }
    if ( IUnknown_GetWindow(v4, &phwnd) < 0 )
      phwnd = (HWND)*((_QWORD *)this + 2);
    *(_OWORD *)v51 = 0LL;
    *(_OWORD *)v52 = 0LL;
    v53 = 0LL;
    memset(&hMem, 0, sizeof(hMem));
    v61 = word_180824610;
    v62 = 0LL;
    v63 = 1;
    v64 = -1;
    v65 = 1;
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int16 *, struct tagSTGMEDIUM *))(**((_QWORD **)this + 4) + 24LL))(
            *((_QWORD *)this + 4),
            &v61,
            &hMem);
    v11 = v10;
    LODWORD(v46) = v10;
    if ( v10 >= 0 )
    {
      v12 = (char *)GlobalLock(hMem.hBitmap);
      *((_QWORD *)this + 14) = v12;
      if ( v12 )
        *((_QWORD *)this + 14) = v12 + 8;
    }
    v41 = 0;
    v13 = 0;
    v49 = v11;
    v14 = *(_QWORD *)&v44[2];
    while ( 1 )
    {
      if ( v13 >= CFileGroupDescriptorReader::Size((CFileGroupDescriptorReader *)&v67)
        || (DescriptorWithNameCleanup = CFileGroupDescriptorReader::GetDescriptorWithNameCleanup(
                                          (CFileGroupDescriptorReader *)&v67,
                                          *((PCWSTR *)this + 3),
                                          v13,
                                          &v72),
            DescriptorWithNameCleanup < 0) )
      {
LABEL_83:
        if ( v51[0] )
          GlobalFree(v51[0]);
        v28 = v52[1];
        if ( v52[1] )
          GlobalFree(v52[1]);
        if ( (int)v46 >= 0 )
          ReleaseStgMediumHGLOBAL(v28, &hMem);
        if ( !DescriptorWithNameCleanup )
          DescriptorWithNameCleanup = v41 == 0;
        SetCursor(hCursor);
        if ( DescriptorWithNameCleanup >= 0 )
        {
          v29 = *((_DWORD *)this + 12);
          v30 = word_18082461E;
          v31 = (struct IDataObject *)*((_QWORD *)this + 4);
          v32 = GlobalAlloc(0x40u, 4uLL);
          v33 = v32;
          if ( v32 )
          {
            *v32 = v29;
            if ( (int)DataObj_SetGlobalWithIndex(v31, v30, v32) < 0 )
              GlobalFree(v33);
          }
          v34 = *((_DWORD *)this + 12);
          v35 = word_180824630;
          v36 = (struct IDataObject *)*((_QWORD *)this + 4);
          v37 = GlobalAlloc(0x40u, 4uLL);
          v38 = v37;
          if ( v37 )
          {
            *v37 = v34;
            if ( (int)DataObj_SetGlobalWithIndex(v36, v35, v37) < 0 )
              GlobalFree(v38);
          }
        }
        goto LABEL_98;
      }
      lpFileName = 0LL;
      if ( (int)PathAlloc::Append<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,260>(
                  *((_QWORD *)this + 3),
                  (__int64)v72.cFileName,
                  (void **)&lpFileName) < 0 )
      {
        DescriptorWithNameCleanup = -2147024774;
        goto LABEL_82;
      }
      v43 = !StrChrW(v72.cFileName, 0x5Cu) && !StrChrW(v72.cFileName, 0x2Fu);
      if ( (v72.dwFlags & 4) == 0 || (v72.dwFileAttributes & 0x10) == 0 )
        v2 = 0;
      v15 = lpFileName;
      DescriptorWithNameCleanup = STORAGE_SHPathPrepareForWriteW(phwnd, 0LL, lpFileName, 5u);
      v16 = CFileGroupDescriptorReader::Size((CFileGroupDescriptorReader *)&v67);
      v17 = ValidateCreateFileFromClip(phwnd, &v72, v16 - v13 - 1, v15, (struct YNLIST *)v51) - 2;
      if ( v17 )
        break;
      *((_DWORD *)this + 12) = 0;
      v2 = 1;
      v13 = CFileGroupDescriptorReader::Size((CFileGroupDescriptorReader *)&v67) - 1;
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
      ++v41;
    }
    if ( v4 )
    {
      v19 = 5974;
      if ( *((_DWORD *)this + 12) != 1 )
        v19 = 5976;
      LoadStringW(g_hinst, v19, Buffer, 260);
      v55 = 0LL;
      v56 = 0LL;
      v57 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
        (__int64)&v55,
        (__int64)Buffer,
        v72.cFileName);
      v20 = (unsigned __int16 *)&pszStart;
      if ( v55 )
        v20 = v55;
      ((void (__fastcall *)(IUnknown *, __int64, unsigned __int16 *, __int64, _QWORD))v4->lpVtbl[3].AddRef)(
        v4,
        1LL,
        v20,
        1LL,
        0LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v55);
      v56 = -1LL;
      v57 = -1LL;
      CreateProgressStatusStr(*((const unsigned __int16 **)this + 3), (char **)&v55);
      v21 = (unsigned __int16 *)&pszStart;
      if ( v55 )
        v21 = v55;
      ((void (__fastcall *)(IUnknown *, __int64, unsigned __int16 *, __int64, _QWORD))v4->lpVtbl[3].AddRef)(
        v4,
        2LL,
        v21,
        1LL,
        0LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v55);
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
      if ( (v72.dwFlags & 4) != 0 )
      {
        FileAttributesW = GetFileAttributesW(v15);
        if ( FileAttributesW == -1 )
        {
          wil::details::in1diag3::_Log_GetLastError(retaddr, (void *)0x2F2, (__int64)"shell\\shell32\\copyfgd.cpp", v22);
          dwFileAttributes = v72.dwFileAttributes;
        }
        else
        {
          dwFileAttributes = v72.dwFileAttributes | FileAttributesW;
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
              (void *)0x2FA,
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
      LOWORD(v55) = word_180824606;
      v56 = 0LL;
      v57 = __PAIR64__(v13, v69);
      v58 = 13;
      DescriptorWithNameCleanup = DataObj_SaveToFile(
                                    *((struct IDataObject **)this + 4),
                                    (__int64)&v55,
                                    v15,
                                    (__int64)&v72,
                                    (struct PROGRESSINFO *)v44);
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
                (void *)0x313,
                (int)"shell\\shell32\\copyfgd.cpp",
                (const char *)(unsigned int)v27);
          }
        }
      }
      IUnknown_SetSite(*((IUnknown **)this + 4), 0LL);
      v4 = *(IUnknown **)v44;
      if ( DescriptorWithNameCleanup == -2147023673 )
      {
        TotalFileSize = v45;
        v14 = *(_QWORD *)&v44[2];
        if ( *(_QWORD *)v44 )
        {
          v47 = __PAIR64__(v72.nFileSizeHigh, v72.nFileSizeLow);
          v14 = __PAIR64__(v72.nFileSizeHigh, v72.nFileSizeLow) + *(_QWORD *)&v44[2];
          *(_QWORD *)&v44[2] = v14;
          (*(void (__fastcall **)(int *, unsigned __int64, unsigned __int64))(**(_QWORD **)v44 + 72LL))(
            *(int **)v44,
            v14,
            v45);
          if ( ((unsigned int (__fastcall *)(IUnknown *))v4->lpVtbl[2].AddRef)(v4) )
            goto LABEL_82;
        }
        DescriptorWithNameCleanup = 0;
        goto LABEL_31;
      }
      if ( DescriptorWithNameCleanup < 0 )
      {
LABEL_80:
        MessageBoxIfNecessary(DescriptorWithNameCleanup, *((_DWORD *)this + 12), phwnd, v72.cFileName);
        *((_DWORD *)this + 12) = 0;
        goto LABEL_82;
      }
      v26 = v45;
      TotalFileSize = v45;
      v14 = *(_QWORD *)&v44[2];
    }
    if ( v43 && *((_BYTE *)this + 52) )
    {
      *((_DWORD *)this + 30) = v40;
      if ( v49 >= 0 && 8 * (unsigned __int64)(unsigned int)(*((_DWORD *)this + 30) + 1) > GlobalSize(hMem.hBitmap) )
        *((_QWORD *)this + 14) = 0LL;
      if ( v59 )
        CCopyThread::PositionFileFromDrop(this, v59, v15);
      ++v40;
    }
    if ( v4 )
    {
      v48 = __PAIR64__(v72.nFileSizeHigh, v72.nFileSizeLow);
      v14 += __PAIR64__(v72.nFileSizeHigh, v72.nFileSizeLow);
      *(_QWORD *)&v44[2] = v14;
      ((void (__fastcall *)(IUnknown *, unsigned __int64, unsigned __int64))v4->lpVtbl[3].QueryInterface)(v4, v14, v26);
      if ( ((unsigned int (__fastcall *)(IUnknown *))v4->lpVtbl[2].AddRef)(v4) )
      {
        DescriptorWithNameCleanup = -2147023673;
        goto LABEL_82;
      }
    }
    goto LABEL_31;
  }
LABEL_98:
  if ( v59 )
    ((void (__fastcall *)(struct IFolderView2 *))v59->lpVtbl->Release)(v59);
  if ( v4 )
  {
    ((void (__fastcall *)(IUnknown *))v4->lpVtbl[1].AddRef)(v4);
    ((void (__fastcall *)(IUnknown *))v4->lpVtbl->Release)(v4);
  }
  if ( v67.tymed == 1 && v67.hBitmap )
    GlobalUnlock(v67.hBitmap);
  ReleaseStgMedium(&v67);
  return (unsigned int)DescriptorWithNameCleanup;
}
