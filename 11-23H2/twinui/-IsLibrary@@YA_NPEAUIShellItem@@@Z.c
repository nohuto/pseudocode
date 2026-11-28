/*
 * XREFs of ?IsLibrary@@YA_NPEAUIShellItem@@@Z @ 0x180321E58
 * Callers:
 *     ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180326348 (-_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall IsLibrary(struct IShellItem *a1)
{
  char v2; // si
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  __int64 v4; // rax
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v7[2]; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  v6 = 0LL;
  QueryInterface = a1->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v6);
  if ( ((int (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
         a1,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v6) >= 0
    && (*(int (__fastcall **)(__int64, const PROPERTYKEY *, _QWORD *))(*(_QWORD *)v6 + 112LL))(
         v6,
         &PKEY_NamespaceCLSID,
         v7) >= 0 )
  {
    v4 = v7[0] - *(_QWORD *)&GUID_a5a3563a_5755_4a6f_854e_afa3230b199f.Data1;
    if ( v7[0] == *(_QWORD *)&GUID_a5a3563a_5755_4a6f_854e_afa3230b199f.Data1 )
      v4 = v7[1] - *(_QWORD *)GUID_a5a3563a_5755_4a6f_854e_afa3230b199f.Data4;
    if ( !v4 )
      v2 = 1;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v6);
  return v2;
}
