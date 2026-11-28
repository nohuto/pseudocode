/*
 * XREFs of ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18008E500
 * Callers:
 *     ?IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180003BA0 (-IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180031130 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800B45E0 (-GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x1800CE8B0 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z.c)
 *     ?GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1804FB550 (-GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x1804FC598 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z @ 0x1804FE130 (-PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z.c)
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x1804FF070 (-Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z.c)
 * Callees:
 *     _GetAppIDFromIDList @ 0x180003F98 (_GetAppIDFromIDList.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIShellLinkW@@@@YAXPEAPEAUIShellLinkW@@@Z @ 0x180030B28 (--$SafeRelease@UIShellLinkW@@@@YAXPEAPEAUIShellLinkW@@@Z.c)
 *     ?EnumAllObjects@CPinnedList@@QEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x18007E594 (-EnumAllObjects@CPinnedList@@QEAAJPEAPEAUIEnumFullIDList@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180080F3C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QEAAX_.c)
 *     DSA_Create @ 0x1800863F4 (DSA_Create.c)
 *     ILFindLastID @ 0x18008BD80 (ILFindLastID.c)
 *     SHGetPathFromIDListAlloc @ 0x18008BFD0 (SHGetPathFromIDListAlloc.c)
 *     ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18008EDB0 (-ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18008EE08 (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A06A0 (DSA_InsertItem.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathComparePaths @ 0x1800B9900 (PathComparePaths.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800D62C0 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     DSA_DeleteItem @ 0x1800DA37C (DSA_DeleteItem.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     memcmp_0 @ 0x1801346FF (memcmp_0.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     SHRemoveLocalizedName @ 0x180276B10 (SHRemoveLocalizedName.c)
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x180501138 (-_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CPinList::Load(CPinList *this, struct CPinnedList *a2)
{
  CPinList *v3; // r13
  HDSA v4; // rax
  __int64 result; // rax
  ITEMIDLIST *v6; // r12
  const struct _ITEMIDLIST_ABSOLUTE **v7; // r15
  int m; // r14d
  const void **v9; // r13
  ITEMIDLIST *v10; // rdi
  int v11; // ebx
  __int64 v12; // rsi
  __int64 v13; // rbx
  ITEMIDLIST *v14; // rcx
  int v15; // r11d
  unsigned int v16; // r10d
  __int64 cb; // rdx
  ITEMIDLIST *v18; // rcx
  int v19; // r9d
  int v20; // r8d
  __int64 v21; // rdx
  struct _ITEMIDLIST_RELATIVE *v22; // rcx
  int v23; // eax
  void *v24; // rcx
  __int64 v25; // r8
  WCHAR *v26; // rax
  signed __int64 v27; // r9
  WCHAR v28; // dx
  int v29; // ebx
  int v30; // edi
  void *v31; // rbx
  int v32; // edi
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  const struct _HIDDENITEMID *HiddenID; // rax
  unsigned __int16 *v35; // r10
  const struct _ITEMIDLIST_RELATIVE *v36; // r10
  const struct _ITEMIDLIST_ABSOLUTE **v37; // rbx
  const void *v38; // r14
  SIZE_T v39; // r15
  const WCHAR *v40; // rsi
  size_t v41; // r12
  WCHAR *v42; // rsi
  size_t v43; // r12
  int n; // ebx
  const ITEMIDLIST **v45; // r13
  const ITEMIDLIST *v46; // rcx
  const struct _ITEMIDLIST_RELATIVE *v47; // rax
  const struct _HIDDENITEMID *v48; // rax
  unsigned __int16 *v49; // r10
  const struct _ITEMIDLIST_RELATIVE *v50; // r10
  const void *v51; // r14
  SIZE_T v52; // r15
  void *v53; // rdi
  LPVOID v54; // rcx
  size_t v55; // rsi
  void *v56; // rbx
  ITEMIDLIST *v57; // rdx
  unsigned int v58; // r8d
  __int64 v59; // rcx
  size_t v60; // rdi
  __int64 v61; // rax
  int j; // ebx
  struct _DSA *v63; // rcx
  int v64; // eax
  _DWORD *ItemPtr; // rdi
  const struct _ITEMIDLIST_ABSOLUTE *v66; // rbx
  CPinList *v67; // rcx
  int k; // ebx
  struct _DSA *v69; // rcx
  int v70; // eax
  PVOID v71; // rax
  int i; // [rsp+30h] [rbp-D0h]
  LPCITEMIDLIST v75; // [rsp+48h] [rbp-B8h]
  LPCWCH lpString2; // [rsp+50h] [rbp-B0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+58h] [rbp-A8h] BYREF
  struct IEnumFullIDList *v78; // [rsp+60h] [rbp-A0h] BYREF
  LPMALLOC ppMalloc; // [rsp+68h] [rbp-98h] BYREF
  LPMALLOC v80; // [rsp+70h] [rbp-90h] BYREF
  LPMALLOC v81; // [rsp+78h] [rbp-88h] BYREF
  __int64 v82; // [rsp+80h] [rbp-80h] BYREF
  LPVOID pitem; // [rsp+88h] [rbp-78h] BYREF
  __int128 v84; // [rsp+90h] [rbp-70h]
  __int64 v85; // [rsp+A0h] [rbp-60h]
  LPVOID pv; // [rsp+A8h] [rbp-58h] BYREF
  LPVOID ppv; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v88; // [rsp+B8h] [rbp-48h] BYREF
  WCHAR pszPath[264]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR String2[264]; // [rsp+2D0h] [rbp+1D0h] BYREF
  WCHAR String1[264]; // [rsp+4E0h] [rbp+3E0h] BYREF

  v3 = this;
  v4 = DSA_Create(32, 4);
  *(_QWORD *)v3 = v4;
  if ( !v4 )
    return 2147942414LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
    1u);
  result = CPinnedList::EnumAllObjects(a2, &v78);
  if ( (int)result >= 0 )
  {
    while ( 1 )
    {
      if ( ((unsigned int (__fastcall *)(struct IEnumFullIDList *, __int64, LPCITEMIDLIST *))v78->lpVtbl->Next)(
             v78,
             1LL,
             &pidl) )
      {
        ((void (__fastcall *)(struct IEnumFullIDList *))v78->lpVtbl->Release)(v78);
        v61 = (*(__int64 (__fastcall **)(struct CPinnedList *, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, 0LL);
        *((_QWORD *)v3 + 1) = v61;
        if ( v61 )
        {
          for ( j = 0; ; ++j )
          {
            v63 = *(struct _DSA **)v3;
            v64 = *(_QWORD *)v3 ? *(_DWORD *)v63 : 0;
            if ( j >= v64 )
              break;
            ItemPtr = DSA_GetItemPtr(v63, j);
            ppv = 0LL;
            if ( IStream_Read(*((IStream **)v3 + 1), &ppv, 4u) < 0
              || (*(int (__fastcall **)(_QWORD, _QWORD, __int64, _DWORD *))(**((_QWORD **)v3 + 1) + 40LL))(
                   *((_QWORD *)v3 + 1),
                   0LL,
                   1LL,
                   ItemPtr + 4) < 0
              || (*(int (__fastcall **)(_QWORD, LPVOID, __int64))(**((_QWORD **)v3 + 1) + 40LL))(
                   *((_QWORD *)v3 + 1),
                   ppv,
                   1LL) < 0 )
            {
              goto LABEL_118;
            }
            ItemPtr[6] = (_DWORD)ppv;
          }
        }
        else
        {
LABEL_118:
          for ( k = 0; ; ++k )
          {
            v69 = *(struct _DSA **)v3;
            v70 = *(_QWORD *)v3 ? *(_DWORD *)v69 : 0;
            if ( k >= v70 )
              break;
            v71 = DSA_GetItemPtr(v69, k);
            *((_DWORD *)v71 + 6) = 0;
            SafeRelease<IShellLinkW>((__int64 *)v71 + 1);
          }
        }
        return 0LL;
      }
      v6 = (ITEMIDLIST *)pidl;
      v75 = pidl;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
        1u);
      v7 = 0LL;
      if ( !*(_QWORD *)v3 )
        break;
      for ( m = **(_DWORD **)v3 - 1; m >= 0; v3 = this )
      {
        v9 = (const void **)DSA_GetItemPtr(*(HDSA *)v3, m);
        v10 = (ITEMIDLIST *)*v9;
        v88 = 0LL;
        v11 = STORAGE_SHGetDesktopFolderWorker(&v88);
        if ( v11 >= 0 )
        {
          v12 = 0x10000000LL;
          v13 = v88;
          if ( v10 == v6 )
          {
            v11 = 0;
          }
          else
          {
            v14 = v10;
            v15 = 0;
            v16 = 0;
            if ( v10 )
            {
              v16 = 2;
              do
              {
                cb = v14->mkid.cb;
                if ( !(_WORD)cb )
                  break;
                v16 += cb;
                ++v15;
                v14 = (ITEMIDLIST *)((char *)v14 + cb);
              }
              while ( v14 );
            }
            v18 = v6;
            v19 = 0;
            v20 = 0;
            if ( v6 )
            {
              v20 = 2;
              do
              {
                v21 = v18->mkid.cb;
                if ( !(_WORD)v21 )
                  break;
                v20 += v21;
                ++v19;
                v18 = (ITEMIDLIST *)((char *)v18 + v21);
              }
              while ( v18 );
            }
            if ( v15 == v19 && v16 == v20 && !memcmp_0(v10, v6, v16) )
            {
              v11 = 0;
            }
            else
            {
              if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v13)(
                     v13,
                     &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                     &v82) < 0 )
                v12 = 0LL;
              else
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v82 + 16LL))(v82);
              v11 = (*(__int64 (__fastcall **)(__int64, __int64, ITEMIDLIST *, ITEMIDLIST *))(*(_QWORD *)v13 + 56LL))(
                      v13,
                      v12,
                      v10,
                      v6);
            }
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v88);
        if ( !v11 )
          goto LABEL_106;
        v22 = (struct _ITEMIDLIST_RELATIVE *)*v9;
        String2[0] = 0;
        if ( v22 )
        {
          pv = 0LL;
          v23 = SHGetPathFromIDListAlloc(v22, (LPWSTR *)&pv, 2);
          v24 = pv;
          if ( v23 < 0 )
          {
LABEL_105:
            v29 = 0;
          }
          else
          {
            v25 = 260LL;
            v26 = String2;
            v27 = (_BYTE *)pv - (_BYTE *)String2;
            while ( v25 != -2147483386 )
            {
              v28 = *(WCHAR *)((char *)v26 + v27);
              if ( !v28 )
                break;
              *v26++ = v28;
              if ( !--v25 )
              {
                *(v26 - 1) = 0;
                goto LABEL_105;
              }
            }
            *v26 = 0;
            v29 = 1;
          }
          if ( v24 )
            CoTaskMemFree(v24);
        }
        else
        {
          v29 = 0;
        }
        if ( v29 )
        {
          String1[0] = 0;
          if ( v6 )
          {
            pv = 0LL;
            v30 = SHGetPathFromIDListAlloc((struct _ITEMIDLIST_RELATIVE *)v6, (LPWSTR *)&pv, 2);
            v31 = pv;
            if ( v30 >= 0 )
              v30 = StringCchCopyW(String1, 0x104uLL, (const unsigned __int16 *)pv);
            v32 = ~v30;
            if ( v31 )
              CoTaskMemFree(v31);
            if ( v32 < 0 && (unsigned int)PathComparePaths(String2, String1) == 2 )
            {
LABEL_106:
              i = m;
              v7 = (const struct _ITEMIDLIST_ABSOLUTE **)v9;
            }
          }
        }
        --m;
      }
      if ( !v7 )
        break;
LABEL_72:
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
        1u);
      if ( v7 && (v66 = *v7, ILFindHiddenIDOn(*v7, 3203334188LL)) )
      {
        memset_0(pszPath, 0, 0x208uLL);
        CPinList::_GetBackupShortcutToDelete(v67, a2, v66, pszPath);
        DSA_DeleteItem(*(HDSA *)v3, i);
        v55 = 0LL;
        if ( pszPath[0] )
        {
          SHRemoveLocalizedName(pszPath);
          DeleteFileW(pszPath);
        }
      }
      else
      {
        v55 = 0LL;
      }
      v56 = 0LL;
      if ( v6 )
      {
        v57 = v6;
        v58 = 2;
        do
        {
          v59 = v57->mkid.cb;
          if ( !(_WORD)v59 )
            break;
          v58 += v59;
          v57 = (ITEMIDLIST *)((char *)v57 + v59);
        }
        while ( v57 );
        v60 = v58;
        v56 = CoTaskMemAlloc(v58);
        if ( v56 )
        {
          if ( CoGetMalloc(1u, &v81) >= 0 )
          {
            v55 = ((__int64 (__fastcall *)(LPMALLOC, void *))v81->lpVtbl[2].QueryInterface)(v81, v56);
            ((void (__fastcall *)(LPMALLOC))v81->lpVtbl->Release)(v81);
          }
          memset_0(v56, 0, v55);
          memcpy_0(v56, v6, v60);
        }
      }
      pitem = v56;
      v84 = 0LL;
      v85 = 0LL;
      if ( !v56 )
        goto LABEL_115;
      if ( DSA_InsertItem(*(HDSA *)v3, 0x7FFFFFFF, &pitem) < 0 )
      {
        CoTaskMemFree(pitem);
LABEL_115:
        CoTaskMemFree((LPVOID)pidl);
        ((void (__fastcall *)(struct IEnumFullIDList *))v78->lpVtbl->Release)(v78);
        return 2147942414LL;
      }
      CoTaskMemFree((LPVOID)pidl);
    }
    lpString2 = 0LL;
    ppv = 0LL;
    if ( v6 )
    {
      if ( v6->mkid.cb )
      {
        ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(v6);
        HiddenID = ILFindFirstHiddenID(ID);
        v36 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v35 + *v35);
        if ( HiddenID )
        {
          while ( 1 )
          {
            v37 = v7;
            if ( *((_DWORD *)HiddenID + 1) == -1091633123 )
              break;
            HiddenID = ILNextHidden(HiddenID, v36);
            if ( !HiddenID )
              goto LABEL_108;
          }
          if ( *((_WORD *)HiddenID + 4) == 2 )
          {
            v38 = (char *)HiddenID + 10;
            v39 = 2 * ualstrlenW((char *)HiddenID + 10) + 2;
            v40 = (const WCHAR *)CoTaskMemAlloc(v39);
            lpString2 = v40;
            if ( v40 )
            {
              v41 = 0LL;
              if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
              {
                v41 = ((__int64 (__fastcall *)(LPMALLOC, const WCHAR *))ppMalloc->lpVtbl[2].QueryInterface)(
                        ppMalloc,
                        v40);
                ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
              }
              memset_0((void *)lpString2, 0, v41);
              memcpy_0((void *)lpString2, v38, v39);
              v7 = v37;
              goto LABEL_51;
            }
            v7 = v37;
          }
        }
      }
    }
LABEL_108:
    if ( CoCreateInstance(
           &CLSID_StartMenuCacheAndAppResolver,
           0LL,
           3u,
           &GUID_de25675a_72de_44b4_9373_05170450c140,
           &ppv) >= 0 )
      GetAppIDFromIDList((__int64)ppv, v6, (unsigned __int16 **)&lpString2, 0LL);
LABEL_51:
    v42 = (WCHAR *)lpString2;
    if ( lpString2 )
    {
      v43 = 0LL;
      v7 = 0LL;
      pv = 0LL;
      if ( *(_QWORD *)v3 )
      {
        for ( n = **(_DWORD **)v3 - 1; n >= 0; v3 = this )
        {
          v45 = (const ITEMIDLIST **)DSA_GetItemPtr(*(HDSA *)v3, n);
          v46 = *v45;
          if ( *v45 )
          {
            if ( v46->mkid.cb )
            {
              v47 = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(v46);
              v48 = ILFindFirstHiddenID(v47);
              v50 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v49 + *v49);
              if ( v48 )
              {
                while ( *((_DWORD *)v48 + 1) != -1091633123 )
                {
                  v48 = ILNextHidden(v48, v50);
                  if ( !v48 )
                    goto LABEL_66;
                }
                if ( *((_WORD *)v48 + 4) == 2 )
                {
                  v51 = (char *)v48 + 10;
                  v52 = 2 * ualstrlenW((char *)v48 + 10) + 2;
                  v53 = CoTaskMemAlloc(v52);
                  if ( v53 )
                  {
                    if ( CoGetMalloc(1u, &v80) >= 0 )
                    {
                      v43 = ((__int64 (__fastcall *)(LPMALLOC, void *))v80->lpVtbl[2].QueryInterface)(v80, v53);
                      ((void (__fastcall *)(LPMALLOC))v80->lpVtbl->Release)(v80);
                    }
                    memset_0(v53, 0, v43);
                    memcpy_0(v53, v51, v52);
                    if ( CompareStringOrdinal((LPCWCH)v53, -1, v42, -1, 1) == 2 )
                    {
                      CoTaskMemFree(v53);
                      i = n;
                      v7 = (const struct _ITEMIDLIST_ABSOLUTE **)v45;
                      pv = v45;
                      v43 = 0LL;
                      goto LABEL_67;
                    }
                    CoTaskMemFree(v53);
                    v43 = 0LL;
                  }
                }
              }
            }
          }
LABEL_66:
          v7 = (const struct _ITEMIDLIST_ABSOLUTE **)pv;
LABEL_67:
          --n;
        }
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
        1u);
      v42 = (WCHAR *)lpString2;
    }
    v54 = ppv;
    ppv = 0LL;
    if ( v54 )
    {
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v54 + 16LL))(v54);
      v42 = (WCHAR *)lpString2;
    }
    CoTaskMemFree(v42);
    v6 = (ITEMIDLIST *)v75;
    goto LABEL_72;
  }
  return result;
}
