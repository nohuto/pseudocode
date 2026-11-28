/*
 * XREFs of ILCreateFromPathEx @ 0x1802CD6E8
 * Callers:
 *     ?CDBurn_GetPlainCDIDList@@YAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801FBEA4 (-CDBurn_GetPlainCDIDList@@YAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?DragEnter@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801FCCF0 (-DragEnter@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_AddStagedFilesToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@@Z @ 0x1801FFE14 (-_AddStagedFilesToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@@Z.c)
 *     ?_GetCDFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x180204B00 (-_GetCDFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetIDListForDriveIndex@CCDBurn@@CAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180205FDC (-_GetIDListForDriveIndex@CCDBurn@@CAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetIDListForStagingFolder@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180206060 (-_GetIDListForStagingFolder@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802060CC (-_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHObjectProperties @ 0x18024FE00 (SHObjectProperties.c)
 *     GetCachedIniForFolder @ 0x180260100 (GetCachedIniForFolder.c)
 *     ?ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z @ 0x180265848 (-ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z.c)
 *     ?_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802BBA10 (-_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ILCreateFromPathA @ 0x1802CD660 (ILCreateFromPathA.c)
 *     ILCreateFromPathW @ 0x1802CD790 (ILCreateFromPathW.c)
 *     SHILCreateFromPath @ 0x1802CDC90 (SHILCreateFromPath.c)
 *     _FormatThreadProc @ 0x180323F60 (_FormatThreadProc.c)
 *     ?EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1803DA1F0 (-EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x1803E7620 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 *     ?CreateStream@CDynamicStorage@@UEAAJPEBGKKKPEAPEAUIStream@@@Z @ 0x180416E20 (-CreateStream@CDynamicStorage@@UEAAJPEBGKKKPEAPEAUIStream@@@Z.c)
 *     ?_EnsureDirectory@CDynamicStorage@@AEAAJXZ @ 0x180417BA0 (-_EnsureDirectory@CDynamicStorage@@AEAAJXZ.c)
 *     ?_Init@CInsertDiscDialog@@AEAAJXZ @ 0x1804A78F4 (-_Init@CInsertDiscDialog@@AEAAJXZ.c)
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1804F9E64 (-CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?_EnsureIDList@CRecycleBinBase@@IEAAJXZ @ 0x18051C200 (-_EnsureIDList@CRecycleBinBase@@IEAAJXZ.c)
 *     ?EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x18052D334 (-EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 *     ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z @ 0x18053E600 (-EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z.c)
 *     ?_GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@IPEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z @ 0x180540800 (-_GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@IPEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z.c)
 *     OpenGroup @ 0x180541170 (OpenGroup.c)
 *     ?_FixupAppDataDirectory@CISFBand@@IEAAXXZ @ 0x1805B90D0 (-_FixupAppDataDirectory@CISFBand@@IEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHParseDisplayName @ 0x1800A9A60 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_CFPBindCtx@@YAJPEAUIUnknown@@W4ILCREATE_FLAGS@@PEAPEAUIBindCtx@@@Z @ 0x1802CD408 (-_CFPBindCtx@@YAJPEAUIUnknown@@W4ILCREATE_FLAGS@@PEAPEAUIBindCtx@@@Z.c)
 */

__int64 __fastcall ILCreateFromPathEx(PCWSTR pszName, __int64 a2, int a3, LPITEMIDLIST *a4, SFGAOF *psfgaoOut)
{
  SFGAOF v5; // ebx
  int v8; // esi
  IBindCtx *pbc; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0;
  *a4 = 0LL;
  pbc = 0LL;
  v8 = _CFPBindCtx((__int64)pszName, a3, &pbc);
  if ( v8 >= 0 )
  {
    if ( psfgaoOut )
      v5 = *psfgaoOut;
    v8 = SHParseDisplayName(pszName, pbc, a4, v5, psfgaoOut);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&pbc);
  return (unsigned int)v8;
}
