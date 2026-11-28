/*
 * XREFs of ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18025AF0C
 * Callers:
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z @ 0x18004F9BC (-UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z.c)
 *     _lambda_d694473eca8714b8a50ef0ac9e801d20_::operator() @ 0x1801143F4 (_lambda_d694473eca8714b8a50ef0ac9e801d20_--operator().c)
 *     ?GetPropertyValue@CMVPToken@@UEAAJHPEAUtagVARIANT@@@Z @ 0x18011DA70 (-GetPropertyValue@CMVPToken@@UEAAJHPEAUtagVARIANT@@@Z.c)
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z @ 0x180149F74 (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z.c)
 *     _lambda_32377bb77ccf2491131196239c5ec494_::operator() @ 0x18015705C (_lambda_32377bb77ccf2491131196239c5ec494_--operator().c)
 *     ?_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000AEBV?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@@Z @ 0x18015A92C (-_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000AEBV-$vector@URelatedContentData@@.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@I@Z @ 0x18025B110 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHI.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18025B16C (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z @ 0x1802CEF8C (-_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1802DF178 (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     ?GetDisplayName@CMountPoint@@QEAAJPEAGK@Z @ 0x1803283FC (-GetDisplayName@CMountPoint@@QEAAJPEAGK@Z.c)
 *     ReportNavigationRestriction @ 0x180335840 (ReportNavigationRestriction.c)
 *     ?DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z @ 0x180412DB0 (-DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z.c)
 *     ?ShowTempProfileWarningDialogAndWait@@YAJPEAUHWND__@@@Z @ 0x18044BC58 (-ShowTempProfileWarningDialogAndWait@@YAJPEAUHWND__@@@Z.c)
 *     ?_SetResources@CTransferConfirmation@@AEAAJHHHW4SHSTOCKICONID@@@Z @ 0x1804EB2FC (-_SetResources@CTransferConfirmation@@AEAAJHHHW4SHSTOCKICONID@@@Z.c)
 *     ?_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x1804EB42C (-_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 *     ?GetAccessibleName@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x1805254A0 (-GetAccessibleName@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x180537240 (-OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z.c)
 *     ?GetInsecureDeviceToastContentString@SecureBootToastHelper@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1805CC198 (-GetInsecureDeviceToastContentString@SecureBootToastHelper@@CA-AV-$unique_any_t@V-$unique_storag.c)
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1805D6450 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?ShowShellInfraCriticalFailureDialogAndWait@@YAJIPEAUHWND__@@@Z @ 0x180617408 (-ShowShellInfraCriticalFailureDialogAndWait@@YAJIPEAUHWND__@@@Z.c)
 *     ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z @ 0x180629274 (-LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall Windows::Internal::ResourceString::FindAndSize(
        HINSTANCE hModule,
        unsigned int a2,
        __int64 a3,
        const unsigned __int16 **a4,
        unsigned __int16 *a5)
{
  char v5; // bl
  char v7; // si
  HRSRC Resource; // rax
  HGLOBAL v10; // rax
  unsigned __int16 *v11; // rcx
  unsigned int v12; // esi
  __int64 v13; // rdx
  unsigned __int16 v14; // ax
  const unsigned __int16 *v15; // rcx

  v5 = 0;
  *a4 = 0LL;
  v7 = a2;
  if ( a5 )
    *a5 = 0;
  Resource = FindResourceExW(hModule, (LPCWSTR)6, (LPCWSTR)(unsigned __int16)((a2 >> 4) + 1), 0);
  if ( Resource )
  {
    v10 = LoadResource(hModule, Resource);
    if ( v10 )
    {
      v11 = (unsigned __int16 *)LockResource(v10);
      if ( v11 )
      {
        v12 = v7 & 0xF;
        if ( v12 )
        {
          v13 = v12;
          do
          {
            v11 += *v11 + 1;
            --v13;
          }
          while ( v13 );
        }
        v14 = *v11;
        if ( *v11 )
          v15 = v11 + 1;
        else
          v15 = &pszStart;
        *a4 = v15;
        if ( a5 )
          *a5 = v14;
        return 1;
      }
    }
  }
  return v5;
}
