/*
 * XREFs of ?_GetCDVolumeNameStringFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGI@Z @ 0x180204C24
 * Callers:
 *     ?Initialize@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180162AC0 (-Initialize@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800732C8 (-Release@CMountPoint@@QEAAKXZ.c)
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     ?_GetVolumeNameFromMountPoint@@YAJPEAVCMountPoint@@PEAGI@Z @ 0x1800FDDD8 (-_GetVolumeNameFromMountPoint@@YAJPEAVCMountPoint@@PEAGI@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z @ 0x180170274 (-GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z.c)
 *     GetTargetItemFromMergedFolderIDList @ 0x180260D88 (GetTargetItemFromMergedFolderIDList.c)
 */

__int64 __fastcall _GetCDVolumeNameStringFromIDList(LPCITEMIDLIST pidl, char *a2, __int64 a3)
{
  int MountPoint; // ebx
  struct CMountPoint *v6; // rdi
  CMountPoint *v8; // [rsp+20h] [rbp-38h] BYREF
  void *ppv; // [rsp+28h] [rbp-30h] BYREF

  *(_WORD *)a2 = 0;
  if ( (int)GetTargetItemFromMergedFolderIDList(pidl, &CLSID_CDBurn, a3, &ppv) >= 0
    || (MountPoint = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv), MountPoint >= 0) )
  {
    MountPoint = CMountPoint::GetMountPoint((struct IShellItem *)ppv, &v8);
    if ( MountPoint >= 0 )
    {
      v6 = v8;
      if ( (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v8 + 392LL))(v8) )
        MountPoint = _GetVolumeNameFromMountPoint(v6, a2, 0x104u);
      else
        MountPoint = -2147467259;
      CMountPoint::Release(v6);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)MountPoint;
}
