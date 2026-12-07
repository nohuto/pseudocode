/*
 * XREFs of ?ShouldSuppressGrouping@@YAHPEAUITopViewDescription@@PEAUIShellItem@@@Z
 * Callers:
 *     ?TopViewDescription_GetGroupByProperty@@YAJPEAUITopViewDescription@@PEAUIShellItem@@PEAU_tagpropertykey@@PEAH@Z
 * Callees:
 *     ??$GetBoolean@PEBG@?$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QEBAJPEBGPEA_N@Z
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ShouldSuppressGrouping(struct ITopViewDescription *a1, struct IShellItem *a2)
{
  unsigned int v4; // edi
  int (__fastcall *v5)(__int64, _QWORD, GUID *, __int64 *); // rbx
  __int64 v6; // rdx
  bool v8; // [rsp+30h] [rbp-39h] BYREF
  __int64 v9; // [rsp+38h] [rbp-31h] BYREF
  PCWSTR pszFirst[2]; // [rsp+40h] [rbp-29h] BYREF
  void *v11; // [rsp+50h] [rbp-19h] BYREF
  __int64 v12; // [rsp+58h] [rbp-11h] BYREF
  _BYTE v13[8]; // [rsp+60h] [rbp-9h] BYREF
  _QWORD v14[3]; // [rsp+68h] [rbp-1h] BYREF
  __int128 v15; // [rsp+80h] [rbp+17h] BYREF
  _BYTE v16[24]; // [rsp+90h] [rbp+27h] BYREF

  v4 = 0;
  if ( (*(int (__fastcall **)(struct ITopViewDescription *, _QWORD *))(*(_QWORD *)a1 + 88LL))(a1, v14) >= 0
    && IsEqualGUID(v14, &TOPVIEWID_ByFolder)
    && (*(int (__fastcall **)(struct ITopViewDescription *, _BYTE *, _BYTE *))(*(_QWORD *)a1 + 32LL))(a1, v16, v13) >= 0 )
  {
    if ( (unsigned int)operator==((__int64)v16, (__int64)&PKEY_ItemSearchLocation) )
    {
      if ( (*(int (__fastcall **)(struct ITopViewDescription *, __int128 *))(*(_QWORD *)a1 + 96LL))(a1, &v15) >= 0 )
      {
        *(_OWORD *)pszFirst = v15;
        if ( (int)_GetOrCreateFolderTypeDescription(
                    (struct _GUID *)pszFirst,
                    &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
                    &v11) >= 0 )
        {
          if ( (*(int (__fastcall **)(void *, PCWSTR *))(*(_QWORD *)v11 + 48LL))(v11, pszFirst) >= 0 )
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
                        &v9) >= 0 )
            {
              v12 = 0LL;
              v5 = *(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v9 + 96LL);
              Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v12);
              v4 = 0;
              if ( v5(v9, 0LL, &GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &v12) >= 0 )
              {
                v8 = 0;
                wil::PropertyStoreHelperBase<INamedPropertyStore>::GetBoolean<unsigned short const *>(&v12, v6, &v8);
                LOBYTE(v4) = !v8;
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
              Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v12);
            }
            CoTaskMemFree((LPVOID)pszFirst[0]);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
        }
      }
    }
  }
  return v4;
}
