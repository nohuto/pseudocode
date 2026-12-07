/*
 * XREFs of ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 * Callers:
 *     ??0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1W4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z
 *     ?_GetIconFromPath@AutoPlayTile@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z
 *     ?_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z
 *     ?_SaveToFile@ScreenShooter@@AEAAJPEAUHBITMAP__@@PEBG@Z
 *     ?_SetDialogContent@CLockScreenConsentDialog@@AEAAJXZ
 *     ?ConvertWin32PathToNtPath@CApplicationPreLaunchNotifications@@AEAAJPEBGKPEAG@Z
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z
 *     ?GetExtensionClass@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@UEBAJPEAG_K@Z
 *     ?GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@@Z
 *     ?GetProcessPathOrAppIdFromHwnd@QuietHoursService@@AEAAJPEAUHWND__@@PEAGI@Z
 *     ?Initialize@CAutoplayUIData@@QEAAJPEBG_N@Z
 *     ?Initialize@CWordMatch@@QEAAJPEBGKK@Z
 *     ?InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z
 *     ?Invoke@CStoreHandler@@UEAAJPEAUIDataObject@@@Z
 *     ?MakeUniqueScreenshotName@@YAJPEAGKPEBG1@Z
 *     ?NotifyDefaultApp@CApplicationPreLaunchNotifications@@AEAAXPEBG0_N@Z
 *     ?NotifyDefaultWin32ForProtocol@CApplicationPreLaunchNotifications@@AEAAJPEBG_N@Z
 *     ?ParseAppUserModelId@@YAJPEBGPEAG_K12@Z
 *     ?s_LoadGlyphFont@EdgeUiHint@@CAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z
 *     ?SetCallTitle@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG@Z
 *     ?SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z
 *     ?SetSize@ShStrW@@QEAAJK@Z
 *     ?SHExePathFromPid@@YAJKPEAGI@Z
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z
 *     _lambda_d0a9f23768030d2fd583d0ddac6fb75e_::operator()
 *     AllocString
 *     GenerateUserAssocChangeNotification
 *     GetDataObjectFormatNameFromFriendlyName
 *     Str_SetPtrW
 *     TileUtils::s_InitializeMRTResourceManager
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCopyW(char *a1, __int64 a2, char *a3)
{
  __int64 v3; // r9
  unsigned int v4; // r11d
  signed __int64 v5; // r8
  unsigned __int16 v6; // ax
  __int64 result; // rax

  if ( (unsigned __int64)(a2 - 1) <= 0x7FFFFFFE )
  {
    v3 = 2147483646 - a2;
    v4 = 0;
    v5 = a3 - a1;
    while ( v3 + a2 )
    {
      v6 = *(_WORD *)&a1[v5];
      if ( !v6 )
      {
        if ( !a2 )
        {
LABEL_6:
          a1 -= 2;
          v4 = -2147024774;
          break;
        }
        break;
      }
      *(_WORD *)a1 = v6;
      a1 += 2;
      if ( !--a2 )
      {
        goto LABEL_6;
      }
    }
    result = v4;
    goto LABEL_9;
  }
  result = 2147942487LL;
  if ( a2 )
  {
LABEL_9:
    *(_WORD *)a1 = 0;
  }
  return result;
}
