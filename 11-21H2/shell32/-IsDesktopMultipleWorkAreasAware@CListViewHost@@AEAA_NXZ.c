/*
 * XREFs of ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800613C0
 * Callers:
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x18005EAC0 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x18005F030 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x18005F23C (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800608F8 (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180060B90 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?ForceSnapToGridIfEnabled@CListViewHost@@AEAAXXZ @ 0x1800612DC (-ForceSnapToGridIfEnabled@CListViewHost@@AEAAXXZ.c)
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x18006132C (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z.c)
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x1800B3DB0 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1800B4060 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z @ 0x1800D92E0 (-SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z.c)
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z @ 0x1800DFA94 (-_SetIconSizeInternal@CListViewHost@@AEAAXI@Z.c)
 *     ?OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x1800E8D50 (-OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_2f349a2f27aab87ed6bcc71e22ba9849___ @ 0x18011EA6C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_2f349a2f27aab87ed6bcc71e22ba9849__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_5a69f523c464dbd8738a04401641bc5d___ @ 0x18011EC6C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_5a69f523c464dbd8738a04401641bc5d__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_62f486b1ddbb9f97eccd1bcbea18a09b___ @ 0x18011EE60 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_62f486b1ddbb9f97eccd1bcbea18a09b__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_88ea6016bf1429d7382d0b7fd60c85b0___ @ 0x18011F030 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_88ea6016bf1429d7382d0b7fd60c85b0__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_a66deb49675a613b9bf770d3697e7e72___ @ 0x18011F22C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_a66deb49675a613b9bf770d3697e7e72__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_cb7be5f59df569cb5509d857e5a3639e___ @ 0x18011F428 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_cb7be5f59df569cb5509d857e5a3639e__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_effc312df19f91dfb197992cf01b5f24___ @ 0x18011F61C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_effc312df19f91dfb197992cf01b5f24__.c)
 *     _lambda_cb518409d089312ce48e965c90262480_::operator() @ 0x18012011C (_lambda_cb518409d089312ce48e965c90262480_--operator().c)
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x1801737E4 (-_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z.c)
 *     ?ClearDesktopSorting@CListViewHost@@AEAAJXZ @ 0x1804AA3F8 (-ClearDesktopSorting@CListViewHost@@AEAAJXZ.c)
 *     ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z @ 0x1804B08E4 (-_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z.c)
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1804B0FC0 (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CListViewHost::IsDesktopMultipleWorkAreasAware(CListViewHost *this)
{
  bool result; // al

  result = 0;
  if ( (*((_BYTE *)this + 1016) & 0x20) != 0 )
    return *((_BYTE *)this + 784) != 0;
  return result;
}
