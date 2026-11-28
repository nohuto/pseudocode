/*
 * XREFs of ?CopyItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x180508990
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180045E48 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsLibrary@@YAHPEAUIShellItem@@@Z @ 0x18024A5C4 (-IsLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?IShellItem_GetFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x180302508 (-IShellItem_GetFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CLibrariesTransfer::CopyItem(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        _QWORD *a7)
{
  int Related; // ebx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64, GUID *, __int64 *); // rdi
  __int16 v14; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+48h] [rbp-B8h]
  struct _WIN32_FIND_DATAW *v16; // [rsp+50h] [rbp-B0h]
  struct IShellItem *v17; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+68h] [rbp-98h] BYREF
  __int64 v20[2]; // [rsp+70h] [rbp-90h] BYREF
  struct _WIN32_FIND_DATAW v21; // [rsp+80h] [rbp-80h] BYREF

  *a7 = 0LL;
  v17 = 0LL;
  Related = GetRelatedItem<IIdentityName>(a2, 0LL, a3, (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v17);
  if ( Related >= 0 )
  {
    v20[0] = 0LL;
    Related = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 16))(
                *(_QWORD *)(a1 + 16),
                &GUID_d6b78e20_b98a_49fa_ae7e_2ba7fce522f5,
                v20);
    if ( Related >= 0 )
    {
      if ( !(unsigned int)IsLibrary(v17) )
        goto LABEL_10;
      Related = IShellItem_GetFindData(v17, &v21);
      if ( Related >= 0 )
      {
        v21.dwFileAttributes |= 0x10u;
        v19 = 0LL;
        Related = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))v17->lpVtbl->QueryInterface)(
                    v17,
                    &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                    &v19);
        if ( Related >= 0 )
        {
          v18 = 0LL;
          v11 = v19;
          v12 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v19 + 64LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v18);
          Related = v12(v11, 4LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v18);
          if ( Related >= 0 )
          {
            v14 = 65;
            v16 = &v21;
            v15 = 592;
            Related = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v18 + 48LL))(
                        v18,
                        &PKEY_FindData,
                        &v14);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v18);
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v19);
        if ( Related >= 0 )
LABEL_10:
          Related = (*(__int64 (__fastcall **)(__int64, struct IShellItem *, __int64, __int64, int, int, _QWORD *))(*(_QWORD *)v20[0] + 136LL))(
                      v20[0],
                      v17,
                      a3,
                      a4,
                      a5,
                      a6,
                      a7);
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(v20);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v17);
  return (unsigned int)Related;
}
