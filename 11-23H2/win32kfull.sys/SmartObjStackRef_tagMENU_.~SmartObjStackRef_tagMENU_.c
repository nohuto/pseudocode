/*
 * XREFs of ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 * Callers:
 *     ?SetLPITEMInfoNoRedraw@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUtagMENUITEMINFOW@@PEAU_UNICODE_STRING@@PEAH@Z
 *     ?xxxCreateDefaultImeWindow@@YAPEAUtagWND@@PEAU1@GPEAX@Z
 *     NtUserCreateWindowEx
 *     NtUserGetMenuItemRect
 *     NtUserThunkedMenuInfo
 *     NtUserThunkedMenuItemInfo
 *     NtUserTrackPopupMenuEx
 *     xxxCreateDesktopEx
 *     xxxCreateWindowEx
 *     xxxDrawMenuBarUnderlines
 *     xxxRealDefWindowProc
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagMENU@@@@IEAA@XZ
 */

_QWORD *__fastcall SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(__int64 *a1)
{
  return SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>(a1);
}
