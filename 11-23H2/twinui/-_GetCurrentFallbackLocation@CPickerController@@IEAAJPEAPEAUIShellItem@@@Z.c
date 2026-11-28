/*
 * XREFs of ?_GetCurrentFallbackLocation@CPickerController@@IEAAJPEAPEAUIShellItem@@@Z @ 0x180325744
 * Callers:
 *     ?v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ @ 0x180344250 (-v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180326348 (-_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::_GetCurrentFallbackLocation(CPickerController *this, struct IShellItem **a2)
{
  __int64 v3; // rax
  KNOWNFOLDERID *v4; // rcx
  struct IShellItem *v5; // rcx
  HRESULT v6; // ebx
  struct IShellItem *v7; // rcx
  struct IShellItem *v8; // rcx
  struct IShellItem *v10; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem *ppv; // [rsp+38h] [rbp-28h] BYREF
  KNOWNFOLDERID rfid; // [rsp+40h] [rbp-20h] BYREF

  *a2 = 0LL;
  v10 = 0LL;
  v3 = *((_QWORD *)this + 32);
  v4 = (KNOWNFOLDERID *)&FOLDERID_PicturesLibrary;
  if ( *(_DWORD *)(v3 + 4) != 1 )
    v4 = (KNOWNFOLDERID *)&FOLDERID_DocumentsLibrary;
  rfid = *v4;
  ppv = 0LL;
  if ( SHGetKnownFolderItem(&rfid, KF_FLAG_DEFAULT, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&ppv) >= 0
    && CPickerController::_MapFolderToPreferredLocation((CPickerController *)v10, ppv, &v10) >= 0 )
  {
    goto LABEL_8;
  }
  v5 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    ((void (__fastcall *)(struct IShellItem *))v5->lpVtbl->Release)(v5);
  }
  v6 = SHGetKnownFolderItem(
         &FOLDERID_ComputerFolder,
         KF_FLAG_DEFAULT,
         0LL,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&v10);
  if ( v6 >= 0 )
  {
LABEL_8:
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v10);
    *a2 = v10;
    v6 = 0;
  }
  v7 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    ((void (__fastcall *)(struct IShellItem *))v7->lpVtbl->Release)(v7);
  }
  v8 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)v6;
}
