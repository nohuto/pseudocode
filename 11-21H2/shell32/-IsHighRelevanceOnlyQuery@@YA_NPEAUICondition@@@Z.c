/*
 * XREFs of ?IsHighRelevanceOnlyQuery@@YA_NPEAUICondition@@@Z @ 0x1802C9388
 * Callers:
 *     ?_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z @ 0x1802CC754 (-_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
bool __fastcall IsHighRelevanceOnlyQuery(struct ICondition *a1)
{
  bool v2; // si
  HRESULT (__stdcall *QueryInterface)(ICondition *, const IID *const, void **); // rbx
  __int64 v4; // rbx
  int (__fastcall *v5)(__int64, GUID *, GUID *, __int64 *); // rdi
  __int64 v6; // rbx
  int (__fastcall *v7)(__int64, void *, GUID *, __int64 *); // rdi
  __int64 v9; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+38h] [rbp-38h] BYREF
  __int64 v11; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-28h] BYREF

  v2 = 0;
  v11 = 0LL;
  QueryInterface = a1->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  if ( ((int (__fastcall *)(struct ICondition *, GUID *, __int64 *))QueryInterface)(
         a1,
         &GUID_dbc3cbf5_4131_4730_a738_0684ebfeae43,
         &v11) >= 0 )
  {
    v10 = 0LL;
    v4 = v11;
    v5 = *(int (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v11 + 32LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
    if ( v5(v4, &ATTRID_RankFlags, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, &v10) >= 0 )
    {
      v9 = 0LL;
      v6 = v10;
      v7 = *(int (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v10 + 24LL);
      Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v9);
      if ( v7(v6, &OID_PropertyStore, &GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &v9) >= 0 )
      {
        pvar.vt = 0;
        if ( (*(int (__fastcall **)(__int64, const unsigned __int16 *, PROPVARIANT *))(*(_QWORD *)v9 + 24LL))(
               v9,
               L"QueryRankFlags",
               &pvar) >= 0
          && pvar.vt == 3 )
        {
          v2 = pvar.lVal == 1;
        }
        PropVariantClear(&pvar);
      }
      Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v9);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  return v2;
}
