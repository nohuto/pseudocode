/*
 * XREFs of ?IsVerbHandlerAppxPackaged@@YA_NPEAUIQueryAssociations@@PEBG@Z @ 0x1805F8160
 * Callers:
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEBG0@Z @ 0x1805F81FC (-IsVerbHandlerAppxPackaged@@YA_NPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18005DF7C (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z @ 0x1805F8024 (-IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z.c)
 */

bool __fastcall IsVerbHandlerAppxPackaged(struct IQueryAssociations *a1, const unsigned __int16 *a2)
{
  struct IQueryAssociationsVtbl *lpVtbl; // rax
  bool v4; // bp
  HRESULT (__stdcall *Init)(IQueryAssociations *, ASSOCF, LPCWSTR, HKEY, HWND); // rdi
  __int64 *v6; // rbx
  const unsigned __int16 *v7; // rdx
  struct IAssociationArray *v9; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h] BYREF

  lpVtbl = a1->lpVtbl;
  v4 = 0;
  v9 = 0LL;
  Init = lpVtbl->Init;
  v6 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v9, &v10);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v6);
  if ( ((int (__fastcall *)(struct IQueryAssociations *, GUID *, __int64 *))Init)(
         a1,
         &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
         v6) >= 0 )
    v4 = IsVerbHandlerAppxPackaged(v9, v7) != 0;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  return v4;
}
