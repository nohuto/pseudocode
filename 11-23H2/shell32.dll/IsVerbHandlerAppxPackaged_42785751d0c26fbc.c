/*
 * XREFs of ?IsVerbHandlerAppxPackaged@@YA_NPEAUIQueryAssociations@@PEBG@Z
 * Callers:
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEBG0@Z
 * Callees:
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z
 *     _guard_xfg_dispatch_icall_nop
 */

bool __fastcall IsVerbHandlerAppxPackaged(struct IQueryAssociations *a1, const unsigned __int16 *a2)
{
  IQueryAssociationsVtbl *lpVtbl; // rax
  bool v4; // bp
  HRESULT (__cdecl *Init)(IQueryAssociations *, ASSOCF, LPCWSTR, HKEY, HWND); // rdi
  __int64 *v6; // rbx
  const unsigned __int16 *v7; // rdx
  struct IAssociationArray *v9; // [rsp+20h] [rbp-18h] BYREF
  struct _GUID v10; // [rsp+28h] [rbp-10h] BYREF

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
  {
    v4 = IsVerbHandlerAppxPackaged(v9, v7) != 0;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  return v4;
}
