/*
 * XREFs of CreateSearchOnAnyFolder @ 0x18064FDE4
 * Callers:
 *     ?_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18037B054 (-_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_IT.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180029980 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     SHCreateItemFromIDList @ 0x1800A4FE0 (SHCreateItemFromIDList.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800E2DE4 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     FolderMustForceFullText @ 0x1801DCF6E (FolderMustForceFullText.c)
 *     ??$SafeRelease@UIScope@@@@YAXPEAPEAUIScope@@@Z @ 0x18027A9FC (--$SafeRelease@UIScope@@@@YAXPEAPEAUIScope@@@Z.c)
 *     ?GetSearchOptionValue@@YAHK@Z @ 0x18028BFF0 (-GetSearchOptionValue@@YAHK@Z.c)
 *     ?SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18028D820 (-SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z @ 0x180298858 (-CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z.c)
 *     ?AdjustFolderType@@YAXAEBU_GUID@@PEBGHPEAU1@@Z @ 0x1802E0560 (-AdjustFolderType@@YAXAEBU_GUID@@PEBGHPEAU1@@Z.c)
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x1802E08D0 (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?GetScopeForSearch@@YAJPEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@@Z @ 0x1803221D0 (-GetScopeForSearch@@YAJPEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@@Z.c)
 *     ?GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z @ 0x18036E784 (-GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z.c)
 *     AppendFolderFiltersToIDList @ 0x18064FD14 (AppendFolderFiltersToIDList.c)
 *     IsAdvancedQuerySyntaxLocation @ 0x180650150 (IsAdvancedQuerySyntaxLocation.c)
 */

__int64 __fastcall CreateSearchOnAnyFolder(
        struct _ITEMIDLIST_ABSOLUTE *Src,
        struct _GUID *a2,
        const GUID *a3,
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
  int appended; // eax
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID v23; // [rsp+38h] [rbp-C8h] BYREF
  struct IUnknown *v24; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+58h] [rbp-A8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v29[8]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *v30; // [rsp+78h] [rbp-88h] BYREF
  struct _GUID v31; // [rsp+80h] [rbp-80h] BYREF
  int v32; // [rsp+90h] [rbp-70h]
  int v33; // [rsp+9Ch] [rbp-64h]
  int v34; // [rsp+A0h] [rbp-60h]
  int v35; // [rsp+C4h] [rbp-3Ch]
  const GUID *v36; // [rsp+C8h] [rbp-38h]
  void *v37; // [rsp+E8h] [rbp-18h] BYREF
  struct IScope *v38[6]; // [rsp+F0h] [rbp-10h] BYREF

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
                          &v25);
      if ( NonFilteredRoot >= 0 )
      {
        (**(void (__fastcall ***)(__int64, GUID *, struct IUnknown **))v25)(
          v25,
          &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
          &v24);
        memset_0(v29, 0, 0xB0uLL);
        MustForceFullText = FolderMustForceFullText(v24);
        v13 = v32;
        if ( MustForceFullText )
          v13 = 2;
        v32 = v13;
        if ( !(unsigned int)IsAdvancedQuerySyntaxLocation(v25) )
          v32 |= 0x20u;
        v33 = -1;
        v34 = -1;
        SearchOptionValue = GetSearchOptionValue(3u);
        NonFilteredRoot = GetScopeForSearch((__int64)ppv, a4, (unsigned int)(SearchOptionValue != 0) + 32, v38);
        if ( NonFilteredRoot >= 0 )
        {
          NonFilteredRoot = GetSearchFolderName(hInstance, v15, v38[0], 0LL, &v30);
          if ( NonFilteredRoot >= 0 )
          {
            AdjustFolderType(a2, v16, v17, &v31);
            if ( !(unsigned int)operator==(a3, &PKEY_Null.fmtid) )
            {
              v35 = 1;
              v36 = a3;
            }
            NonFilteredRoot = SHCreateSingleKindList(v19, v18, &v37);
            if ( NonFilteredRoot >= 0 )
            {
              NonFilteredRoot = CoCreateInstance(
                                  &GUID_6e682784_1eca_4cf2_988d_96b6e89e9a4d,
                                  0LL,
                                  1u,
                                  &GUID_c0a6c367_c264_4385_a704_9088bdc3640e,
                                  &v23);
              if ( NonFilteredRoot >= 0 )
              {
                NonFilteredRoot = (*(__int64 (__fastcall **)(LPVOID, _BYTE *, GUID *, __int64 *))(*(_QWORD *)v23 + 24LL))(
                                    v23,
                                    v29,
                                    &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
                                    &v27);
                if ( NonFilteredRoot >= 0 )
                {
                  NonFilteredRoot = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, LPVOID *))(*(_QWORD *)v23 + 40LL))(
                                      v23,
                                      v27,
                                      0LL,
                                      &pv);
                  if ( NonFilteredRoot >= 0 )
                  {
                    if ( v24 )
                      appended = CloneChildFilters(Src, (const struct _ITEMIDLIST_ABSOLUTE *)pv, a7);
                    else
                      appended = AppendFolderFiltersToIDList(
                                   (const ITEMIDLIST *)Src,
                                   (const ITEMIDLIST *)pv,
                                   (struct _ITEMIDLIST_ABSOLUTE **)a7);
                    NonFilteredRoot = appended;
                    CoTaskMemFree(pv);
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
                }
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v23 + 16LL))(v23);
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)v37 + 16LL))(v37);
            }
            CoTaskMemFree(v30);
          }
          SafeRelease<IScope>((__int64 *)v38);
        }
        SafeRelease<IShellFolder3>((__int64 *)&v24);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return (unsigned int)NonFilteredRoot;
}
