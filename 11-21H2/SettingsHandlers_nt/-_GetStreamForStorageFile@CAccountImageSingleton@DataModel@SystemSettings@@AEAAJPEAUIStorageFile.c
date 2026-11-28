/*
 * XREFs of ?_GetStreamForStorageFile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAUIStream@@@Z @ 0x1801883B0
 * Callers:
 *     ?_SetFileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorageFile@Storage@Windows@@W4AccountPictureType@23@@Z @ 0x180188BE0 (-_SetFileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStora.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180181E88 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall SystemSettings::DataModel::CAccountImageSingleton::_GetStreamForStorageFile(
        SystemSettings::DataModel::CAccountImageSingleton *this,
        struct Windows::Storage::IStorageFile *a2,
        struct IStream **a3)
{
  int ValidatedStorageItem; // ebx
  HRESULT v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rcx
  LPBC v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  LPBC ppbc; // [rsp+30h] [rbp-40h] BYREF
  __int64 v15; // [rsp+38h] [rbp-38h] BYREF
  __int64 v16; // [rsp+40h] [rbp-30h] BYREF
  __int64 v17; // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v19[2]; // [rsp+58h] [rbp-18h] BYREF

  *a3 = 0LL;
  v18 = 0LL;
  ValidatedStorageItem = CStorageItem_GetValidatedStorageItem(a2, 0LL, &v18);
  if ( ValidatedStorageItem < 0 )
    goto LABEL_23;
  v17 = 0LL;
  ValidatedStorageItem = GetShellItemFromStorageItem(v18, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v17);
  if ( ValidatedStorageItem >= 0 )
  {
    v16 = 0LL;
    ValidatedStorageItem = (**(__int64 (__fastcall ***)(struct Windows::Storage::IStorageFile *, GUID *, __int64 *))a2)(
                             a2,
                             &GUID_60306531_a483_4753_a0b5_45b57ed97e02,
                             &v16);
    if ( ValidatedStorageItem < 0 )
    {
LABEL_19:
      v10 = v16;
      if ( v16 )
      {
        v16 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      goto LABEL_21;
    }
    ppbc = 0LL;
    v15 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 56LL))(v16, &v15) >= 0 )
    {
      ppbc = 0LL;
      v6 = CreateBindCtx(0, &ppbc);
      if ( v6 >= 0 )
      {
        v19[0] = 16LL;
        v19[1] = 0LL;
        v6 = ((__int64 (__fastcall *)(LPBC, _QWORD *))ppbc->SetBindOptions)(ppbc, v19);
        ValidatedStorageItem = v6;
        if ( v6 < 0 )
        {
          SafeRelease<IBindCtx>((__int64 *)&ppbc);
LABEL_15:
          v8 = v15;
          if ( v15 )
          {
            v15 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
          }
          v9 = ppbc;
          if ( ppbc )
          {
            ppbc = 0LL;
            ((void (__fastcall *)(LPBC))v9->Release)(v9);
          }
          goto LABEL_19;
        }
      }
      ValidatedStorageItem = v6;
      if ( v6 < 0 )
        goto LABEL_15;
      ValidatedStorageItem = ((__int64 (__fastcall *)(LPBC, const wchar_t *, __int64))ppbc->RegisterObjectParam)(
                               ppbc,
                               L"StreamedFileDataRequestSync",
                               v15);
      if ( ValidatedStorageItem < 0 )
        goto LABEL_15;
    }
    v19[0] = 0LL;
    ValidatedStorageItem = (*(__int64 (__fastcall **)(__int64, LPBC, const GUID *, GUID *, _QWORD *))(*(_QWORD *)v17 + 24LL))(
                             v17,
                             ppbc,
                             &BHID_Stream,
                             &GUID_0000000c_0000_0000_c000_000000000046,
                             v19);
    if ( ValidatedStorageItem < 0 )
    {
      v7 = v19[0];
    }
    else
    {
      v7 = 0LL;
      *a3 = (struct IStream *)v19[0];
    }
    if ( v7 )
    {
      v19[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    goto LABEL_15;
  }
LABEL_21:
  v11 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
LABEL_23:
  v12 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)ValidatedStorageItem;
}
