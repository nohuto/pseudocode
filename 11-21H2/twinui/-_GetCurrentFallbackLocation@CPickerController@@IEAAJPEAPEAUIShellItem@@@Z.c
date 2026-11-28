/*
 * XREFs of ?_GetCurrentFallbackLocation@CPickerController@@IEAAJPEAPEAUIShellItem@@@Z @ 0x18032E5C0
 * Callers:
 *     ?v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ @ 0x18034B2F0 (-v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18032F160 (-_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::_GetCurrentFallbackLocation(CPickerController *this, struct IShellItem **a2)
{
  __int64 v3; // rax
  KNOWNFOLDERID *v4; // rcx
  CPickerController *v5; // rcx
  HRESULT v6; // ebx
  struct IShellItem *v8; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem *ppv; // [rsp+38h] [rbp-28h] BYREF
  KNOWNFOLDERID rfid; // [rsp+40h] [rbp-20h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  v3 = *((_QWORD *)this + 32);
  v4 = (KNOWNFOLDERID *)&FOLDERID_PicturesLibrary;
  if ( *(_DWORD *)(v3 + 4) != 1 )
    v4 = (KNOWNFOLDERID *)&FOLDERID_DocumentsLibrary;
  rfid = *v4;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  if ( SHGetKnownFolderItem(&rfid, KF_FLAG_DEFAULT, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&ppv) >= 0
    && (Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8),
        CPickerController::_MapFolderToPreferredLocation(v5, ppv, &v8) >= 0)
    || (Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8),
        v6 = SHGetKnownFolderItem(
               &FOLDERID_ComputerFolder,
               KF_FLAG_DEFAULT,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               (void **)&v8),
        v6 >= 0) )
  {
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v8);
    *a2 = v8;
    v6 = 0;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v6;
}
