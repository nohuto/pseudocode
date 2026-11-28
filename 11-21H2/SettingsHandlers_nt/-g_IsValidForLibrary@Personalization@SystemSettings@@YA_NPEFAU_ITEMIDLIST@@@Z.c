/*
 * XREFs of ?g_IsValidForLibrary@Personalization@SystemSettings@@YA_NPEFAU_ITEMIDLIST@@@Z @ 0x1801492BC
 * Callers:
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N2@Z @ 0x1801465B0 (-AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISl.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall SystemSettings::Personalization::g_IsValidForLibrary(LPCITEMIDLIST pidl, struct _ITEMIDLIST *a2)
{
  char v2; // di
  BOOL v3; // ebx
  IShellItem *v4; // rcx
  IShellItem *ppsi; // [rsp+30h] [rbp-38h] BYREF
  __int64 v7; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v8[16]; // [rsp+40h] [rbp-28h] BYREF

  v2 = 0;
  ppsi = 0LL;
  if ( SHCreateShellItem(0LL, 0LL, pidl, &ppsi) >= 0 )
  {
    if ( ((int (__fastcall *)(IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))ppsi->lpVtbl->BindToHandler)(
           ppsi,
           0LL,
           &BHID_AssociationArray,
           &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
           &v7) < 0
      || (v3 = (*(int (__fastcall **)(__int64, __int64, const wchar_t *, _BYTE *))(*(_QWORD *)v7 + 40LL))(
                 v7,
                 2168913922LL,
                 L"LibraryDescriptionHandler",
                 v8) >= 0,
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7),
          !v3) )
    {
      v2 = 1;
    }
  }
  v4 = ppsi;
  if ( ppsi )
  {
    ppsi = 0LL;
    ((void (__fastcall *)(IShellItem *))v4->lpVtbl->Release)(v4);
  }
  return v2;
}
