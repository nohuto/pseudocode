/*
 * XREFs of ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 * Callers:
 *     ?_AddHideUnhideVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V?$ComPtr@U?$IVector@PEAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z
 *     ?_AddPinUnpinVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V?$ComPtr@U?$IVector@PEAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z
 *     ?_CreateSecondScreenTile@DevicesUI@@AEAAJPEAPEAVElement@DirectUI@@@Z
 *     ?_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z
 *     ?_ProjectHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z
 *     ?_ProjectPopulateUI@DevicesUI@@AEAAJXZ
 *     ?_ProjectUpdateErrorString@DevicesUI@@AEAAXXZ
 *     ?_RaiseRotationUiaNotification@CImmersiveMonitorManager@@AEAAXXZ
 *     ?_SetDialogTitle@CLockScreenConsentDialog@@AEAAJXZ
 *     ?_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z
 *     ?_ShowProtectedContentMessage@ScreenShooter@@AEAAJXZ
 *     ?AddErrorHeaderInfo@AccountsSettingsUI@@QEAAXK@Z
 *     ?AddHeaderInfo@SettingsUI@@QEAAXPEBG0_N@Z
 *     ?CheckFileExtension@CFileExtensionVector@@SAJPEAUHSTRING__@@W4EXTENSIONFORMATOPTIONS@@III@Z
 *     ?CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ
 *     ?CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ
 *     ?CreateAndShowNightsWatchMessageDialog@CActivationErrorPopup@@AEAAJPEBG@Z
 *     ?CreateSettingsButtonElement@CSettingsWidgetFactory@@SAJIPEBGPEAPEAVElement@DirectUI@@@Z
 *     ?GenerateDisplayString@CSharePlatformHost@@UEAAJW4ShareDisplayString@@PEAPEAG@Z
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z
 *     ?GenerateTitleFromHwnd@@YAJPEAUHWND__@@PEAPEAG@Z
 *     ?get_Label@CActivationErrorPopupCommand@@UEAAJPEAPEAG@Z
 *     ?GetCaption@ShellDragUIOverride@@UEAAJPEAPEAG@Z
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z
 *     ?GetDescriptionForSync@CSyncSettingsProvider@@CAJPEAPEAG@Z
 *     ?GetProtectedContentMessage@ScreenShooter@@SAJPEAPEAG@Z
 *     ?GetScreenshotDataPackage@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z
 *     ?GetTitle@CSyncSettingsProvider@@UEAAJPEAPEAG@Z
 *     ?Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@@Z
 *     ?Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@PEAUIDeviceElementNotify@@_NPEAUIDeviceElementSource@@PEAK@Z
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?InitializeResMessage@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?OnPropertyChanged@CAppListTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 *     ?s_LoadGlyphFont@EdgeUiHint@@CAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z
 *     ?SetProjectionDeviceStatus@DevicesUI@@AEAAJPEBG_N1I@Z
 *     ?Show@CSharableItemSelectorFlyout@@UEAAJAEBUtagPOINT@@@Z
 *     ?ShowAddFolderSuggestions@CStorageLibraryUI@@UEAAJPEAU?$IVectorView@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@IW4AddFolderSuggestionLibraryType@AddFolderSuggestion@Internal@5@PEAUHSTRING__@@PEAW4AddFolderSuggestionCompleteType@785@PEAPEAU2345@@Z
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
  {
    *a5 = 0;
  }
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
        {
          v15 = v11 + 1;
        }
        else
        {
          v15 = &pszDefault;
        }
        *a4 = v15;
        if ( a5 )
        {
          *a5 = v14;
        }
        return 1;
      }
    }
  }
  return v5;
}
