/*
 * XREFs of ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1800A37A0
 * Callers:
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180025940 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180027310 (-IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x18008F7A0 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z.c)
 *     ?GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D5150 (-GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180594010 (-GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x18059501C (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z @ 0x180596AB0 (-PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z.c)
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x1805973C0 (-Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellLinkW@@@@YAXPEAPEAUIShellLinkW@@@Z @ 0x1800266DC (--$SafeRelease@UIShellLinkW@@@@YAXPEAPEAUIShellLinkW@@@Z.c)
 *     _GetAppIDFromIDList @ 0x18002878C (_GetAppIDFromIDList.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     DSA_Create @ 0x18009B75C (DSA_Create.c)
 *     DSA_InsertItem @ 0x18009E160 (DSA_InsertItem.c)
 *     ILFindLastID @ 0x1800A4150 (ILFindLastID.c)
 *     SHGetPathFromIDListAlloc @ 0x1800A43A0 (SHGetPathFromIDListAlloc.c)
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800A4860 (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800A48B8 (-ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_DeleteItem @ 0x1800B65D0 (DSA_DeleteItem.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800CD944 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     PathComparePaths @ 0x1800CF0F0 (PathComparePaths.c)
 *     ?EnumAllObjects@CPinnedList@@QEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x1800D1D4C (-EnumAllObjects@CPinnedList@@QEAAJPEAPEAUIEnumFullIDList@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     memcmp_0 @ 0x180168BBC (memcmp_0.c)
 *     memcpy_0 @ 0x180168BC8 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     SHRemoveLocalizedName @ 0x1802BA220 (SHRemoveLocalizedName.c)
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x180599450 (-_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall CPinList::Load(CPinList *this, struct CPinnedList *a2)
{
  CPinList *v3; // r13
  HDSA v4; // rax
  int result; // eax
  int v6; // r15d
  ITEMIDLIST *v7; // r12
  const void **v8; // rsi
  int v9; // r14d
  const void **v10; // r15
  ITEMIDLIST *v11; // rdi
  int v12; // ebx
  __int64 v13; // rsi
  __int64 v14; // rbx
  ITEMIDLIST *v15; // rcx
  int v16; // r11d
  unsigned int v17; // r10d
  __int64 cb; // rdx
  ITEMIDLIST *v19; // rcx
  int v20; // r9d
  int v21; // r8d
  __int64 v22; // rdx
  struct _ITEMIDLIST_RELATIVE *v23; // rcx
  int v24; // eax
  void *v25; // rcx
  __int64 v26; // r8
  WCHAR *v27; // rax
  signed __int64 v28; // r9
  WCHAR v29; // dx
  int v30; // ebx
  int v31; // edi
  void *v32; // rbx
  BOOL v33; // edi
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  const struct _HIDDENITEMID *HiddenID; // rax
  unsigned __int16 *v36; // r10
  const struct _ITEMIDLIST_RELATIVE *v37; // r10
  const void **v38; // rbx
  const void *v39; // r15
  SIZE_T v40; // r12
  const WCHAR *v41; // rsi
  size_t v42; // r14
  WCHAR *v43; // r12
  size_t v44; // r14
  int v45; // r15d
  const ITEMIDLIST **v46; // r13
  const ITEMIDLIST *v47; // rcx
  const struct _ITEMIDLIST_RELATIVE *v48; // rax
  const struct _HIDDENITEMID *v49; // rdx
  unsigned __int16 *v50; // r10
  unsigned __int64 v51; // r10
  unsigned __int16 *v52; // r9
  const struct _HIDDENITEMID *v53; // rcx
  unsigned __int16 *v54; // r8
  const void *v55; // rbx
  SIZE_T v56; // rsi
  void *v57; // rdi
  BOOL v58; // ebx
  LPVOID v59; // rcx
  void *v60; // rbx
  ITEMIDLIST *v61; // rdx
  unsigned int v62; // r8d
  __int64 v63; // rcx
  size_t v64; // rdi
  size_t v65; // rsi
  __int64 v66; // rax
  int j; // ebx
  struct _DSA *v68; // rcx
  int v69; // eax
  _DWORD *ItemPtr; // rdi
  const struct _ITEMIDLIST_ABSOLUTE *v71; // rbx
  CPinList *v72; // rcx
  int k; // ebx
  struct _DSA *v74; // rcx
  int v75; // eax
  PVOID v76; // rax
  int i; // [rsp+30h] [rbp-D0h]
  const void **v78; // [rsp+38h] [rbp-C8h]
  const ITEMIDLIST **v79; // [rsp+38h] [rbp-C8h]
  LPCITEMIDLIST Src; // [rsp+48h] [rbp-B8h]
  LPCWCH lpString2; // [rsp+58h] [rbp-A8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+60h] [rbp-A0h] BYREF
  struct IEnumFullIDList *v85; // [rsp+68h] [rbp-98h] BYREF
  LPMALLOC ppMalloc; // [rsp+70h] [rbp-90h] BYREF
  LPMALLOC v87; // [rsp+78h] [rbp-88h] BYREF
  LPMALLOC v88; // [rsp+80h] [rbp-80h] BYREF
  __int64 v89; // [rsp+88h] [rbp-78h] BYREF
  LPVOID pitem; // [rsp+90h] [rbp-70h] BYREF
  __int128 v91; // [rsp+98h] [rbp-68h]
  __int64 v92; // [rsp+A8h] [rbp-58h]
  LPVOID ppv; // [rsp+B0h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+B8h] [rbp-48h]
  __int64 v95[2]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR pszPath[264]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR String2[264]; // [rsp+2E0h] [rbp+1E0h] BYREF
  WCHAR String1[264]; // [rsp+4F0h] [rbp+3F0h] BYREF

  v3 = this;
  v4 = DSA_Create(32, 4);
  *(_QWORD *)v3 = v4;
  if ( !v4 )
    return -2147024882;
  result = CPinnedList::EnumAllObjects(a2, &v85);
  if ( result >= 0 )
  {
    v6 = i;
    while ( 1 )
    {
      if ( ((unsigned int (__fastcall *)(struct IEnumFullIDList *, __int64, LPCITEMIDLIST *, _QWORD))v85->lpVtbl->Next)(
             v85,
             1LL,
             &pidl,
             0LL) )
      {
        ((void (__fastcall *)(struct IEnumFullIDList *))v85->lpVtbl->Release)(v85);
        v66 = (*(__int64 (__fastcall **)(struct CPinnedList *, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, 0LL);
        *((_QWORD *)v3 + 1) = v66;
        if ( v66 )
        {
          for ( j = 0; ; ++j )
          {
            v68 = *(struct _DSA **)v3;
            v69 = *(_QWORD *)v3 ? *(_DWORD *)v68 : 0;
            if ( j >= v69 )
              break;
            ItemPtr = DSA_GetItemPtr(v68, j);
            ppv = 0LL;
            if ( IStream_Read(*((IStream **)v3 + 1), &ppv, 4u) < 0
              || (*(int (__fastcall **)(_QWORD, _QWORD, __int64, _DWORD *))(**((_QWORD **)v3 + 1) + 40LL))(
                   *((_QWORD *)v3 + 1),
                   0LL,
                   1LL,
                   ItemPtr + 4) < 0
              || (*(int (__fastcall **)(_QWORD, LPVOID, __int64, _QWORD))(**((_QWORD **)v3 + 1) + 40LL))(
                   *((_QWORD *)v3 + 1),
                   ppv,
                   1LL,
                   0LL) < 0 )
            {
              goto LABEL_124;
            }
            ItemPtr[6] = (_DWORD)ppv;
          }
        }
        else
        {
LABEL_124:
          for ( k = 0; ; ++k )
          {
            v74 = *(struct _DSA **)v3;
            v75 = *(_QWORD *)v3 ? *(_DWORD *)v74 : 0;
            if ( k >= v75 )
              break;
            v76 = DSA_GetItemPtr(v74, k);
            *((_DWORD *)v76 + 6) = 0;
            SafeRelease<IShellLinkW>((__int64 *)v76 + 1);
          }
        }
        return 0;
      }
      v7 = (ITEMIDLIST *)pidl;
      Src = pidl;
      v8 = 0LL;
      v78 = 0LL;
      if ( *(_QWORD *)v3 )
      {
        v9 = **(_DWORD **)v3 - 1;
        if ( v9 >= 0 )
        {
          do
          {
            v10 = (const void **)DSA_GetItemPtr(*(HDSA *)v3, v9);
            v11 = (ITEMIDLIST *)*v10;
            v95[0] = 0LL;
            v12 = STORAGE_SHGetDesktopFolderWorker(v95);
            if ( v12 >= 0 )
            {
              v13 = 0x10000000LL;
              v14 = v95[0];
              if ( v11 == v7 )
              {
                v12 = 0;
              }
              else
              {
                v15 = v11;
                v16 = 0;
                v17 = 0;
                if ( v11 )
                {
                  v17 = 2;
                  do
                  {
                    cb = v15->mkid.cb;
                    if ( !(_WORD)cb )
                      break;
                    v17 += cb;
                    ++v16;
                    v15 = (ITEMIDLIST *)((char *)v15 + cb);
                  }
                  while ( v15 );
                }
                v19 = v7;
                v20 = 0;
                v21 = 0;
                if ( v7 )
                {
                  v21 = 2;
                  do
                  {
                    v22 = v19->mkid.cb;
                    if ( !(_WORD)v22 )
                      break;
                    v21 += v22;
                    ++v20;
                    v19 = (ITEMIDLIST *)((char *)v19 + v22);
                  }
                  while ( v19 );
                }
                if ( v16 == v20 && v17 == v21 && !memcmp_0(v11, v7, v17) )
                {
                  v12 = 0;
                }
                else
                {
                  if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v14)(
                         v14,
                         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                         &v89) < 0 )
                    v13 = 0LL;
                  else
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v89 + 16LL))(v89);
                  v12 = (*(__int64 (__fastcall **)(__int64, __int64, ITEMIDLIST *, ITEMIDLIST *))(*(_QWORD *)v14 + 56LL))(
                          v14,
                          v13,
                          v11,
                          v7);
                }
              }
              v8 = v78;
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v95);
            if ( !v12 )
              goto LABEL_113;
            v23 = (struct _ITEMIDLIST_RELATIVE *)*v10;
            String2[0] = 0;
            if ( v23 )
            {
              pv = 0LL;
              v24 = SHGetPathFromIDListAlloc(v23);
              v25 = pv;
              if ( v24 < 0 )
              {
LABEL_112:
                v30 = 0;
              }
              else
              {
                v26 = 260LL;
                v27 = String2;
                v28 = (_BYTE *)pv - (_BYTE *)String2;
                while ( v26 != -2147483386 )
                {
                  v29 = *(WCHAR *)((char *)v27 + v28);
                  if ( !v29 )
                    break;
                  *v27++ = v29;
                  if ( !--v26 )
                  {
                    *(v27 - 1) = 0;
                    goto LABEL_112;
                  }
                }
                *v27 = 0;
                v30 = 1;
              }
              if ( v25 )
                CoTaskMemFree(v25);
            }
            else
            {
              v30 = 0;
            }
            if ( v30 )
            {
              String1[0] = 0;
              if ( v7 )
              {
                pv = 0LL;
                v31 = SHGetPathFromIDListAlloc((struct _ITEMIDLIST_RELATIVE *)v7);
                v32 = pv;
                if ( v31 >= 0 )
                  v31 = StringCchCopyW(String1, 0x104uLL, (const unsigned __int16 *)pv);
                v33 = v31 >= 0;
                if ( v32 )
                  CoTaskMemFree(v32);
                if ( v33 && (unsigned int)PathComparePaths(String2, String1) == 2 )
                {
LABEL_113:
                  i = v9;
                  v8 = v10;
                  v78 = v10;
                }
              }
            }
            --v9;
          }
          while ( v9 >= 0 );
          v6 = i;
        }
        if ( v8 )
        {
LABEL_117:
          v71 = (const struct _ITEMIDLIST_ABSOLUTE *)*v8;
          if ( ILFindHiddenIDOn(*v8, 3203334188LL) )
          {
            memset_0(pszPath, 0, 0x208uLL);
            CPinList::_GetBackupShortcutToDelete(v72, a2, v71, pszPath);
            DSA_DeleteItem(*(HDSA *)v3, v6);
            if ( pszPath[0] )
            {
              SHRemoveLocalizedName(pszPath);
              DeleteFileW(pszPath);
            }
          }
          goto LABEL_81;
        }
      }
      lpString2 = 0LL;
      ppv = 0LL;
      if ( !v7 )
        goto LABEL_115;
      if ( !v7->mkid.cb )
        goto LABEL_115;
      ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(v7);
      HiddenID = ILFindFirstHiddenID(ID);
      v37 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v36 + *v36);
      if ( !HiddenID )
        goto LABEL_115;
      while ( 1 )
      {
        v38 = v8;
        if ( *((_DWORD *)HiddenID + 1) == -1091633123 )
          break;
        HiddenID = ILNextHidden(HiddenID, v37);
        if ( !HiddenID )
          goto LABEL_115;
      }
      if ( *((_WORD *)HiddenID + 4) != 2 )
        goto LABEL_115;
      v39 = (char *)HiddenID + 10;
      v40 = 2 * ualstrlenW((char *)HiddenID + 10) + 2;
      v41 = (const WCHAR *)CoTaskMemAlloc(v40);
      lpString2 = v41;
      if ( !v41 )
        break;
      v42 = 0LL;
      if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
      {
        v42 = ((__int64 (__fastcall *)(LPMALLOC, const WCHAR *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v41);
        ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
      }
      memset_0((void *)lpString2, 0, v42);
      memcpy_0((void *)lpString2, v39, v40);
      v79 = (const ITEMIDLIST **)v38;
LABEL_54:
      v43 = (WCHAR *)lpString2;
      if ( lpString2 )
      {
        v44 = 0LL;
        v79 = 0LL;
        if ( *(_QWORD *)v3 )
        {
          v45 = **(_DWORD **)v3 - 1;
          if ( v45 >= 0 )
          {
            do
            {
              v46 = (const ITEMIDLIST **)DSA_GetItemPtr(*(HDSA *)v3, v45);
              v47 = *v46;
              if ( *v46 )
              {
                if ( v47->mkid.cb )
                {
                  v48 = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(v47);
                  v49 = ILFindFirstHiddenID(v48);
                  v51 = (unsigned __int64)v50 + *v50;
                  if ( v49 )
                  {
                    while ( 1 )
                    {
                      v52 = (unsigned __int16 *)((char *)v49 + 8);
                      if ( *((_DWORD *)v49 + 1) == -1091633123 )
                        break;
                      v53 = 0LL;
                      if ( (unsigned __int64)v52 > v51
                        || (v54 = (unsigned __int16 *)((char *)v49 + *(unsigned __int16 *)v49),
                            (unsigned __int64)v54 > v51)
                        || (v53 = (const struct _HIDDENITEMID *)((char *)v49 + *(unsigned __int16 *)v49),
                            v54 != (unsigned __int16 *)v51)
                        && (unsigned __int64)(v54 + 4) <= v51
                        && HIWORD(*((_DWORD *)v54 + 1)) == 0xBEEF
                        && (unsigned __int64)v54 + *v54 <= v51
                        && v54 >= v52 )
                      {
                        v49 = v53;
                        if ( v53 )
                          continue;
                      }
                      goto LABEL_76;
                    }
                    if ( *v52 == 2 )
                    {
                      v55 = (char *)v49 + 10;
                      v56 = 2 * ualstrlenW((char *)v49 + 10) + 2;
                      v57 = CoTaskMemAlloc(v56);
                      if ( v57 )
                      {
                        if ( CoGetMalloc(1u, &v87) >= 0 )
                        {
                          v44 = ((__int64 (__fastcall *)(LPMALLOC, void *))v87->lpVtbl[2].QueryInterface)(v87, v57);
                          ((void (__fastcall *)(LPMALLOC))v87->lpVtbl->Release)(v87);
                        }
                        memset_0(v57, 0, v44);
                        memcpy_0(v57, v55, v56);
                        v44 = 0LL;
                        v58 = CompareStringOrdinal((LPCWCH)v57, -1, v43, -1, 1) == 2;
                        CoTaskMemFree(v57);
                        if ( v58 )
                        {
                          i = v45;
                          v79 = v46;
                        }
                      }
                    }
                  }
                }
              }
LABEL_76:
              --v45;
              v3 = this;
            }
            while ( v45 >= 0 );
            v43 = (WCHAR *)lpString2;
          }
        }
      }
      v59 = ppv;
      ppv = 0LL;
      if ( v59 )
      {
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v59 + 16LL))(v59);
        v43 = (WCHAR *)lpString2;
      }
      CoTaskMemFree(v43);
      v8 = (const void **)v79;
      v7 = (ITEMIDLIST *)Src;
      v6 = i;
      if ( v79 )
        goto LABEL_117;
LABEL_81:
      v60 = 0LL;
      if ( v7 )
      {
        v61 = v7;
        v62 = 2;
        do
        {
          v63 = v61->mkid.cb;
          if ( !(_WORD)v63 )
            break;
          v62 += v63;
          v61 = (ITEMIDLIST *)((char *)v61 + v63);
        }
        while ( v61 );
        v64 = v62;
        v60 = CoTaskMemAlloc(v62);
        if ( v60 )
        {
          v65 = 0LL;
          if ( CoGetMalloc(1u, &v88) >= 0 )
          {
            v65 = ((__int64 (__fastcall *)(LPMALLOC, void *))v88->lpVtbl[2].QueryInterface)(v88, v60);
            ((void (__fastcall *)(LPMALLOC))v88->lpVtbl->Release)(v88);
          }
          memset_0(v60, 0, v65);
          memcpy_0(v60, v7, v64);
        }
      }
      pitem = v60;
      v91 = 0LL;
      v92 = 0LL;
      if ( !v60 )
        goto LABEL_121;
      if ( DSA_InsertItem(*(HDSA *)v3, 0x7FFFFFFF, &pitem) < 0 )
      {
        CoTaskMemFree(pitem);
LABEL_121:
        CoTaskMemFree((LPVOID)pidl);
        ((void (__fastcall *)(struct IEnumFullIDList *))v85->lpVtbl->Release)(v85);
        return -2147024882;
      }
      CoTaskMemFree((LPVOID)pidl);
    }
    v8 = v38;
    v7 = (ITEMIDLIST *)Src;
LABEL_115:
    v79 = (const ITEMIDLIST **)v8;
    if ( CoCreateInstance(
           &CLSID_StartMenuCacheAndAppResolver,
           0LL,
           3u,
           &GUID_de25675a_72de_44b4_9373_05170450c140,
           &ppv) >= 0 )
    {
      GetAppIDFromIDList((__int64)ppv, v7, (unsigned __int16 **)&lpString2, 0LL);
      v79 = (const ITEMIDLIST **)v8;
    }
    goto LABEL_54;
  }
  return result;
}
