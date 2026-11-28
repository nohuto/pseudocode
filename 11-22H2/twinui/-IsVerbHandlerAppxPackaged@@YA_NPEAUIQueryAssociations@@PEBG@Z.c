/*
 * XREFs of ?IsVerbHandlerAppxPackaged@@YA_NPEAUIQueryAssociations@@PEBG@Z @ 0x1803F7E7C
 * Callers:
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEBG0@Z @ 0x1803F7F04 (-IsVerbHandlerAppxPackaged@@YA_NPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z @ 0x1803F7CEC (-IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z.c)
 */

bool __fastcall IsVerbHandlerAppxPackaged(struct IQueryAssociations *a1, struct IAssociationArray *a2)
{
  struct IQueryAssociationsVtbl *lpVtbl; // rax
  bool v4; // si
  HRESULT (__stdcall *Init)(IQueryAssociations *, ASSOCF, LPCWSTR, HKEY, HWND); // rbx
  const unsigned __int16 *v6; // rdx
  struct IAssociationArray *v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  lpVtbl = a1->lpVtbl;
  v4 = 0;
  v8 = 0LL;
  Init = lpVtbl->Init;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  if ( ((int (__fastcall *)(struct IQueryAssociations *, GUID *, struct IAssociationArray **))Init)(
         a1,
         &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
         &v8) >= 0 )
    v4 = IsVerbHandlerAppxPackaged(v8, v6) != 0;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  return v4;
}
