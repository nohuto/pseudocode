/*
 * XREFs of ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z
 * Callers:
 *     ?_AddPathToClipboard@CFilePropSheetPage@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_ChangeFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z
 *     ?_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z
 *     ?_GenerateDialogTitle@CCopyMoveToMenu@@AEAAXPEAGI@Z
 *     ?_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z
 *     ?_GetTargetName@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@KPEAGI@Z
 *     ?_GetTitleW@CISFBand@@MEAAJPEAGK@Z
 *     ?_IncludeItem@CFolderItems@@IEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@@Z
 *     ?_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_MakeBurnerDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_MakeLocalDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z
 *     ?_NextNamespaceExtension@CACLIShellFolder@@AEAAJPEAGK@Z
 *     ?_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z
 *     ?_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z
 *     ?_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z
 *     ?CreateAutolistShortcutsInLinksDir@@YAJXZ
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 *     ?CreateLinkAndOrderItem@@YAJPEAUIShellFolder@@PEBG1PEBU_ITEMIDLIST_ABSOLUTE@@1H@Z
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z
 *     ?GetDetailsEx@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 *     ?GetDirectory@CACLIShellFolder@@UEAAJPEAGK@Z
 *     ?GetDisplayNameOf@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 *     ?GetDisplayNameOf@CDelegateFolderBaseNoUI@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 *     ?GetDisplayNameOf@CLayoutFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z
 *     ?GetUnescapedUrlIfAppropriate@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z
 *     ?GetURL@CTravelEntry@@UEAAJPEAPEAG@Z
 *     ?HashPidl@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAG_K@Z
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ
 *     ?Initialize@CCDBurnFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?IsLinkSafe@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?IsNotifiedItemValid@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?MigrateFavoriteLinks@@YAXXZ
 *     ?OnCreating@CClientExtractIcon@@UEAAJPEAUICreateProcessInputs@@@Z
 *     ?ParseOrValidateTargetIdList@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z
 *     ?v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z
 *     AddLinkPage
 *     CreateLinkToPidl
 *     ILGetDisplayNameEx
 *     ShellExecPidl
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z
 *     ?SHCoInitialize@@YAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ILClone
 *     ILFindLastID
 *     ILRemoveLastID
 *     SHBindToObject
 */

__int64 __fastcall SHGetNameAndFlagsW(
        LPCITEMIDLIST pidl,
        unsigned int a2,
        unsigned __int16 *a3,
        UINT a4,
        unsigned int *a5)
{
  HRESULT v8; // r13d
  HRESULT v9; // edi
  ITEMIDLIST *v10; // rax
  ITEMIDLIST *v11; // rsi
  struct IBindCtx *v12; // r8
  const ITEMIDLIST *ID; // r14
  IShellFolder *v14; // rcx
  IShellFolder *v16; // r12
  int v17; // esi
  int AttributesFromFolderAndIDList; // eax
  unsigned int v19; // ebx
  unsigned int v20; // [rsp+30h] [rbp-D0h] BYREF
  IShellFolder *psf; // [rsp+38h] [rbp-C8h] BYREF
  STRRET pstr; // [rsp+40h] [rbp-C0h] BYREF

  v20 = a2;
  if ( a3 )
  {
    *a3 = 0;
  }
  psf = 0LL;
  v8 = SHCoInitialize();
  v9 = -2147024809;
  if ( pidl )
  {
    v10 = ILClone(pidl);
    v11 = v10;
    if ( v10 )
    {
      ILRemoveLastID(v10);
      v9 = SHBindToObject(0LL, v11, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&psf);
      CoTaskMemFree(v11);
      if ( v9 >= 0 )
      {
        ID = ILFindLastID(pidl);
        if ( !a3 )
        {
          goto LABEL_10;
        }
        v14 = psf;
        *a3 = 0;
        v9 = ((__int64 (__fastcall *)(IShellFolder *, const ITEMIDLIST *, _QWORD, STRRET *))v14->lpVtbl->GetDisplayNameOf)(
               v14,
               ID,
               v20,
               &pstr);
        if ( v9 >= 0 )
        {
          v9 = StrRetToBufW(&pstr, ID, a3, a4);
        }
        if ( v9 >= 0 )
        {
LABEL_10:
          if ( a5 )
          {
            v16 = psf;
            v17 = *a5;
            v20 = 0;
            AttributesFromFolderAndIDList = _GetAttributesFromFolderAndIDList(psf, ID, v12, v17, &v20);
            v19 = v20;
            if ( AttributesFromFolderAndIDList >= 0
              && (v20 & 0x20C00000) == 0x20400000
              && (v17 & 0x800000) != 0
              && (SHGetObjectCompatFlags((__int64)v16, 0LL) & 0x200) != 0 )
            {
              v19 = v19 & 0xFF3FFFFF | 0x800000;
            }
            *a5 = v19;
          }
        }
        ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
      }
    }
    else
    {
      v9 = -2147024882;
    }
  }
  if ( !v8 )
  {
    CoUninitialize();
  }
  return (unsigned int)v9;
}
