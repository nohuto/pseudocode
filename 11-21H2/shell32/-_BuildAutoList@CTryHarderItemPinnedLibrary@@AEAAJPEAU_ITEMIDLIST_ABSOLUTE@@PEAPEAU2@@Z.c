/*
 * XREFs of ?_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180299670
 * Callers:
 *     ?OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z @ 0x1802988F0 (-OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800D62C0 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x1802282F0 (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18024B7C0 (-SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z @ 0x180255F74 (-CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z.c)
 *     ?AdjustFolderType@@YAXAEBU_GUID@@PEBGHPEAU1@@Z @ 0x180291E50 (-AdjustFolderType@@YAXAEBU_GUID@@PEBGHPEAU1@@Z.c)
 *     DoesItemSupportAQS @ 0x180596C08 (DoesItemSupportAQS.c)
 */

__int64 __fastcall CTryHarderItemPinnedLibrary::_BuildAutoList(
        CTryHarderItemPinnedLibrary *this,
        struct _ITEMIDLIST_ABSOLUTE *a2,
        ITEMIDLIST **a3)
{
  int SearchFolderName; // ebx
  int v7; // eax
  int v8; // ecx
  __int64 v9; // rcx
  const unsigned __int16 *v10; // rdx
  __int64 v11; // r8
  unsigned __int16 *v12; // rax
  unsigned __int16 *v13; // rax
  __int64 v14; // rdx
  const struct _GUID *v15; // rdx
  const unsigned __int16 *v16; // rcx
  LPVOID v18; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v23[8]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v24; // [rsp+68h] [rbp-98h] BYREF
  struct _GUID v25; // [rsp+70h] [rbp-90h] BYREF
  int v26; // [rsp+80h] [rbp-80h]
  int v27; // [rsp+8Ch] [rbp-74h]
  int v28; // [rsp+90h] [rbp-70h]
  void *v29; // [rsp+D8h] [rbp-28h] BYREF
  struct IScope *v30; // [rsp+E0h] [rbp-20h] BYREF
  struct _GUID v31; // [rsp+110h] [rbp+10h] BYREF

  *a3 = 0LL;
  SearchFolderName = CoCreateInstance(
                       &GUID_6746c347_576b_4f73_9012_cdfeea251bc4,
                       0LL,
                       1u,
                       &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
                       &ppv);
  if ( SearchFolderName >= 0 )
  {
    memset_0(v23, 0, 0xB0uLL);
    v7 = DoesItemSupportAQS(*((_QWORD *)this + 9));
    v8 = v26;
    if ( !v7 )
      v8 = 32;
    v26 = v8;
    v9 = *((_QWORD *)this + 9);
    v27 = -1;
    v28 = -1;
    v25 = FOLDERTYPEID_GenericSearchResults;
    if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v9 + 24LL))(
           v9,
           0LL,
           &BHID_SFObject,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &v19) >= 0 )
    {
      if ( (**(int (__fastcall ***)(__int64, GUID *, LPVOID *))v19)(
             v19,
             &GUID_053b4a86_0dc9_40a3_b7ed_bc6a2e951f48,
             &v18) >= 0 )
      {
        if ( (*(int (__fastcall **)(LPVOID, struct _GUID *))(*(_QWORD *)v18 + 24LL))(v18, &v31) >= 0 )
          AdjustFolderType(&v31, v10, v11, &v25);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v18 + 16LL))(v18);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    v12 = ILFindHiddenIDOn((unsigned __int16 *)a2, -1091633127);
    if ( v12 )
      *((_DWORD *)v12 + 1) = -1091633152;
    v13 = ILFindHiddenIDOn((unsigned __int16 *)a2, -1091633133);
    if ( v13 )
      *((_DWORD *)v13 + 1) = -1091633152;
    SearchFolderName = STORAGE_SHCreateShellItemArrayFromShellItem(
                         *((_QWORD *)this + 9),
                         &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                         &v21);
    if ( SearchFolderName >= 0 )
    {
      SearchFolderName = (*(__int64 (__fastcall **)(LPVOID, __int64, GUID *, struct IScope **))(*(_QWORD *)ppv + 32LL))(
                           ppv,
                           v21,
                           &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                           &v30);
      if ( SearchFolderName >= 0 )
      {
        SearchFolderName = GetSearchFolderName(g_hinst, v14, v30, 0LL, &v24);
        if ( SearchFolderName >= 0 )
        {
          SearchFolderName = SHCreateSingleKindList(v16, v15, &v29);
          if ( SearchFolderName >= 0 )
          {
            SearchFolderName = CoCreateInstance(
                                 &GUID_6e682784_1eca_4cf2_988d_96b6e89e9a4d,
                                 0LL,
                                 1u,
                                 &GUID_c0a6c367_c264_4385_a704_9088bdc3640e,
                                 &v18);
            if ( SearchFolderName >= 0 )
            {
              SearchFolderName = (*(__int64 (__fastcall **)(LPVOID, _BYTE *, GUID *, struct _GUID *))(*(_QWORD *)v18 + 24LL))(
                                   v18,
                                   v23,
                                   &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
                                   &v31);
              if ( SearchFolderName >= 0 )
              {
                SearchFolderName = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v18 + 40LL))(
                                     v18,
                                     *(_QWORD *)&v31.Data1,
                                     0LL,
                                     &pv);
                if ( SearchFolderName >= 0 )
                {
                  SearchFolderName = CloneChildFilters(a2, (const struct _ITEMIDLIST_ABSOLUTE *)pv, a3);
                  CoTaskMemFree(pv);
                }
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v31.Data1 + 16LL))(*(_QWORD *)&v31.Data1);
              }
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v18 + 16LL))(v18);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v29 + 16LL))(v29);
          }
          CoTaskMemFree(v24);
        }
        (*(void (__fastcall **)(struct IScope *))(*(_QWORD *)v30 + 16LL))(v30);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)SearchFolderName;
}
