/*
 * XREFs of ?IsFolderTargetKnownFolderAndReadOnly@@YA_NPEAUIShellFolder@@@Z @ 0x18055BCC0
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18001FF60 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?IsFolderItemReadOnly@@YA_NPEAUIShellItem@@@Z @ 0x180026674 (-IsFolderItemReadOnly@@YA_NPEAUIShellItem@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetItemFromObject @ 0x1800BB260 (SHGetItemFromObject.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18030BE44 (-GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall IsFolderTargetKnownFolderAndReadOnly(IUnknown *punk)
{
  bool v2; // di
  HRESULT v3; // eax
  __int64 v4; // r8
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  struct _GUID v7; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v3 = SHGetItemFromObject(punk, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v3 >= 0 )
  {
    if ( (int)GetKnownFolderId((struct IShellItem *)ppv, &v7, v4) >= 0 )
      v2 = IsFolderItemReadOnly((struct IShellItem *)ppv) != 0;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x198,
      (int)"shell\\shell32\\fsdrptgt.cpp",
      (const char *)(unsigned int)v3);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return v2;
}
