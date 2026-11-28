/*
 * XREFs of ?IsVerbRegistered@@YA_NPEAUIShellItem@@PEBG@Z @ 0x1806A9F54
 * Callers:
 *     ?Execute@CExecuteVerbOnProperty@@UEAAJXZ @ 0x1804FA200 (-Execute@CExecuteVerbOnProperty@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x1800BD0B4 (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     _anonymous_namespace_::GetTargetItem @ 0x1806A9B30 (_anonymous_namespace_--GetTargetItem.c)
 *     ?IsVerbRegistered@@YA_NPEAUIQueryAssociations@@PEBG@Z @ 0x1806A9E64 (-IsVerbRegistered@@YA_NPEAUIQueryAssociations@@PEBG@Z.c)
 */

bool __fastcall IsVerbRegistered(struct IShellItem *a1, const unsigned __int16 *a2)
{
  struct IShellItemVtbl *lpVtbl; // rax
  bool v5; // si
  HRESULT (__stdcall *BindToHandler)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rdi
  __int64 *v7; // rbx
  __int64 *v8; // rbx
  IBindCtx *v9; // rdx
  __int64 v10; // rbx
  int (__fastcall *v11)(__int64, _QWORD, const GUID *, GUID *, struct IQueryAssociations **); // rdi
  struct IQueryAssociations *v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h] BYREF

  lpVtbl = a1->lpVtbl;
  v13 = 0LL;
  v5 = 0;
  BindToHandler = lpVtbl->BindToHandler;
  v7 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v13, &v14);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v7);
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))BindToHandler)(
         a1,
         0LL,
         &BHID_AssociationArray,
         &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
         v7) >= 0 )
  {
    v5 = IsVerbRegistered(v13, a2);
    if ( !v5 )
    {
      v14 = 0LL;
      v8 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                         (__int64)&v14,
                         &v15);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v8);
      if ( (int)anonymous_namespace_::GetTargetItem((__int64)a1, v9, v8) >= 0 )
      {
        v10 = v14;
        v11 = *(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, struct IQueryAssociations **))(*(_QWORD *)v14 + 24LL);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
        if ( v11(v10, 0LL, &BHID_AssociationArray, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &v13) >= 0 )
          v5 = IsVerbRegistered(v13, a2);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  return v5;
}
