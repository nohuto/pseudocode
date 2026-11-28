/*
 * XREFs of ?_IsFirstFileOnEncryptableVolume@CEncryptionContextMenu@@AEAA_NAEBV?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@@Z @ 0x1804302C8
 * Callers:
 *     ?Initialize@CEncryptionContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1800636E0 (-Initialize@CEncryptionContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180069EB4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     GetVolumeFlags @ 0x180328770 (GetVolumeFlags.c)
 *     ?_StoreItemPath@CEncryptionContextMenu@@AEAAJV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x1804304A0 (-_StoreItemPath@CEncryptionContextMenu@@AEAAJV-$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CEncryptionContextMenu::_IsFirstFileOnEncryptableVolume(__int64 a1, __int64 *a2)
{
  bool v3; // si
  __int64 v4; // rdi
  int (__fastcall *v5)(__int64, _QWORD, __int64 *); // rbx
  __int64 v7; // [rsp+20h] [rbp-248h] BYREF
  __int64 v8; // [rsp+28h] [rbp-240h] BYREF
  WCHAR FileSystemNameBuffer[264]; // [rsp+30h] [rbp-238h] BYREF

  v3 = 0;
  v8 = 0LL;
  v4 = *a2;
  v5 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)*a2 + 64LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  if ( v5(v4, 0LL, &v8) >= 0 )
  {
    v7 = v8;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v7);
    if ( (int)CEncryptionContextMenu::_StoreItemPath(a1, &v7) >= 0 )
      v3 = (GetVolumeFlags((char *)(a1 + 104), FileSystemNameBuffer, 0x104u) & 0x20000) != 0;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  return v3;
}
