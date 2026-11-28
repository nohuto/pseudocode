/*
 * XREFs of SHILAliasTranslate @ 0x1800B2380
 * Callers:
 *     SHLogILFromFSIL @ 0x1800B2320 (SHLogILFromFSIL.c)
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180332188 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?TranslateCloneOrDefault@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAU1@@Z @ 0x18034314C (-TranslateCloneOrDefault@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAU1@@Z.c)
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1804BB7BC (-_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ILIsEqual @ 0x180012A20 (ILIsEqual.c)
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x180012B80 (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180014418 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _ILIsParent @ 0x180057BD0 (_ILIsParent.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180090610 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180090690 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     SHCreateItemFromIDList @ 0x180091840 (SHCreateItemFromIDList.c)
 *     ILClone @ 0x1800933E0 (ILClone.c)
 *     SHBindToObject @ 0x1800934F0 (SHBindToObject.c)
 *     ?TryTranslate@SyncRootTranslator@@SA?AV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800B2BF8 (-TryTranslate@SyncRootTranslator@@SA-AV-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P.c)
 *     ILCombine @ 0x1800B2ED0 (ILCombine.c)
 *     ??0RegistryBasedIdListAliasTranslator@@QEAA@XZ @ 0x1800B38A0 (--0RegistryBasedIdListAliasTranslator@@QEAA@XZ.c)
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIBindCtx@@@WRL@Microsoft@@QEAAPEAPEAUIBindCtx@@XZ @ 0x1800D2B54 (-ReleaseAndGetAddressOf@-$ComPtr@UIBindCtx@@@WRL@Microsoft@@QEAAPEAPEAUIBindCtx@@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1800EF5D8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EF640 (_Init_thread_header.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     atexit @ 0x1800EFC54 (atexit.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?_FailFast_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18011D52C (-_FailFast_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     memcmp_0 @ 0x1801690AC (memcmp_0.c)
 *     memcpy_0 @ 0x1801690B8 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     BindCtx_AddObjectParam_5 @ 0x18019F248 (BindCtx_AddObjectParam_5.c)
 *     ?GetBaseKnownFolderId@@YA?AU_GUID@@AEBU1@@Z @ 0x1802999DC (-GetBaseKnownFolderId@@YA-AU_GUID@@AEBU1@@Z.c)
 *     IsIDListInNameSpace @ 0x1802A3DC4 (IsIDListInNameSpace.c)
 *     ??$_BindCtx_SetValue@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@@Z @ 0x18038DCE8 (--$_BindCtx_SetValue@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@@Z.c)
 *     ??1CKnownFoldersFilter@@QEAA@XZ @ 0x18038E1F0 (--1CKnownFoldersFilter@@QEAA@XZ.c)
 *     ?IsActiveSessionCountLimited@@YA_NXZ @ 0x18038E604 (-IsActiveSessionCountLimited@@YA_NXZ.c)
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z @ 0x18038E904 (-ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SHILAliasTranslate(const struct _ITEMIDLIST_RELATIVE *Src, __int64 a2, int a3, LPITEMIDLIST *a4)
{
  LPITEMIDLIST *v4; // r12
  const struct _ITEMIDLIST_RELATIVE *v5; // r15
  unsigned int v6; // esi
  unsigned int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // r13
  unsigned __int16 *v11; // r12
  LPCITEMIDLIST v12; // rdi
  _WORD *v13; // rcx
  size_t v14; // rbx
  char *v15; // r14
  size_t v16; // r15
  int v17; // ebx
  __int64 v18; // r15
  void *v19; // rbx
  unsigned __int16 *v20; // rcx
  int v21; // r11d
  unsigned int v22; // r10d
  __int64 v23; // rdx
  unsigned __int16 *v24; // rcx
  int v25; // r8d
  __int64 v26; // r9
  __int64 v27; // rdx
  LPITEMIDLIST v28; // rax
  ITEMIDLIST *v29; // rcx
  __int64 v30; // r8
  IUnknown *v31; // rax
  int v32; // eax
  int FileSysBindCtx; // edi
  const struct _WIN32_FIND_DATAW *v34; // rbx
  struct IBindCtx **AddressOf; // rax
  __int64 v36; // rdx
  ITEMIDLIST *v37; // rbx
  int v38; // eax
  LPITEMIDLIST v39; // rax
  ITEMIDLIST *v40; // rcx
  void *v41; // rcx
  LPITEMIDLIST v42; // rax
  bool v43; // zf
  __int64 *v44; // rbx
  const ITEMIDLIST **v45; // rax
  const ITEMIDLIST *v46; // rdi
  const ITEMIDLIST *v47; // r14
  const ITEMIDLIST *v48; // rax
  __int64 **v49; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  RegistryBasedIdListAliasTranslator *v52; // rax
  unsigned int v53; // r8d
  const char *v54; // r9
  RegistryBasedIdListAliasTranslator *v55; // rax
  bool v56; // [rsp+40h] [rbp-C0h] BYREF
  LPITEMIDLIST *v57; // [rsp+48h] [rbp-B8h]
  int v58; // [rsp+50h] [rbp-B0h]
  int v59; // [rsp+54h] [rbp-ACh]
  unsigned int v60; // [rsp+58h] [rbp-A8h] BYREF
  void *Srca; // [rsp+60h] [rbp-A0h]
  GUID v62; // [rsp+70h] [rbp-90h] BYREF
  struct _GUID v63; // [rsp+80h] [rbp-80h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+90h] [rbp-70h] BYREF
  LPMALLOC ppMalloc; // [rsp+98h] [rbp-68h] BYREF
  __int64 v66; // [rsp+A0h] [rbp-60h] BYREF
  int v67; // [rsp+A8h] [rbp-58h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+B0h] [rbp-50h] BYREF
  LPCITEMIDLIST v69; // [rsp+B8h] [rbp-48h] BYREF
  IUnknown *v70; // [rsp+C0h] [rbp-40h] BYREF
  void *ppv; // [rsp+C8h] [rbp-38h] BYREF
  void *Buf2; // [rsp+D0h] [rbp-30h] BYREF
  void *v73[2]; // [rsp+D8h] [rbp-28h] BYREF
  ITEMIDLIST *v74; // [rsp+E8h] [rbp-18h] BYREF
  int v75; // [rsp+F0h] [rbp-10h] BYREF
  GUID rguid1; // [rsp+F8h] [rbp-8h] BYREF
  _DWORD v77[148]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3A8h] [rbp+2A8h]

  v4 = a4;
  v57 = a4;
  v59 = a3;
  v5 = Src;
  Srca = Src;
  v6 = 0;
  *a4 = 0LL;
  v67 = 1;
  if ( (a3 & 0x20) != 0 )
  {
    SyncRootTranslator::TryTranslate(&v74, Src);
    if ( v74 )
    {
      *v4 = v74;
      return 0LL;
    }
    a3 = v59;
  }
  v8 = 0;
  v58 = 0;
  v9 = 0LL;
  v74 = 0LL;
  while ( v8 < 0xA )
  {
    Buf2 = 0LL;
    v10 = 32 * v9;
    if ( (a3 & *((_DWORD *)&unk_1806E4640 + 8 * v9 + 1)) == 0
      || (unsigned int)SHGetKnownFolderIDList_Internal(
                         *(_QWORD *)((char *)&unk_1806E4640 + v10 + 16),
                         20736LL,
                         0LL,
                         &Buf2) )
    {
      goto LABEL_87;
    }
    v11 = (unsigned __int16 *)Buf2;
    if ( !Buf2 || !v5 )
    {
LABEL_85:
      pidl2 = 0LL;
      goto LABEL_86;
    }
    v12 = (LPCITEMIDLIST)v5;
    v13 = Buf2;
    while ( v13 && *v13 )
    {
      if ( !v12 || !v12->mkid.cb )
        goto LABEL_85;
      v13 = (_WORD *)((char *)v13 + (unsigned __int16)*v13);
      v12 = (LPCITEMIDLIST)((char *)v12 + v12->mkid.cb);
    }
    v14 = (unsigned int)((_DWORD)v12 - (_DWORD)v5);
    if ( (int)v14 + 2 < (unsigned int)v14 )
      goto LABEL_40;
    v15 = (char *)CoTaskMemAlloc((unsigned int)(v14 + 2));
    if ( !v15 )
      goto LABEL_40;
    v16 = 0LL;
    if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
    {
      v16 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v15);
      ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
    }
    memset_0(v15, 0, v16);
    v5 = (const struct _ITEMIDLIST_RELATIVE *)Srca;
    memcpy_0(v15, Srca, v14);
    *(_WORD *)&v15[v14] = 0;
    v73[0] = 0LL;
    v17 = STORAGE_SHGetDesktopFolderWorker(v73);
    if ( v17 >= 0 )
    {
      v18 = 0x10000000LL;
      v19 = v73[0];
      if ( v15 == (char *)v11 )
      {
        v17 = 0;
      }
      else
      {
        v20 = (unsigned __int16 *)v15;
        v21 = 0;
        v22 = 2;
        do
        {
          v23 = *v20;
          if ( !(_WORD)v23 )
            break;
          v22 += v23;
          ++v21;
          v20 = (unsigned __int16 *)((char *)v20 + v23);
        }
        while ( v20 );
        v24 = v11;
        v25 = 0;
        v26 = 2LL;
        do
        {
          v27 = *v24;
          if ( !(_WORD)v27 )
            break;
          v26 = (unsigned int)(v27 + v26);
          ++v25;
          v24 = (unsigned __int16 *)((char *)v24 + v27);
        }
        while ( v24 );
        if ( v21 == v25 && v22 == (_DWORD)v26 && !memcmp_0(v15, v11, v22) )
        {
          v17 = 0;
        }
        else
        {
          if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *, __int64))v19)(
                 v19,
                 &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                 &v66,
                 v26) < 0 )
            v18 = 0LL;
          else
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
          v17 = (*(__int64 (__fastcall **)(void *, __int64, char *, unsigned __int16 *))(*(_QWORD *)v19 + 56LL))(
                  v19,
                  v18,
                  v15,
                  v11);
        }
      }
      v5 = (const struct _ITEMIDLIST_RELATIVE *)Srca;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v73);
    CoTaskMemFree(v15);
    if ( v17 )
LABEL_40:
      v12 = 0LL;
    pidl2 = v12;
    if ( !v12 )
      goto LABEL_86;
    rguid1 = *(GUID *)*(_QWORD *)((char *)&unk_1806E4640 + v10 + 24);
    if ( (*((_BYTE *)&unk_1806E4640 + v10) & 4) != 0 )
    {
      *(_OWORD *)v73 = 0LL;
      if ( (int)CKnownFoldersFilter::ShouldShowKnownFolder((CKnownFoldersFilter *)v73, &rguid1, &v56) >= 0 && !v56 )
        rguid1 = *GetBaseKnownFolderId(&v63, &rguid1);
      CKnownFoldersFilter::~CKnownFoldersFilter((CKnownFoldersFilter *)v73);
      v12 = pidl2;
    }
    if ( (unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)v12) )
    {
      v4 = v57;
      if ( !*((_BYTE *)&unk_1806E4640 + v10 + 8)
        || !(unsigned int)SHGetKnownFolderIDList_Internal(&rguid1, 2147500032LL, 0LL, v57) )
      {
        v67 = 0;
      }
      goto LABEL_87;
    }
    pidl1 = 0LL;
    if ( (*((_BYTE *)&unk_1806E4640 + v10) & 2) != 0 )
    {
      if ( (unsigned int)SHGetKnownFolderIDList_Internal(&rguid1, 2147500032LL, 0LL, &pidl1) )
      {
        v4 = v57;
      }
      else
      {
        v28 = ILCombine(pidl1, pidl2);
        v4 = v57;
        *v57 = v28;
        v67 = 0;
      }
      v29 = (ITEMIDLIST *)pidl1;
      pidl1 = 0LL;
      CoTaskMemFree(v29);
      goto LABEL_87;
    }
    if ( !(unsigned int)SHGetKnownFolderIDList_Internal(&rguid1, 2147500032LL, 0LL, &pidl1) )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      if ( SHBindToObject(0LL, (LPCITEMIDLIST)Buf2, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv) >= 0 )
      {
        v73[0] = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v73);
        if ( SHBindToObject(0LL, pidl1, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, v73) >= 0 )
        {
          v31 = 0LL;
          v70 = 0LL;
          if ( (*((_BYTE *)&unk_1806E4640 + v10 + 4) & 0x10) == 0 )
          {
            v69 = 0LL;
            goto LABEL_79;
          }
          if ( IsActiveSessionCountLimited() )
          {
            v67 = 1107296256;
            ILGetSizeAndDepth(v5, &v60);
            if ( v60 == 2 && (unsigned int)IsIDListInNameSpace(v5) )
              v67 |= 0x1000000u;
            v32 = (*(__int64 (__fastcall **)(void *, __int64, LPCITEMIDLIST *, int *))(*(_QWORD *)ppv + 72LL))(
                    ppv,
                    1LL,
                    &pidl2,
                    &v67);
            FileSysBindCtx = v32;
            if ( v32 == -2147024881 )
              goto LABEL_68;
            if ( v32 < 0 )
              goto LABEL_75;
            if ( (v67 & 0x42000000) == 0x42000000 )
            {
LABEL_68:
              v34 = 0LL;
              memset_0(v77, 0, sizeof(v77));
              v69 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v69);
              if ( SHCreateItemFromIDList((LPCITEMIDLIST)v5, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&v69) >= 0
                && (*(int (__fastcall **)(LPCITEMIDLIST, const PROPERTYKEY *, int *))(*(_QWORD *)&v69->mkid.cb + 144LL))(
                     v69,
                     &PKEY_FileAttributes,
                     &v75) >= 0 )
              {
                v77[0] = v75;
                v34 = (const struct _WIN32_FIND_DATAW *)v77;
              }
              AddressOf = (struct IBindCtx **)Microsoft::WRL::ComPtr<IBindCtx>::ReleaseAndGetAddressOf(&v70);
              FileSysBindCtx = _CreateFileSysBindCtx(0LL, v34, AddressOf);
              if ( FileSysBindCtx >= 0 )
              {
                FileSysBindCtx = BindCtx_AddObjectParam_5(v70, L"DesktopParsePreferDelegates");
                if ( FileSysBindCtx >= 0 )
                {
                  v62 = CLSID_RemovableDrivesFolder;
                  FileSysBindCtx = _BindCtx_SetValue<_GUID>(v70, v36, &v62);
                }
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v69);
            }
            else
            {
              FileSysBindCtx = -2147467259;
            }
LABEL_75:
            v37 = 0LL;
            v69 = 0LL;
            if ( FileSysBindCtx >= 0 )
            {
              v31 = v70;
LABEL_79:
              v38 = ReparseRelativeIDListInternal(
                      (__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **))ppv,
                      pidl2,
                      v30,
                      (__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **))v73[0],
                      1,
                      v31,
                      (struct _ITEMIDLIST_RELATIVE **)&v69);
              v37 = (ITEMIDLIST *)v69;
              if ( v38 >= 0 )
              {
                v39 = ILCombine(pidl1, v69);
                *v57 = v39;
              }
            }
          }
          else
          {
            v37 = 0LL;
          }
          CoTaskMemFree(v37);
          Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v70);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v73);
      }
      v67 = 0;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    }
    v40 = (ITEMIDLIST *)pidl1;
    pidl1 = 0LL;
    CoTaskMemFree(v40);
LABEL_86:
    v4 = v57;
LABEL_87:
    v41 = Buf2;
    Buf2 = 0LL;
    CoTaskMemFree(v41);
    v8 = ++v58;
    v9 = (__int64)&v74->mkid.cb + 1;
    v74 = (ITEMIDLIST *)((char *)v74 + 1);
    a3 = v59;
    if ( !v67 )
      break;
  }
  v42 = *v4;
  v43 = *v4 == 0LL;
  if ( !*v4 )
  {
    if ( v5 )
    {
      if ( dword_180828FA0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                       + 4LL) )
      {
        Init_thread_header(&dword_180828FA0);
        if ( dword_180828FA0 == -1 )
        {
          v52 = (RegistryBasedIdListAliasTranslator *)operator new(
                                                        0x10uLL,
                                                        (const struct std::nothrow_t *)&std::nothrow);
          if ( v52 )
            v55 = RegistryBasedIdListAliasTranslator::RegistryBasedIdListAliasTranslator(v52);
          else
            v55 = 0LL;
          if ( !v55 )
            wil::details::in1diag3::_FailFast_NullAlloc(retaddr, (void *)0x90B, v53, v54);
          qword_180828FA8 = (__int64)v55;
          atexit(SHILAliasTranslate_::_90_::_dynamic_atexit_destructor_for__s_AliasTranslator__);
          Init_thread_footer(&dword_180828FA0);
        }
      }
      v44 = **(__int64 ***)qword_180828FA8;
      while ( !*((_BYTE *)v44 + 25) )
      {
        v45 = (const ITEMIDLIST **)v44[8];
        v46 = *v45;
        v47 = v45[1];
        if ( ILIsEqual((LPCITEMIDLIST)v5, *v45) )
        {
          v42 = ILClone(v47);
          goto LABEL_106;
        }
        v48 = (const ITEMIDLIST *)ILIsParent(v46, v5, 0);
        if ( v48 )
        {
          v42 = ILCombine(v47, v48);
          goto LABEL_106;
        }
        v49 = (__int64 **)v44[2];
        if ( *((_BYTE *)v49 + 25) )
        {
          for ( i = (__int64 *)v44[1]; !*((_BYTE *)i + 25); i = (__int64 *)i[1] )
          {
            if ( v44 != (__int64 *)i[2] )
              break;
            v44 = i;
          }
          v44 = i;
        }
        else
        {
          v44 = (__int64 *)v44[2];
          for ( j = *v49; !*((_BYTE *)j + 25); j = (__int64 *)*j )
            v44 = j;
        }
      }
      v42 = 0LL;
LABEL_106:
      *v4 = v42;
    }
    v43 = v42 == 0LL;
  }
  if ( v43 )
    return (unsigned int)-2147467259;
  return v6;
}
