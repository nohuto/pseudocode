/*
 * XREFs of ?ShouldSuppressGrouping@@YAHPEAUITopViewDescription@@PEAUIShellItem@@@Z @ 0x1802534CC
 * Callers:
 *     ?TopViewDescription_GetGroupByProperty@@YAJPEAUITopViewDescription@@PEAUIShellItem@@PEAU_tagpropertykey@@PEAH@Z @ 0x180253768 (-TopViewDescription_GetGroupByProperty@@YAJPEAUITopViewDescription@@PEAUIShellItem@@PEAU_tagprop.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x1800C1B90 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetBoolean@PEBG@?$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QEBAJPEBGPEA_N@Z @ 0x180250DA0 (--$GetBoolean@PEBG@-$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QEBAJPEBGPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
_BOOL8 __fastcall ShouldSuppressGrouping(struct ITopViewDescription *a1, struct IShellItem *a2)
{
  BOOL v4; // edi
  __int64 v5; // rax
  __int64 v6; // rax
  int (__fastcall *v7)(__int64, _QWORD, GUID *, __int64 *); // rbx
  __int64 v8; // rdx
  bool v10; // [rsp+30h] [rbp-39h] BYREF
  __int64 v11; // [rsp+38h] [rbp-31h] BYREF
  PCWSTR pszFirst[2]; // [rsp+40h] [rbp-29h] BYREF
  void *v13; // [rsp+50h] [rbp-19h] BYREF
  __int64 v14; // [rsp+58h] [rbp-11h] BYREF
  _BYTE v15[8]; // [rsp+60h] [rbp-9h] BYREF
  _QWORD v16[2]; // [rsp+68h] [rbp-1h] BYREF
  int v17; // [rsp+78h] [rbp+Fh]
  _QWORD v18[2]; // [rsp+80h] [rbp+17h] BYREF
  __int128 v19; // [rsp+90h] [rbp+27h] BYREF

  v4 = 0;
  if ( (*(int (__fastcall **)(struct ITopViewDescription *, _QWORD *))(*(_QWORD *)a1 + 88LL))(a1, v18) >= 0 )
  {
    v5 = v18[0] - TOPVIEWID_ByFolder;
    if ( v18[0] == (_QWORD)TOPVIEWID_ByFolder )
      v5 = v18[1] - *((_QWORD *)&TOPVIEWID_ByFolder + 1);
    if ( !v5
      && (*(int (__fastcall **)(struct ITopViewDescription *, _QWORD *, _BYTE *))(*(_QWORD *)a1 + 32LL))(a1, v16, v15) >= 0
      && v17 == 100 )
    {
      v6 = v16[0] - PKEY_ItemSearchLocation;
      if ( v16[0] == PKEY_ItemSearchLocation )
        v6 = v16[1] + 0x5C87A9BF576A9C67LL;
      if ( !v6
        && (*(int (__fastcall **)(struct ITopViewDescription *, __int128 *))(*(_QWORD *)a1 + 96LL))(a1, &v19) >= 0 )
      {
        *(_OWORD *)pszFirst = v19;
        if ( (int)_GetOrCreateFolderTypeDescription(
                    (struct _GUID *)pszFirst,
                    &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
                    &v13) >= 0 )
        {
          if ( (*(int (__fastcall **)(void *, PCWSTR *))(*(_QWORD *)v13 + 48LL))(v13, pszFirst) >= 0 )
          {
            if ( StrStrW(pszFirst[0], L"LibraryFolder") )
            {
              v4 = 1;
            }
            else if ( StrStrW(pszFirst[0], L"Library")
                   && ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a2->lpVtbl->BindToHandler)(
                        a2,
                        0LL,
                        &BHID_SFObject,
                        &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                        &v11) >= 0 )
            {
              v14 = 0LL;
              v7 = *(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v11 + 96LL);
              Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v14);
              if ( v7(v11, 0LL, &GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &v14) >= 0 )
              {
                v10 = 0;
                wil::PropertyStoreHelperBase<INamedPropertyStore>::GetBoolean<unsigned short const *>(&v14, v8, &v10);
                v4 = !v10;
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
              Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v14);
            }
            CoTaskMemFree((LPVOID)pszFirst[0]);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
        }
      }
    }
  }
  return v4;
}
