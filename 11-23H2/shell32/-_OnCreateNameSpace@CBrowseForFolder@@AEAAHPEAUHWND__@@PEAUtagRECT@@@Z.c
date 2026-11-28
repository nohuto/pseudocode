/*
 * XREFs of ?_OnCreateNameSpace@CBrowseForFolder@@AEAAHPEAUHWND__@@PEAUtagRECT@@@Z @ 0x180345694
 * Callers:
 *     ?_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z @ 0x180345A90 (-_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18003032C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA.c)
 *     SHCreateItemFromIDList @ 0x180091840 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?TranslateCloneOrDefault@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAU1@@Z @ 0x18034314C (-TranslateCloneOrDefault@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAU1@@Z.c)
 *     ?_OnTreeSelectChange@CBrowseForFolder@@AEAAJK@Z @ 0x180346A24 (-_OnTreeSelectChange@CBrowseForFolder@@AEAAJK@Z.c)
 */

_BOOL8 __fastcall CBrowseForFolder::_OnCreateNameSpace(LPVOID *this, HWND a2, struct tagRECT *a3)
{
  _QWORD *v3; // rsi
  HRESULT Instance; // ebx
  LPVOID v8; // rcx
  unsigned int v9; // r14d
  int v10; // eax
  int v11; // r15d
  const struct _ITEMIDLIST_ABSOLUTE *v12; // rcx
  __int64 v13; // r8
  _QWORD *v14; // rax
  IUnknown *ppunk; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-28h] BYREF
  __int64 v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-10h] BYREF

  v3 = this + 4;
  Instance = CoCreateInstance(
               &CLSID_NamespaceTreeControl,
               0LL,
               1u,
               &GUID_028212a3_b627_47e9_8856_c14265554e4f,
               this + 4);
  if ( Instance >= 0 )
  {
    if ( (**(int (__fastcall ***)(_QWORD, GUID *, __int64 *))*v3)(*v3, &GUID_c0a651f5_b48b_11d2_b5ed_006097c686f6, &v18) >= 0 )
    {
      (*(void (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v18 + 24LL))(v18, this);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    if ( (**(int (__fastcall ***)(_QWORD, GUID *, __int64 *))*v3)(*v3, &GUID_536e14ed_11f6_02db_49b8_63d48565d0ce, &v19) >= 0 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
        1u,
        0);
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 24LL))(v19, 17LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    Instance = (*(__int64 (__fastcall **)(_QWORD, HWND, struct tagRECT *, __int64))(*(_QWORD *)*v3 + 24LL))(
                 *v3,
                 a2,
                 a3,
                 268599461LL);
    if ( Instance >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, LPVOID *, char *))(*(_QWORD *)*v3 + 32LL))(*v3, this, (char *)this + 96);
      v8 = this[10];
      v9 = 96;
      v10 = *((_DWORD *)v8 + 10);
      v11 = *((_DWORD *)v8 + 28);
      v12 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)v8 + 1);
      if ( (v10 & 0x4000) == 0 )
        v9 = (v10 & 0x2000 | 0x1000u) >> 7;
      Instance = TranslateCloneOrDefault(v12, (KNOWNFOLDERID *)&FOLDERID_Desktop, (LPITEMIDLIST *)&pidl);
      if ( Instance >= 0 )
      {
        Instance = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk);
        if ( Instance >= 0 )
        {
          v13 = v9;
          LODWORD(v13) = v9 | 0x80;
          if ( !v11 )
            v13 = v9;
          Instance = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, __int64, __int64, _QWORD))(*(_QWORD *)*v3 + 48LL))(
                       *v3,
                       punk,
                       v13,
                       2LL,
                       0LL);
          if ( Instance >= 0 )
          {
            v14 = this[10];
            ppunk = 0LL;
            if ( v14[1] )
              IUnknown_Set(&ppunk, punk);
            else
              SHGetKnownFolderItem(
                &FOLDERID_UsersFiles,
                KF_FLAG_DEFAULT,
                0LL,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (void **)&ppunk);
            if ( ppunk )
            {
              (*(void (__fastcall **)(_QWORD, IUnknown *, __int64))(*(_QWORD *)*v3 + 88LL))(*v3, ppunk, 1LL);
              ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
            }
            CBrowseForFolder::_OnTreeSelectChange((CBrowseForFolder *)this, 2u);
          }
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
        CoTaskMemFree((LPVOID)pidl);
      }
    }
  }
  return Instance >= 0;
}
