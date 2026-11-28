/*
 * XREFs of ?_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z @ 0x1800BDC48
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXAEAVShellExecuteNormal@ShellExecuteProvider@@@Z @ 0x1800FF794 (-_DoExecute@CShellExecute@@AEAAXAEAVShellExecuteNormal@ShellExecuteProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x1800BDDEC (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CShellExecute::_ExecuteAssoc(
        IUnknown *punkSite,
        int (__fastcall ***a2)(struct IAssociationArray *, GUID *, __int64 *))
{
  int (__fastcall *v4)(struct IAssociationArray *, GUID *, __int64 *); // rbx
  __int64 v5; // rbx
  void (__fastcall *v6)(__int64, IUnknown **); // rdi
  __int64 (__fastcall *v7)(struct IAssociationArray *, __int64, struct IUnknownVtbl *, GUID *, IUnknown **); // rbx
  int inited; // ebx
  IUnknown *v10; // [rsp+30h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF

  punk = 0LL;
  v12 = 0LL;
  v4 = **a2;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  if ( v4((struct IAssociationArray *)a2, &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf, &v12) >= 0 )
  {
    v5 = v12;
    v6 = *(void (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v12 + 32LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    v6(v5, &punk);
  }
  IUnknown_SetSite(punk, punkSite);
  v10 = 0LL;
  v7 = (__int64 (__fastcall *)(struct IAssociationArray *, __int64, struct IUnknownVtbl *, GUID *, IUnknown **))(*a2)[8];
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  inited = v7(
             (struct IAssociationArray *)a2,
             35651600LL,
             punkSite[12].lpVtbl,
             &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54,
             &v10);
  if ( inited >= 0 )
  {
    inited = CShellExecute::_InitCommandExec(
               (CShellExecute *)punkSite,
               (struct IExecuteCommand *)v10,
               (struct IAssociationArray *)a2);
    if ( inited >= 0 )
    {
      IUnknown_SetSite(v10, punkSite);
      inited = ((__int64 (__fastcall *)(IUnknown *))v10->lpVtbl[3].QueryInterface)(v10);
      IUnknown_SetSite(v10, 0LL);
    }
  }
  IUnknown_SetSite(punk, 0LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  return (unsigned int)inited;
}
