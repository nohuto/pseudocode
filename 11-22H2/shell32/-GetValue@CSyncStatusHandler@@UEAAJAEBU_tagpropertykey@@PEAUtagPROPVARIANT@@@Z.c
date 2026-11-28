/*
 * XREFs of ?GetValue@CSyncStatusHandler@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1801E1FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x1800797EC (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     SHCreateItemFromIDList @ 0x1800A4FE0 (SHCreateItemFromIDList.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1806430C8 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 */

__int64 __fastcall CSyncStatusHandler::GetValue(
        LPCITEMIDLIST *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  HRESULT v3; // ebx
  __int64 v7; // r8
  __int64 *v8; // rbx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF
  _QWORD v12[5]; // [rsp+40h] [rbp-28h] BYREF

  *(_OWORD *)&a3->vt = 0LL;
  v3 = 0;
  a3->bstrblobVal.pData = 0LL;
  if ( this[3] )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v10);
    if ( (**(int (__fastcall ***)(LPCITEMIDLIST, GUID *, __int64 *))&this[3]->mkid.cb)(
           this[3],
           &GUID_97f76d07_13bc_4156_89b1_90bf06e1d9b7,
           &v10) < 0 )
    {
      v11 = 0LL;
      v8 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v11, v12);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v8);
      v3 = SHCreateItemFromIDList(this[4], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)v8);
      if ( v3 >= 0 )
        v3 = (*(__int64 (__fastcall **)(LPCITEMIDLIST, __int64, const struct _tagpropertykey *, struct tagPROPVARIANT *))(*(_QWORD *)&this[3]->mkid.cb + 24LL))(
               this[3],
               v11,
               a2,
               a3);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
    }
    else
    {
      LOBYTE(v7) = 1;
      v3 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST, __int64, const struct _tagpropertykey *, struct tagPROPVARIANT *))(*(_QWORD *)v10 + 40LL))(
             v10,
             this[4],
             v7,
             a2,
             a3);
    }
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v10);
  }
  return (unsigned int)v3;
}
