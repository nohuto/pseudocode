/*
 * XREFs of ?IsVerbRegistered@@YA_NPEAUIQueryAssociations@@PEBG@Z @ 0x1806AA8A4
 * Callers:
 *     ?IsVerbRegistered@@YA_NPEAUIShellItem@@PEBG@Z @ 0x1806AA994 (-IsVerbRegistered@@YA_NPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x1800797EC (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

bool __fastcall IsVerbRegistered(struct IQueryAssociations *a1, const unsigned __int16 *a2)
{
  struct IQueryAssociationsVtbl *lpVtbl; // rax
  bool v3; // bp
  HRESULT (__stdcall *Init)(IQueryAssociations *, ASSOCF, LPCWSTR, HKEY, HWND); // rdi
  __int64 *v7; // rbx
  __int64 v8; // rbx
  int (__fastcall *v9)(__int64, __int64, const unsigned __int16 *, GUID *, __int64 *); // rsi
  __int64 *v10; // rdi
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  __int64 v13; // [rsp+38h] [rbp-30h] BYREF
  __int64 v14; // [rsp+40h] [rbp-28h] BYREF
  __int64 v15; // [rsp+48h] [rbp-20h] BYREF

  lpVtbl = a1->lpVtbl;
  v3 = 0;
  v12 = 0LL;
  v13 = 0LL;
  Init = lpVtbl->Init;
  v7 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v12, &v14);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v7);
  if ( ((int (__fastcall *)(struct IQueryAssociations *, GUID *, __int64 *))Init)(
         a1,
         &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
         v7) >= 0 )
  {
    v8 = v12;
    v9 = *(int (__fastcall **)(__int64, __int64, const unsigned __int16 *, GUID *, __int64 *))(*(_QWORD *)v12 + 64LL);
    v10 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v13, &v15);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v10);
    v3 = v9(v8, 35651598LL, a2, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, v10) >= 0;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  return v3;
}
