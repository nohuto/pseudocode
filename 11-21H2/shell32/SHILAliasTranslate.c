/*
 * XREFs of SHILAliasTranslate @ 0x18008B1E0
 * Callers:
 *     SHLogILFromFSIL @ 0x18008B0E0 (SHLogILFromFSIL.c)
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1802DFE64 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?TranslateCloneOrDefault@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAU1@@Z @ 0x1802EFFAC (-TranslateCloneOrDefault@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAU1@@Z.c)
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1804351F4 (-_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _ILIsParent @ 0x180026C60 (_ILIsParent.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     BindCtx_AddObjectParam @ 0x1800430BC (BindCtx_AddObjectParam.c)
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x18004317C (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 *     ??$make_unique_failfast@VRegistryBasedIdListAliasTranslator@@$$V@wil@@YA?AV?$unique_ptr@VRegistryBasedIdListAliasTranslator@@U?$default_delete@VRegistryBasedIdListAliasTranslator@@@wistd@@@wistd@@XZ @ 0x180057A48 (--$make_unique_failfast@VRegistryBasedIdListAliasTranslator@@$$V@wil@@YA-AV-$unique_ptr@VRegistr.c)
 *     ILClone @ 0x18008BDB0 (ILClone.c)
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     ILIsEqual @ 0x18008E020 (ILIsEqual.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800BCE84 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D05F0 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ILCombine @ 0x1800D0620 (ILCombine.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     atexit @ 0x180109EDC (atexit.c)
 *     _Init_thread_footer @ 0x18010A0E8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18010A150 (_Init_thread_header.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     memcmp_0 @ 0x1801346FF (memcmp_0.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetBaseKnownFolderId@@YA?AU_GUID@@AEBU1@@Z @ 0x1802571C0 (-GetBaseKnownFolderId@@YA-AU_GUID@@AEBU1@@Z.c)
 *     IsIDListInNameSpace @ 0x1802615BC (IsIDListInNameSpace.c)
 *     ??$_BindCtx_SetValue@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@@Z @ 0x180318C24 (--$_BindCtx_SetValue@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@@Z.c)
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z @ 0x18031924C (-ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SHILAliasTranslate(ITEMIDLIST *a1, __int64 a2, int a3, struct _ITEMIDLIST_ABSOLUTE **a4)
{
  struct _ITEMIDLIST_ABSOLUTE **v4; // r12
  const ITEMIDLIST *v5; // rsi
  unsigned int v6; // r13d
  unsigned int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r15
  unsigned __int16 *v10; // r12
  const ITEMIDLIST *v11; // rdi
  unsigned __int16 *v12; // rax
  __int64 v13; // rcx
  __int64 cb; // rdx
  void *v15; // rcx
  bool v16; // zf
  LPITEMIDLIST v17; // rax
  __int64 *v18; // rbx
  ITEMIDLIST *v19; // r14
  size_t v21; // rbx
  char *v22; // r14
  size_t v23; // rsi
  int v24; // ebx
  __int64 v25; // rsi
  void *v26; // rbx
  unsigned __int16 *v27; // rcx
  int v28; // r11d
  unsigned int v29; // r10d
  __int64 v30; // rdx
  unsigned __int16 *v31; // rcx
  int v32; // r8d
  int v33; // r9d
  __int64 v34; // rdx
  _WORD *v35; // rbx
  int v36; // eax
  int v37; // ebx
  LPCITEMIDLIST v38; // rbx
  int v39; // eax
  int v40; // ebx
  __int64 v41; // r8
  struct IBindCtx *v42; // rax
  DWORDLONG v43; // rbx
  bool v44; // di
  const ITEMIDLIST *v45; // rcx
  int v46; // edx
  __int64 v47; // rax
  int v48; // eax
  int v49; // edi
  void *v50; // rbx
  ITEMIDLIST *v51; // rcx
  int v52; // eax
  struct _ITEMIDLIST_ABSOLUTE *v53; // rax
  ITEMIDLIST *v54; // rcx
  const struct _WIN32_FIND_DATAW *v55; // rbx
  __int64 v56; // rdx
  const ITEMIDLIST **v57; // rax
  const ITEMIDLIST *v58; // rsi
  const ITEMIDLIST *v59; // rdi
  const ITEMIDLIST *v60; // rax
  __int64 **v61; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  bool v64; // [rsp+40h] [rbp-C0h] BYREF
  struct _ITEMIDLIST_ABSOLUTE **v65; // [rsp+48h] [rbp-B8h]
  int v66; // [rsp+50h] [rbp-B0h]
  int v67; // [rsp+54h] [rbp-ACh]
  void *Src; // [rsp+58h] [rbp-A8h]
  __int64 v69; // [rsp+60h] [rbp-A0h]
  GUID v70; // [rsp+70h] [rbp-90h] BYREF
  struct _GUID v71; // [rsp+80h] [rbp-80h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+90h] [rbp-70h] BYREF
  __int64 v73; // [rsp+98h] [rbp-68h] BYREF
  __int64 v74; // [rsp+A0h] [rbp-60h] BYREF
  LPMALLOC ppMalloc; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v76; // [rsp+B0h] [rbp-50h] BYREF
  int v77; // [rsp+B8h] [rbp-48h] BYREF
  void *ppv; // [rsp+C0h] [rbp-40h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+C8h] [rbp-38h] BYREF
  struct IBindCtx *v80; // [rsp+D0h] [rbp-30h] BYREF
  __int64 (__fastcall ***v81)(_QWORD, GUID *, IUnknown **); // [rsp+D8h] [rbp-28h] BYREF
  __int64 (__fastcall ***v82)(_QWORD, GUID *, IUnknown **); // [rsp+E0h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+E8h] [rbp-18h] BYREF
  int v84; // [rsp+F0h] [rbp-10h] BYREF
  struct _GUID v85; // [rsp+F8h] [rbp-8h] BYREF
  _OSVERSIONINFOEXW VersionInformation; // [rsp+110h] [rbp+10h] BYREF
  _DWORD v87[148]; // [rsp+230h] [rbp+130h] BYREF

  v4 = a4;
  v65 = a4;
  v67 = a3;
  v5 = a1;
  Src = a1;
  v6 = 0;
  *a4 = 0LL;
  v77 = 1;
  v7 = 0;
  v66 = 0;
  v8 = 0LL;
  v69 = 0LL;
  while ( v7 < 0xA )
  {
    pv = 0LL;
    v9 = 32 * v8;
    if ( (a3 & *((_DWORD *)&unk_180631220 + 8 * v8 + 1)) == 0
      || (unsigned int)SHGetKnownFolderIDList_Internal(*(_QWORD *)((char *)&unk_180631220 + v9 + 16), 20736LL, 0LL, &pv) )
    {
      goto LABEL_15;
    }
    v10 = (unsigned __int16 *)pv;
    if ( pv && v5 )
    {
      v11 = v5;
      v12 = (unsigned __int16 *)pv;
      while ( v12 )
      {
        v13 = *v12;
        if ( !(_WORD)v13 )
          break;
        if ( !v11 )
          goto LABEL_13;
        cb = v11->mkid.cb;
        if ( !(_WORD)cb )
          goto LABEL_13;
        v12 = (unsigned __int16 *)((char *)v12 + v13);
        v11 = (const ITEMIDLIST *)((char *)v11 + cb);
      }
      v21 = (unsigned int)((_DWORD)v11 - (_DWORD)v5);
      if ( (int)v21 + 2 < (unsigned int)v21 )
        goto LABEL_45;
      v22 = (char *)CoTaskMemAlloc((unsigned int)(v21 + 2));
      if ( !v22 )
        goto LABEL_45;
      v23 = 0LL;
      if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
      {
        v23 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v22);
        ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
      }
      memset_0(v22, 0, v23);
      v5 = (const ITEMIDLIST *)Src;
      memcpy_0(v22, Src, v21);
      *(_WORD *)&v22[v21] = 0;
      ppv = 0LL;
      v24 = STORAGE_SHGetDesktopFolderWorker(&ppv);
      if ( v24 >= 0 )
      {
        v25 = 0x10000000LL;
        v26 = ppv;
        if ( v22 == (char *)v10 )
        {
          v24 = 0;
        }
        else
        {
          v27 = (unsigned __int16 *)v22;
          v28 = 0;
          v29 = 2;
          do
          {
            v30 = *v27;
            if ( !(_WORD)v30 )
              break;
            v29 += v30;
            ++v28;
            v27 = (unsigned __int16 *)((char *)v27 + v30);
          }
          while ( v27 );
          v31 = v10;
          v32 = 0;
          v33 = 2;
          do
          {
            v34 = *v31;
            if ( !(_WORD)v34 )
              break;
            v33 += v34;
            ++v32;
            v31 = (unsigned __int16 *)((char *)v31 + v34);
          }
          while ( v31 );
          if ( v29 == v33 && v28 == v32 && !memcmp_0(v22, v10, v29) )
          {
            v24 = 0;
          }
          else
          {
            if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))v26)(
                   v26,
                   &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                   &v76) < 0 )
              v25 = 0LL;
            else
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v76 + 16LL))(v76);
            v24 = (*(__int64 (__fastcall **)(void *, __int64, char *, unsigned __int16 *))(*(_QWORD *)v26 + 56LL))(
                    v26,
                    v25,
                    v22,
                    v10);
          }
        }
        v5 = (const ITEMIDLIST *)Src;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      CoTaskMemFree(v22);
      if ( v24 )
LABEL_45:
        v11 = 0LL;
      pidl2 = v11;
      if ( !v11 )
        goto LABEL_14;
      v85 = *(struct _GUID *)*(_QWORD *)((char *)&unk_180631220 + v9 + 24);
      if ( (*((_BYTE *)&unk_180631220 + v9) & 4) != 0 )
      {
        ppv = 0LL;
        if ( (int)CKnownFoldersFilter::ShouldShowKnownFolder((CKnownFoldersFilter *)&ppv, &v85, &v64) >= 0 && !v64 )
          v85 = *GetBaseKnownFolderId(&v71, &v85);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        v11 = pidl2;
      }
      if ( !v11 || !v11->mkid.cb )
      {
        v4 = v65;
        if ( !*((_BYTE *)&unk_180631220 + v9 + 8)
          || !(unsigned int)SHGetKnownFolderIDList_Internal(&v85, 2147500032LL, 0LL, v65) )
        {
          v77 = 0;
        }
        goto LABEL_15;
      }
      pidl1 = 0LL;
      if ( (*((_BYTE *)&unk_180631220 + v9) & 2) != 0 )
      {
        if ( (unsigned int)SHGetKnownFolderIDList_Internal(&v85, 2147500032LL, 0LL, &pidl1) )
        {
          v4 = v65;
        }
        else
        {
          v53 = (struct _ITEMIDLIST_ABSOLUTE *)ILCombine(pidl1, pidl2);
          v4 = v65;
          *v65 = v53;
          v77 = 0;
        }
        v54 = (ITEMIDLIST *)pidl1;
        pidl1 = 0LL;
        CoTaskMemFree(v54);
        goto LABEL_15;
      }
      if ( !(unsigned int)SHGetKnownFolderIDList_Internal(&v85, 2147500032LL, 0LL, &pidl1) )
      {
        v35 = pv;
        v81 = 0LL;
        if ( (int)CDesktopFolder_CreateInstanceWithBindContext(
                    0LL,
                    0LL,
                    &GUID_000214e6_0000_0000_c000_000000000046,
                    &v73) >= 0 )
        {
          if ( v35 && *v35 )
            v36 = (*(__int64 (__fastcall **)(__int64, _WORD *, _QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **)))(*(_QWORD *)v73 + 40LL))(
                    v73,
                    v35,
                    0LL,
                    &GUID_000214e6_0000_0000_c000_000000000046,
                    &v81);
          else
            v36 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD))v73)(
                    v73,
                    &GUID_000214e6_0000_0000_c000_000000000046,
                    &v81);
          v37 = v36;
          if ( v36 < 0 || v81 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v73 + 16LL))(v73);
            if ( v37 >= 0 )
            {
              v38 = pidl1;
              v82 = 0LL;
              if ( (int)CDesktopFolder_CreateInstanceWithBindContext(
                          0LL,
                          0LL,
                          &GUID_000214e6_0000_0000_c000_000000000046,
                          &v74) < 0 )
                goto LABEL_78;
              if ( v38 && v38->mkid.cb )
                v39 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST, _QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **)))(*(_QWORD *)v74 + 40LL))(
                        v74,
                        v38,
                        0LL,
                        &GUID_000214e6_0000_0000_c000_000000000046,
                        &v82);
              else
                v39 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD))v74)(
                        v74,
                        &GUID_000214e6_0000_0000_c000_000000000046,
                        &v82);
              v40 = v39;
              if ( v39 < 0 || v82 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v74 + 16LL))(v74);
                if ( v40 < 0 )
                  goto LABEL_78;
                v42 = 0LL;
                v80 = 0LL;
                if ( (*((_BYTE *)&unk_180631220 + v9 + 4) & 0x10) != 0 )
                {
                  memset_0(&VersionInformation, 0, sizeof(VersionInformation));
                  v43 = VerSetConditionMask(0LL, 0x40u, 6u);
                  VersionInformation.dwOSVersionInfoSize = 284;
                  VersionInformation.wSuiteMask = 16;
                  v44 = VerifyVersionInfoW(&VersionInformation, 0x40u, v43);
                  VersionInformation.wSuiteMask = 256;
                  if ( (v44 & !VerifyVersionInfoW(&VersionInformation, 0x40u, v43)) != 0 )
                  {
                    v50 = 0LL;
                    goto LABEL_77;
                  }
                  v77 = 1107296256;
                  v45 = v5;
                  v46 = 0;
                  do
                  {
                    v47 = v45->mkid.cb;
                    if ( !(_WORD)v47 )
                      break;
                    ++v46;
                    v45 = (const ITEMIDLIST *)((char *)v45 + v47);
                  }
                  while ( v45 );
                  if ( v46 == 2 && (unsigned int)IsIDListInNameSpace(v5) )
                    v77 |= 0x1000000u;
                  v48 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **), __int64, LPCITEMIDLIST *, int *))(*v81)[9])(
                          v81,
                          1LL,
                          &pidl2,
                          &v77);
                  v49 = v48;
                  if ( v48 == -2147024881 )
                    goto LABEL_106;
                  if ( v48 < 0 )
                    goto LABEL_76;
                  if ( (v77 & 0x42000000) == 0x42000000 )
                  {
LABEL_106:
                    v55 = 0LL;
                    memset_0(v87, 0, sizeof(v87));
                    ppv = 0LL;
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
                    if ( SHCreateItemFromIDList(v5, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) >= 0
                      && (*(int (__fastcall **)(void *, const PROPERTYKEY *, int *))(*(_QWORD *)ppv + 144LL))(
                           ppv,
                           &PKEY_FileAttributes,
                           &v84) >= 0 )
                    {
                      v87[0] = v84;
                      v55 = (const struct _WIN32_FIND_DATAW *)v87;
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v80);
                    v49 = _CreateFileSysBindCtx(0LL, v55, &v80);
                    if ( v49 >= 0 )
                    {
                      v49 = BindCtx_AddObjectParam((__int64)v80, (__int64)L"DesktopParsePreferDelegates");
                      if ( v49 >= 0 )
                      {
                        v70 = CLSID_RemovableDrivesFolder;
                        v49 = _BindCtx_SetValue<_GUID>(v80, v56, &v70);
                      }
                    }
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
                  }
                  else
                  {
                    v49 = -2147467259;
                  }
LABEL_76:
                  v50 = 0LL;
                  ppv = 0LL;
                  if ( v49 < 0 )
                  {
LABEL_77:
                    CoTaskMemFree(v50);
                    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v80);
                    goto LABEL_78;
                  }
                  v42 = v80;
                }
                else
                {
                  ppv = 0LL;
                }
                v52 = ReparseRelativeIDListInternal(v81, pidl2, v41, v82, 1, (IUnknown *)v42, (ITEMIDLIST **)&ppv);
                v50 = ppv;
                if ( v52 >= 0 )
                  SHILCombine((const struct _ITEMIDLIST_ABSOLUTE *)pidl1, (const struct _ITEMIDLIST_RELATIVE *)ppv, v65);
                goto LABEL_77;
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v74 + 16LL))(v74);
LABEL_78:
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v82);
            }
          }
          else
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v73 + 16LL))(v73);
          }
        }
        v77 = 0;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v81);
      }
      v51 = (ITEMIDLIST *)pidl1;
      pidl1 = 0LL;
      CoTaskMemFree(v51);
      goto LABEL_14;
    }
LABEL_13:
    pidl2 = 0LL;
LABEL_14:
    v4 = v65;
LABEL_15:
    v15 = pv;
    pv = 0LL;
    CoTaskMemFree(v15);
    v7 = ++v66;
    v8 = ++v69;
    a3 = v67;
    if ( !v77 )
      break;
  }
  v16 = *v4 == 0LL;
  if ( !*v4 )
  {
    v17 = 0LL;
    if ( v5 )
    {
      if ( dword_1807594B8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                       + 4LL) )
      {
        Init_thread_header(&dword_1807594B8);
        if ( dword_1807594B8 == -1 )
        {
          wil::make_unique_failfast<RegistryBasedIdListAliasTranslator,>();
          atexit(SHILAliasTranslate_::_84_::_dynamic_atexit_destructor_for__s_AliasTranslator__);
          Init_thread_footer(&dword_1807594B8);
        }
      }
      v18 = **(__int64 ***)qword_1807594C0;
      v19 = (ITEMIDLIST *)Src;
      while ( 1 )
      {
        if ( *((_BYTE *)v18 + 25) )
        {
          v17 = 0LL;
          goto LABEL_22;
        }
        v57 = (const ITEMIDLIST **)v18[8];
        v58 = *v57;
        v59 = v57[1];
        if ( ILIsEqual(v19, *v57) )
          break;
        v60 = (const ITEMIDLIST *)ILIsParent(v58, v19, 0);
        if ( v60 )
        {
          v17 = ILCombine(v59, v60);
          goto LABEL_22;
        }
        v61 = (__int64 **)v18[2];
        if ( *((_BYTE *)v61 + 25) )
        {
          for ( i = (__int64 *)v18[1]; !*((_BYTE *)i + 25); i = (__int64 *)i[1] )
          {
            if ( v18 != (__int64 *)i[2] )
              break;
            v18 = i;
          }
          v18 = i;
        }
        else
        {
          v18 = (__int64 *)v18[2];
          for ( j = *v61; !*((_BYTE *)j + 25); j = (__int64 *)*j )
            v18 = j;
        }
      }
      v17 = ILClone(v59);
LABEL_22:
      *v4 = (struct _ITEMIDLIST_ABSOLUTE *)v17;
    }
    v16 = v17 == 0LL;
  }
  if ( v16 )
    return (unsigned int)-2147467259;
  return v6;
}
