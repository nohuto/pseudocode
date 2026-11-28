/*
 * XREFs of CreateSearchOnAnyFolder @ 0x18059CE64
 * Callers:
 *     ?_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180238A80 (-_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_IT.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800EDF08 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z @ 0x180227C78 (-GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z.c)
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x1802282F0 (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?GetSearchOptionValue@@YAHK@Z @ 0x18022840C (-GetSearchOptionValue@@YAHK@Z.c)
 *     ?SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18024B7C0 (-SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$SafeRelease@UIScope@@@@YAXPEAPEAUIScope@@@Z @ 0x180255418 (--$SafeRelease@UIScope@@@@YAXPEAPEAUIScope@@@Z.c)
 *     ?CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z @ 0x180255F74 (-CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z.c)
 *     ?AdjustFolderType@@YAXAEBU_GUID@@PEBGHPEAU1@@Z @ 0x180291E50 (-AdjustFolderType@@YAXAEBU_GUID@@PEBGHPEAU1@@Z.c)
 *     ?GetScopeForSearch@@YAJPEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@@Z @ 0x1802C8FE0 (-GetScopeForSearch@@YAJPEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@@Z.c)
 *     AppendFolderFiltersToIDList @ 0x18059CD94 (AppendFolderFiltersToIDList.c)
 *     FolderMustForceFullText @ 0x18059D1E0 (FolderMustForceFullText.c)
 *     IsAdvancedQuerySyntaxLocation @ 0x18059D260 (IsAdvancedQuerySyntaxLocation.c)
 */

__int64 __fastcall CreateSearchOnAnyFolder(
        struct _ITEMIDLIST_ABSOLUTE *Src,
        struct _GUID *a2,
        __int64 a3,
        unsigned int a4,
        HINSTANCE hInstance,
        int a6,
        ITEMIDLIST **a7)
{
  int NonFilteredRoot; // ebx
  int MustForceFullText; // eax
  int v13; // ecx
  int SearchOptionValue; // eax
  __int64 v15; // rdx
  const unsigned __int16 *v16; // rdx
  __int64 v17; // r8
  const struct _GUID *v18; // rdx
  const unsigned __int16 *v19; // rcx
  __int64 v20; // rax
  int appended; // eax
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID v24; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v25; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+58h] [rbp-A8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v30[8]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *v31; // [rsp+78h] [rbp-88h] BYREF
  struct _GUID v32; // [rsp+80h] [rbp-80h] BYREF
  int v33; // [rsp+90h] [rbp-70h]
  int v34; // [rsp+9Ch] [rbp-64h]
  int v35; // [rsp+A0h] [rbp-60h]
  int v36; // [rsp+C4h] [rbp-3Ch]
  __int64 v37; // [rsp+C8h] [rbp-38h]
  void *v38; // [rsp+E8h] [rbp-18h] BYREF
  struct IScope *v39[6]; // [rsp+F0h] [rbp-10h] BYREF

  *a7 = 0LL;
  NonFilteredRoot = GetNonFilteredRoot(Src, 1, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
  if ( NonFilteredRoot >= 0 )
  {
    NonFilteredRoot = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( NonFilteredRoot >= 0 )
    {
      NonFilteredRoot = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                          ppv,
                          0LL,
                          &BHID_SFObject,
                          &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                          &v26);
      if ( NonFilteredRoot >= 0 )
      {
        (**(void (__fastcall ***)(__int64, GUID *, __int64 *))v26)(
          v26,
          &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
          &v25);
        memset_0(v30, 0, 0xB0uLL);
        MustForceFullText = FolderMustForceFullText(v25);
        v13 = v33;
        if ( MustForceFullText )
          v13 = 2;
        v33 = v13;
        if ( !(unsigned int)IsAdvancedQuerySyntaxLocation(v26) )
          v33 |= 0x20u;
        v34 = -1;
        v35 = -1;
        SearchOptionValue = GetSearchOptionValue(3u);
        NonFilteredRoot = GetScopeForSearch((__int64)ppv, a4, (unsigned int)(SearchOptionValue != 0) + 32, v39);
        if ( NonFilteredRoot >= 0 )
        {
          NonFilteredRoot = GetSearchFolderName(hInstance, v15, v39[0], 0LL, &v31);
          if ( NonFilteredRoot >= 0 )
          {
            AdjustFolderType(a2, v16, v17, &v32);
            if ( *(_DWORD *)(a3 + 16) )
              goto LABEL_14;
            v20 = *(_QWORD *)a3 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
            if ( *(_QWORD *)a3 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
              v20 = *(_QWORD *)(a3 + 8) - *(_QWORD *)PKEY_Null.fmtid.Data4;
            if ( v20 )
            {
LABEL_14:
              v36 = 1;
              v37 = a3;
            }
            NonFilteredRoot = SHCreateSingleKindList(v19, v18, &v38);
            if ( NonFilteredRoot >= 0 )
            {
              NonFilteredRoot = CoCreateInstance(
                                  &GUID_6e682784_1eca_4cf2_988d_96b6e89e9a4d,
                                  0LL,
                                  1u,
                                  &GUID_c0a6c367_c264_4385_a704_9088bdc3640e,
                                  &v24);
              if ( NonFilteredRoot >= 0 )
              {
                NonFilteredRoot = (*(__int64 (__fastcall **)(LPVOID, _BYTE *, GUID *, __int64 *))(*(_QWORD *)v24 + 24LL))(
                                    v24,
                                    v30,
                                    &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
                                    &v28);
                if ( NonFilteredRoot >= 0 )
                {
                  NonFilteredRoot = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, LPVOID *))(*(_QWORD *)v24 + 40LL))(
                                      v24,
                                      v28,
                                      0LL,
                                      &pv);
                  if ( NonFilteredRoot >= 0 )
                  {
                    if ( v25 )
                      appended = CloneChildFilters(Src, (const struct _ITEMIDLIST_ABSOLUTE *)pv, a7);
                    else
                      appended = AppendFolderFiltersToIDList(
                                   (const ITEMIDLIST *)Src,
                                   (const ITEMIDLIST *)pv,
                                   (struct _ITEMIDLIST_ABSOLUTE **)a7);
                    NonFilteredRoot = appended;
                    CoTaskMemFree(pv);
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
                }
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v24 + 16LL))(v24);
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)v38 + 16LL))(v38);
            }
            CoTaskMemFree(v31);
          }
          SafeRelease<IScope>((__int64 *)v39);
        }
        SafeRelease<IShellFolder3>(&v25);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return (unsigned int)NonFilteredRoot;
}
