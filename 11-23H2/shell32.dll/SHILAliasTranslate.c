/*
 * XREFs of SHILAliasTranslate
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 *     ?TranslateCloneOrDefault@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAU1@@Z
 *     SHLogILFromFSIL
 * Callees:
 *     ??$_BindCtx_SetValue@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@@Z
 *     ??0RegistryBasedIdListAliasTranslator@@QEAA@XZ
 *     ??1CKnownFoldersFilter@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z
 *     ?_FailFast_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?GetBaseKnownFolderId@@YA?AU_GUID@@AEBU1@@Z
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsActiveSessionCountLimited@@YA_NXZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIBindCtx@@@WRL@Microsoft@@QEAAPEAPEAUIBindCtx@@XZ
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z
 *     ?TryTranslate@SyncRootTranslator@@SA?AV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _ILIsParent
 *     _Init_thread_footer
 *     _Init_thread_header
 *     atexit
 *     BindCtx_AddObjectParam_5
 *     ILClone
 *     ILCombine
 *     ILIsEqual
 *     IsIDListInNameSpace
 *     memcmp_0
 *     memcpy_0
 *     memset_0
 *     SHBindToObject
 *     SHCreateItemFromIDList
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SHILAliasTranslate(const struct _ITEMIDLIST_RELATIVE *Src, __int64 a2, int a3, LPITEMIDLIST *a4)
{
  LPITEMIDLIST *v4; // r12
  const struct _ITEMIDLIST_RELATIVE *v5; // r15
  unsigned int v6; // esi
  unsigned int v8; // eax
  char *v9; // rcx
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
  __int64 *AddressOf; // rax
  CDummyUnknown *v36; // r8
  __int64 v37; // rdx
  ITEMIDLIST *v38; // rbx
  int v39; // eax
  LPITEMIDLIST v40; // rax
  ITEMIDLIST *v41; // rcx
  void *v42; // rcx
  LPITEMIDLIST v43; // rax
  bool v44; // zf
  __int64 *v45; // rbx
  const ITEMIDLIST **v46; // rax
  const ITEMIDLIST *v47; // rdi
  const ITEMIDLIST *v48; // r14
  const ITEMIDLIST *v49; // rax
  __int64 **v50; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  RegistryBasedIdListAliasTranslator *v53; // rax
  __int64 v54; // r8
  const char *v55; // r9
  RegistryBasedIdListAliasTranslator *v56; // rax
  bool v57; // [rsp+40h] [rbp-C0h] BYREF
  LPITEMIDLIST *v58; // [rsp+48h] [rbp-B8h]
  int v59; // [rsp+50h] [rbp-B0h]
  int v60; // [rsp+54h] [rbp-ACh]
  unsigned int v61; // [rsp+58h] [rbp-A8h] BYREF
  void *Srca; // [rsp+60h] [rbp-A0h]
  GUID v63; // [rsp+70h] [rbp-90h] BYREF
  struct _GUID v64; // [rsp+80h] [rbp-80h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+90h] [rbp-70h] BYREF
  LPMALLOC ppMalloc; // [rsp+98h] [rbp-68h] BYREF
  __int64 v67; // [rsp+A0h] [rbp-60h] BYREF
  int v68; // [rsp+A8h] [rbp-58h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+B0h] [rbp-50h] BYREF
  LPCITEMIDLIST v70; // [rsp+B8h] [rbp-48h] BYREF
  struct IBindCtx *v71; // [rsp+C0h] [rbp-40h] BYREF
  void *ppv; // [rsp+C8h] [rbp-38h] BYREF
  void *Buf2; // [rsp+D0h] [rbp-30h] BYREF
  void *v74[2]; // [rsp+D8h] [rbp-28h] BYREF
  ITEMIDLIST *v75; // [rsp+E8h] [rbp-18h] BYREF
  int v76; // [rsp+F0h] [rbp-10h] BYREF
  struct _GUID v77; // [rsp+F8h] [rbp-8h] BYREF
  _DWORD v78[148]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3A8h] [rbp+2A8h]

  v4 = a4;
  v58 = a4;
  v60 = a3;
  v5 = Src;
  Srca = Src;
  v6 = 0;
  *a4 = 0LL;
  v68 = 1;
  if ( (a3 & 0x20) != 0 )
  {
    SyncRootTranslator::TryTranslate((void **)&v75, (const unsigned __int16 **)Src);
    if ( v75 )
    {
      *v4 = v75;
      return 0LL;
    }
    a3 = v60;
  }
  v8 = 0;
  v59 = 0;
  v9 = 0LL;
  v75 = 0LL;
  while ( v8 < 0xA )
  {
    Buf2 = 0LL;
    v10 = 32LL * (_QWORD)v9;
    if ( (a3 & *((_DWORD *)&unk_1806E4640 + 8 * (_QWORD)v9 + 1)) == 0
      || (unsigned int)SHGetKnownFolderIDList_Internal(
                         *(_QWORD *)((char *)&unk_1806E4640 + v10 + 16),
                         20736LL,
                         0LL,
                         (__int64)&Buf2) )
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
      {
        goto LABEL_85;
      }
      v13 = (_WORD *)((char *)v13 + (unsigned __int16)*v13);
      v12 = (LPCITEMIDLIST)((char *)v12 + v12->mkid.cb);
    }
    v14 = (unsigned int)((_DWORD)v12 - (_DWORD)v5);
    if ( (int)v14 + 2 < (unsigned int)v14 )
    {
      goto LABEL_40;
    }
    v15 = (char *)CoTaskMemAlloc((unsigned int)(v14 + 2));
    if ( !v15 )
    {
      goto LABEL_40;
    }
    v16 = 0LL;
    if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
    {
      v16 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl->GetSize)(ppMalloc, v15);
      ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
    }
    memset_0(v15, 0, v16);
    v5 = (const struct _ITEMIDLIST_RELATIVE *)Srca;
    memcpy_0(v15, Srca, v14);
    *(_WORD *)&v15[v14] = 0;
    v74[0] = 0LL;
    v17 = STORAGE_SHGetDesktopFolderWorker((__int64)v74);
    if ( v17 >= 0 )
    {
      v18 = 0x10000000LL;
      v19 = v74[0];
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
          {
            break;
          }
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
          {
            break;
          }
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
                 &v67,
                 v26) < 0 )
          {
            v18 = 0LL;
          }
          else
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
          }
          v17 = (*(__int64 (__fastcall **)(void *, __int64, char *, unsigned __int16 *))(*(_QWORD *)v19 + 56LL))(
                  v19,
                  v18,
                  v15,
                  v11);
        }
      }
      v5 = (const struct _ITEMIDLIST_RELATIVE *)Srca;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v74);
    CoTaskMemFree(v15);
    if ( v17 )
    {
LABEL_40:
      v12 = 0LL;
    }
    pidl2 = v12;
    if ( !v12 )
    {
      goto LABEL_86;
    }
    v77 = *(struct _GUID *)*(_QWORD *)((char *)&unk_1806E4640 + v10 + 24);
    if ( (*((_BYTE *)&unk_1806E4640 + v10) & 4) != 0 )
    {
      *(_OWORD *)v74 = 0LL;
      if ( (int)CKnownFoldersFilter::ShouldShowKnownFolder((CKnownFoldersFilter *)v74, &v77, &v57) >= 0 && !v57 )
      {
        v77 = *GetBaseKnownFolderId(&v64, &v77);
      }
      CKnownFoldersFilter::~CKnownFoldersFilter((CKnownFoldersFilter *)v74);
      v12 = pidl2;
    }
    if ( (unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)v12) )
    {
      v4 = v58;
      if ( !*((_BYTE *)&unk_1806E4640 + v10 + 8)
        || !(unsigned int)SHGetKnownFolderIDList_Internal((__int64)&v77, 2147500032LL, 0LL, (__int64)v58) )
      {
        v68 = 0;
      }
      goto LABEL_87;
    }
    pidl1 = 0LL;
    if ( (*((_BYTE *)&unk_1806E4640 + v10) & 2) != 0 )
    {
      if ( (unsigned int)SHGetKnownFolderIDList_Internal((__int64)&v77, 2147500032LL, 0LL, (__int64)&pidl1) )
      {
        v4 = v58;
      }
      else
      {
        v28 = ILCombine(pidl1, pidl2);
        v4 = v58;
        *v58 = v28;
        v68 = 0;
      }
      v29 = (ITEMIDLIST *)pidl1;
      pidl1 = 0LL;
      CoTaskMemFree(v29);
      goto LABEL_87;
    }
    if ( !(unsigned int)SHGetKnownFolderIDList_Internal((__int64)&v77, 2147500032LL, 0LL, (__int64)&pidl1) )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      if ( SHBindToObject(0LL, (LPCITEMIDLIST)Buf2, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv) >= 0 )
      {
        v74[0] = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v74);
        if ( SHBindToObject(0LL, pidl1, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, v74) >= 0 )
        {
          v31 = 0LL;
          v71 = 0LL;
          if ( (*((_BYTE *)&unk_1806E4640 + v10 + 4) & 0x10) == 0 )
          {
            v70 = 0LL;
            goto LABEL_79;
          }
          if ( IsActiveSessionCountLimited() )
          {
            v68 = 1107296256;
            ILGetSizeAndDepth(v5, &v61);
            if ( v61 == 2 && (unsigned int)IsIDListInNameSpace((const ITEMIDLIST *)v5) )
            {
              v68 |= 0x1000000u;
            }
            v32 = (*(__int64 (__fastcall **)(void *, __int64, LPCITEMIDLIST *, int *))(*(_QWORD *)ppv + 72LL))(
                    ppv,
                    1LL,
                    &pidl2,
                    &v68);
            FileSysBindCtx = v32;
            if ( v32 == -2147024881 )
            {
              goto LABEL_68;
            }
            if ( v32 < 0 )
            {
              goto LABEL_75;
            }
            if ( (v68 & 0x42000000) == 0x42000000 )
            {
LABEL_68:
              v34 = 0LL;
              memset_0(v78, 0, sizeof(v78));
              v70 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v70);
              if ( SHCreateItemFromIDList((LPCITEMIDLIST)v5, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&v70) >= 0
                && (*(int (__fastcall **)(LPCITEMIDLIST, const PROPERTYKEY *, int *))(*(_QWORD *)&v70->mkid.cb + 144LL))(
                     v70,
                     &PKEY_FileAttributes,
                     &v76) >= 0 )
              {
                v78[0] = v76;
                v34 = (const struct _WIN32_FIND_DATAW *)v78;
              }
              AddressOf = Microsoft::WRL::ComPtr<IBindCtx>::ReleaseAndGetAddressOf((__int64 *)&v71);
              FileSysBindCtx = _CreateFileSysBindCtx(0LL, v34, (struct IBindCtx **)AddressOf);
              if ( FileSysBindCtx >= 0 )
              {
                FileSysBindCtx = BindCtx_AddObjectParam_5((__int64)v71, (__int64)L"DesktopParsePreferDelegates", v36);
                if ( FileSysBindCtx >= 0 )
                {
                  v63 = CLSID_RemovableDrivesFolder;
                  FileSysBindCtx = _BindCtx_SetValue<_GUID>(v71, v37, &v63);
                }
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v70);
            }
            else
            {
              FileSysBindCtx = -2147467259;
            }
LABEL_75:
            v38 = 0LL;
            v70 = 0LL;
            if ( FileSysBindCtx >= 0 )
            {
              v31 = (IUnknown *)v71;
LABEL_79:
              v39 = ReparseRelativeIDListInternal(
                      (__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **))ppv,
                      pidl2,
                      v30,
                      (__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **))v74[0],
                      1,
                      v31,
                      (struct _ITEMIDLIST_RELATIVE **)&v70);
              v38 = (ITEMIDLIST *)v70;
              if ( v39 >= 0 )
              {
                v40 = ILCombine(pidl1, v70);
                *v58 = v40;
              }
            }
          }
          else
          {
            v38 = 0LL;
          }
          CoTaskMemFree(v38);
          Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v71);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v74);
      }
      v68 = 0;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    }
    v41 = (ITEMIDLIST *)pidl1;
    pidl1 = 0LL;
    CoTaskMemFree(v41);
LABEL_86:
    v4 = v58;
LABEL_87:
    v42 = Buf2;
    Buf2 = 0LL;
    CoTaskMemFree(v42);
    v8 = ++v59;
    v9 = (char *)&v75->mkid.cb + 1;
    v75 = (ITEMIDLIST *)((char *)v75 + 1);
    a3 = v60;
    if ( !v68 )
    {
      break;
    }
  }
  v43 = *v4;
  v44 = *v4 == 0LL;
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
          v53 = (RegistryBasedIdListAliasTranslator *)operator new(
                                                        0x10uLL,
                                                        (const struct std::nothrow_t *)&std::nothrow);
          if ( v53 )
          {
            v56 = RegistryBasedIdListAliasTranslator::RegistryBasedIdListAliasTranslator(v53);
          }
          else
          {
            v56 = 0LL;
          }
          if ( !v56 )
          {
            wil::details::in1diag3::_FailFast_NullAlloc(retaddr, 2315LL, v54, v55);
          }
          qword_180828FA8 = (__int64)v56;
          atexit(SHILAliasTranslate_::_90_::_dynamic_atexit_destructor_for__s_AliasTranslator__);
          Init_thread_footer(&dword_180828FA0);
        }
      }
      v45 = **(__int64 ***)qword_180828FA8;
      while ( !*((_BYTE *)v45 + 25) )
      {
        v46 = (const ITEMIDLIST **)v45[8];
        v47 = *v46;
        v48 = v46[1];
        if ( ILIsEqual((LPCITEMIDLIST)v5, *v46) )
        {
          v43 = ILClone(v48);
          goto LABEL_106;
        }
        v49 = (const ITEMIDLIST *)ILIsParent(v47, v5, 0);
        if ( v49 )
        {
          v43 = ILCombine(v48, v49);
          goto LABEL_106;
        }
        v50 = (__int64 **)v45[2];
        if ( *((_BYTE *)v50 + 25) )
        {
          for ( i = (__int64 *)v45[1]; !*((_BYTE *)i + 25); i = (__int64 *)i[1] )
          {
            if ( v45 != (__int64 *)i[2] )
            {
              break;
            }
            v45 = i;
          }
          v45 = i;
        }
        else
        {
          v45 = (__int64 *)v45[2];
          for ( j = *v50; !*((_BYTE *)j + 25); j = (__int64 *)*j )
          {
            v45 = j;
          }
        }
      }
      v43 = 0LL;
LABEL_106:
      *v4 = v43;
    }
    v44 = v43 == 0LL;
  }
  if ( v44 )
  {
    return (unsigned int)-2147467259;
  }
  return v6;
}
