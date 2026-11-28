/*
 * XREFs of ?IsMRUFileFromDataObject@@YA_NPEAUIDataObject@@J@Z @ 0x180410A2C
 * Callers:
 *     ?Initialize@COpenFileLocationMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180410940 (-Initialize@COpenFileLocationMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1800B1F80 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIPropertyStore@@@?$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801A5EE2 (--$As@UIPropertyStore@@@-$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@QEBAJV-$ComPtrR.c)
 *     ?DataObj_GetFilePropertyStore@@YAJPEAUIDataObject@@JPEAUIPersistSerializedPropStorage@@@Z @ 0x180410630 (-DataObj_GetFilePropertyStore@@YAJPEAUIDataObject@@JPEAUIPersistSerializedPropStorage@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall IsMRUFileFromDataObject(struct IDataObject *a1)
{
  char v2; // bl
  __int64 v3; // rdx
  char v4; // di
  LONG v6[4]; // [rsp+20h] [rbp-50h] BYREF
  struct _tagpropertykey v7; // [rsp+30h] [rbp-40h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  __int64 v9; // [rsp+58h] [rbp-18h] BYREF
  __int64 v10; // [rsp+60h] [rbp-10h] BYREF

  v2 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  if ( PSCreateMemoryPropertyStore(&GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &ppv) < 0
    || (int)DataObj_GetFilePropertyStore(a1, v3, (struct IPersistSerializedPropStorage *)ppv) < 0 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    return 0;
  }
  else
  {
    v9 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IPersistSerializedPropStorage>::As<IPropertyStore>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&ppv,
                &v9) >= 0 )
    {
      v10 = v9;
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
      v6[0] = 0;
      v7 = PKEY_Home_GraphFileType;
      if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v10, (__int128 *)&v7, v6) < 0
        || (v4 = 1, (unsigned int)(v6[0] - 1) > 1) )
      {
        v4 = 0;
      }
      Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v10);
      v2 = v4;
    }
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v9);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    return v2;
  }
}
